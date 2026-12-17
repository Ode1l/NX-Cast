#pragma once

#include <stdbool.h>
#include <string.h>
#include <strings.h>

/* URL classification only; transport and codec support belong to FFmpeg. */
static inline bool media_url_is_http(const char *url)
{
    return url && (strncasecmp(url, "http://", 7) == 0 ||
                   strncasecmp(url, "https://", 8) == 0);
}

static inline bool media_url_is_live_source(const char *url)
{
    if (!url || (strncasecmp(url, "rtmp://", 7) != 0 &&
                 strncasecmp(url, "rtsp://", 7) != 0) ||
        strcspn(url + 7, "/?#") == 0)
        return false;
    for (const unsigned char *p = (const unsigned char *)url; *p; ++p)
        if (*p <= 0x20 || *p == 0x7f)
            return false;
    return true;
}

static inline bool media_url_is_rtmp(const char *url)
{
    return media_url_is_live_source(url) && strncasecmp(url, "rtmp://", 7) == 0;
}

static inline bool media_url_is_playable(const char *url)
{
    if (!url || !url[0])
        return false;
    return media_url_is_http(url) || media_url_is_live_source(url) ||
           strncasecmp(url, "udp://", 6) == 0 ||
           strncasecmp(url, "rtp://", 6) == 0 ||
           strncasecmp(url, "mms://", 6) == 0 ||
           strncasecmp(url, "file://", 7) == 0 ||
           strncasecmp(url, "sdmc:/", 6) == 0 || url[0] == '/';
}
