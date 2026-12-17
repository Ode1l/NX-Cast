# NX-Cast v0.3.3

### What's new

- **RTSP and RTMP playback**: add a live URL under Live TV > Sources. For Android screen sharing, run an RTSP server app on your phone and enter its address on Switch. This is pull playback, not native Miracast. Device compatibility is not yet verified.
- **Region filters**: choose Region: US or another available country in Categories. Original groups remain available. Requires playlist country metadata or a country-coded channel ID.
- **Favorites**: editing favorites no longer removes saved IDs for missing or disabled channels. Existing saved lists are reused. Already deleted IDs cannot be reconstructed.
- Automatic source names no longer include URL credentials. Treat the SD configuration as private.

### IPTV

- Import local or remote M3U/M3U8 playlists and open direct media URLs.
- Add, remove, and refresh remote sources with persistent SD-card caching.
- Browse channels by playlist group, search by channel metadata, and keep Favorites and Recent lists.
- Read plain or gzip XMLTV programme guides and show current/next programme information.
- Cache and display channel logos alongside current programme information.
- Open the channel browser during playback and switch channels without returning to Home.
- Use either stick, controller or touch navigation throughout the channel and source screens.
- Browse dynamically sized channel libraries with continuous scrolling, category/source filters, Chinese/English controls and CJK channel/programme names. Capacity is bounded by memory budgets rather than a fixed channel count.

### Playback And UI

- Hardware-accelerated playback through libmpv, FFmpeg, nvtegra, and deko3d.
- DLNA controls for play, pause, stop, seek, and volume.
- Controller and touch playback overlay with timeline seeking.
- Safer IPTV channel replacement that tears down the previous stream before loading the next one.
- Single-owner arbitration prevents stale DLNA, IPTV, or AirPlay sessions from controlling a newer playback source.
- Cleaner release diagnostics: expected decoder tail messages after Stop no longer appear as persistent Home-screen errors.

### Experimental AirPlay

- Native DNS-SD discovery, persistent RTSP/HTTP control, PIN pairing, and trusted-client storage.
- Direct URL/HLS playback, pause, seek, rate, status, and stop commands through the existing hardware player.
- Experimental H.264/AAC screen mirroring through an isolated, fixed-source GPL PlayFair compatibility backend and the existing nvtegra/deko3d player.
- Session and media lifecycles are separated so reconnects, explicit stops, and replacement videos do not reuse stale playback ownership.
- Runtime identity and pairing files remain private on the SD card and are excluded from release packages.
- AirPlay 2 multi-room/audio-only playback, AWDL, commercial FairPlay/DRM content, and Apple certification are not supported.

### Install

Download `NX-Cast-sdmc.zip` and extract it directly to the root of the Switch SD card. The package includes the NRO, DLNA runtime files, fonts, IPTV configuration examples, the AirPlay storage skeleton, and dependency notices.

The install package is distributed as one ZIP, not a separate NRO download. Keep the complete `switch/NX-Cast/` folder together. AirPlay device identities and pairing records are generated on each user's Switch and are not bundled.

Back up customized configuration before extracting an update. **End users do not install FFmpeg separately**: it is statically linked into the NRO.

NX-Cast does not provide subscription channels, credentials, DRM bypass, or regional access. Use playlists and streams that you are authorized to access.
