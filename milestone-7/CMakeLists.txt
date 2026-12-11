link_libraries(${aa_runtime_interfaces})
add_executable(nbt-aad
  src/main.cpp
  src/pf_aa_embed.cpp
  src/audio/a2i_audio.cpp
  src/audio/config.cpp
  src/audio/bt_audio.cpp
  src/audio/speech_out.cpp
  src/audio/speech_focus.cpp
  src/audio/mic_uplink.cpp
  src/audio/a2i_stream.cpp
  src/audio/audio_route.cpp
  src/audio/mixer.cpp
  src/audio/playout.cpp
  src/audio/drift.cpp
  src/audio/stream_rate.cpp
  src/audio/browser_audio.cpp
  src/audio/pcm_ring.cpp
  src/audio/resampler.cpp
  src/audio/asound_device.cpp
  src/video_manager.cpp
  src/mmr_launch.cpp
  src/tcp_server.cpp
  src/usb_accessory.cpp
  src/usb_direct.cpp
  src/aa_session.cpp
  src/audio/audio_acks.cpp
  src/aa_cryptor.cpp
  src/bluetooth_manager.cpp
  src/wireless_setup.cpp
  src/wfd_own.cpp
  src/gcf_client.cpp
  src/touch_probe.cpp
  src/dsi_client.cpp
  src/favourite_overlay_daemon.cpp
  src/audio/voice_scenario.cpp
  src/audio/bt_play.cpp
  src/most/client.cpp
  src/most/trace.cpp
  src/car/ccs_input.cpp
  src/car/volume_input.cpp
  src/car/input_activity.cpp
  src/car/geoid.cpp
  src/car/gps.cpp
  src/car/vehicle.cpp
  src/radio/radio_tap.cpp
  src/sdr_builder.cpp
  src/crash_handler.cpp
  src/cluster/j29_client.cpp
  src/cluster/j29_display.cpp
  src/cluster/nav_core.cpp
  src/cluster/hud_terminal.cpp
  src/cluster/hud6wa_display.cpp
  src/cluster/mini_oem_display.cpp
  src/cluster/ric_media.cpp
  src/cluster/ric_list_client.cpp
  src/gesture_sniff.cpp
  src/volume_osd.cpp
  src/volume_pill.cpp
  src/usb_offer_osd.cpp
  src/usb_offer_pill.cpp
  src/screenshot.cpp
  src/compat_stdcxx.cpp
  src/cluster/video/bridge.cpp
  src/audio/speex.c
)
target_compile_definitions(nbt-aad PRIVATE NBT_LLVM_QNX_SDK=1 NBT_CLUSTER_VIDEO=1)
target_link_libraries(nbt-aad PRIVATE NBT::a2i_client QNX::socket QNX::ssl QNX::crypto QNX::screen QNX::usbdi)
target_include_directories(nbt-aad PRIVATE include src)
target_compile_options(nbt-aad PRIVATE -Wall -Wno-unused-parameter)
target_include_directories(nbt-aad BEFORE PRIVATE ${CMAKE_SOURCE_DIR}/compat)
target_compile_options(nbt-aad PRIVATE -include ${CMAKE_SOURCE_DIR}/compat/compat_pthread.h)
target_link_options(nbt-aad PRIVATE "--error-limit=0")
