// FUN_140182e08 @ 140182e08 size=2230

void FUN_140182e08(undefined1 *param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_60 = 0;
  uStack_50 = 0;
  local_78 = 0xffffffffffffffff;
  lVar1 = FUN_14018da5f(&local_78,"islandColor",0xb,*(undefined8 *)(param_2 + 8),
                        *(undefined8 *)(param_2 + 0x10));
  if (lVar1 == 0) {
    lVar1 = FUN_14018da5f(&local_78,"accentColor",0xb,*(undefined8 *)(param_2 + 0x20),
                          *(undefined8 *)(param_2 + 0x28));
    if ((lVar1 == 0) &&
       (lVar1 = FUN_14018db72(&local_78,"opacity",7,*(undefined8 *)(param_2 + 0x78)), lVar1 == 0)) {
      lVar1 = FUN_14018db72(&local_78,"sizelimitDecompressedSizeUnknown",4,
                            *(undefined8 *)(param_2 + 0x80));
      if (((lVar1 == 0) &&
          (((lVar1 = FUN_14018dc8e(&local_78,*(undefined1 *)(param_2 + 0xe5)), lVar1 == 0 &&
            (lVar1 = FUN_14018db72(&local_78,"offsetX",7,*(undefined8 *)(param_2 + 0x88)),
            lVar1 == 0)) &&
           (lVar1 = FUN_14018db72(&local_78,"offsetY",7,*(undefined8 *)(param_2 + 0x90)), lVar1 == 0
           )))) && (((lVar1 = FUN_14018db72(&local_78,"animationSpeed",0xe,
                                            *(undefined8 *)(param_2 + 0x98)), lVar1 == 0 &&
                     (lVar1 = FUN_14018de1e(&local_78,"expandOnHover",0xd,
                                            *(undefined1 *)(param_2 + 0xc4)), lVar1 == 0)) &&
                    (lVar1 = FUN_14018deed(&local_78,"expandDelay",0xb,
                                           *(undefined4 *)(param_2 + 0xa8)), lVar1 == 0)))) {
        lVar1 = FUN_14018deed(&local_78,"collapseDelay",0xd,*(undefined4 *)(param_2 + 0xac));
        if (lVar1 == 0) {
          lVar1 = FUN_14018de1e(&local_78,"showClock",9,*(undefined1 *)(param_2 + 0xc5));
          if (lVar1 == 0) {
            lVar1 = FUN_14018de1e(&local_78,"islandVisible",0xd,*(undefined1 *)(param_2 + 0xc6));
            if (lVar1 == 0) {
              lVar1 = FUN_14018de1e(&local_78,"launchAtStartup",0xf,*(undefined1 *)(param_2 + 199));
              if (lVar1 == 0) {
                lVar1 = FUN_14018de1e(&local_78,"onboarded",9,*(undefined1 *)(param_2 + 200));
                if (lVar1 == 0) {
                  lVar1 = FUN_14018de1e(&local_78,"spotifyInIsland",0xf,
                                        *(undefined1 *)(param_2 + 0xc9));
                  if ((lVar1 == 0) &&
                     (lVar1 = FUN_14018de1e(&local_78,"spotifyPeek",0xb,
                                            *(undefined1 *)(param_2 + 0xca)), lVar1 == 0)) {
                    lVar1 = FUN_14018deed(&local_78,"spotifyPeekDuration",0x13,
                                          *(undefined4 *)(param_2 + 0xb0));
                    if (lVar1 == 0) {
                      lVar1 = FUN_14018de1e(&local_78,"mediaAllApps",0xc,
                                            *(undefined1 *)(param_2 + 0xcb));
                      if ((lVar1 == 0) &&
                         (lVar1 = FUN_14018de1e(&local_78,"autoHide",8,
                                                *(undefined1 *)(param_2 + 0xcc)), lVar1 == 0)) {
                        lVar1 = FUN_14018deed(&local_78,"autoHideAfter",0xd,
                                              *(undefined4 *)(param_2 + 0xb4));
                        if (lVar1 == 0) {
                          lVar1 = FUN_14018de1e(&local_78,"notificationsEnabled",0x14,
                                                *(undefined1 *)(param_2 + 0xcd));
                          if ((lVar1 == 0) &&
                             (lVar1 = FUN_14018de1e(&local_78,"notifDnd",8,
                                                    *(undefined1 *)(param_2 + 0xce)), lVar1 == 0)) {
                            lVar1 = FUN_14018deed(&local_78,"notifDuration",0xd,
                                                  *(undefined4 *)(param_2 + 0xb8));
                            if ((lVar1 == 0) &&
                               (lVar1 = FUN_14018de1e(&local_78,"notifSaveHistory",0x10,
                                                      *(undefined1 *)(param_2 + 0xcf)), lVar1 == 0))
                            {
                              lVar1 = FUN_14018dfbe(&local_78,"notifBlockedApps",0x10,
                                                    *(undefined8 *)(param_2 + 0x38),
                                                    *(undefined8 *)(param_2 + 0x40));
                              if ((lVar1 == 0) &&
                                 (lVar1 = FUN_14018de1e(&local_78,"hideWindowsBanners",0x12,
                                                        *(undefined1 *)(param_2 + 0xd0)), lVar1 == 0
                                 )) {
                                lVar1 = FUN_14018dfbe(&local_78,"aiInOrbit",9,
                                                      *(undefined8 *)(param_2 + 0x50),
                                                      *(undefined8 *)(param_2 + 0x58));
                                if (lVar1 == 0) {
                                  lVar1 = FUN_14018de1e(&local_78,"lightMode",9,
                                                        *(undefined1 *)(param_2 + 0xd1));
                                  if (lVar1 == 0) {
                                    lVar1 = FUN_14018de1e(&local_78,"timerInIsland",0xd,
                                                          *(undefined1 *)(param_2 + 0xd2));
                                    if (lVar1 == 0) {
                                      lVar1 = FUN_14018de1e(&local_78,"timerSound",10,
                                                            *(undefined1 *)(param_2 + 0xd3));
                                      if (lVar1 == 0) {
                                        lVar1 = FUN_14018de1e(&local_78,"volumeHud",9,
                                                              *(undefined1 *)(param_2 + 0xd4));
                                        if (lVar1 == 0) {
                                          lVar1 = FUN_14018de1e(&local_78,"brightnessHud",0xd,
                                                                *(undefined1 *)(param_2 + 0xd5));
                                          if (lVar1 == 0) {
                                            lVar1 = FUN_14018de1e(&local_78,"batteryAlert",0xc,
                                                                  *(undefined1 *)(param_2 + 0xd6));
                                            if (lVar1 == 0) {
                                              lVar1 = FUN_14018e1da(&local_78,"batteryThreshold",
                                                                    0x10,*(undefined1 *)
                                                                          (param_2 + 0xe6));
                                              if (lVar1 == 0) {
                                                lVar1 = FUN_14018de1e(&local_78,"batteryHud",10,
                                                                      *(undefined1 *)
                                                                       (param_2 + 0xd7));
                                                if ((lVar1 == 0) &&
                                                   (lVar1 = FUN_14018de1e(&local_78,"bluetoothHud",
                                                                          0xc,*(undefined1 *)
                                                                               (param_2 + 0xd8)),
                                                   lVar1 == 0)) {
                                                  lVar1 = FUN_14018deed(&local_78,
                                                                        "monitorIntervalMs",0x11,
                                                                        *(undefined4 *)
                                                                         (param_2 + 0xbc));
                                                  if (lVar1 == 0) {
                                                    lVar1 = FUN_14018de1e(&local_78,"monitorCpu",10,
                                                                          *(undefined1 *)
                                                                           (param_2 + 0xd9));
                                                    if (lVar1 == 0) {
                                                      lVar1 = FUN_14018de1e(&local_78,"monitorRam",
                                                                            10,*(undefined1 *)
                                                                                (param_2 + 0xda));
                                                      if (lVar1 == 0) {
                                                        lVar1 = FUN_14018de1e(&local_78,
                                                                              "monitorDisk",0xb,
                                                                              *(undefined1 *)
                                                                               (param_2 + 0xdb));
                                                        if (lVar1 == 0) {
                                                          lVar1 = FUN_14018de1e(&local_78,
                                                                                "monitorNet",10,
                                                                                *(undefined1 *)
                                                                                 (param_2 + 0xdc));
                                                          if (lVar1 == 0) {
                                                            lVar1 = FUN_14018de1e(&local_78,
                                                                                  "monitorTemp",0xb,
                                                                                  *(undefined1 *)
                                                                                   (param_2 + 0xdd))
                                                            ;
                                                            if (lVar1 == 0) {
                                                              lVar1 = FUN_14018de1e(&local_78,
                                                                                                                                                                        
                                                  "monitorInIsland",0xf,
                                                  *(undefined1 *)(param_2 + 0xde));
                                                  if (lVar1 == 0) {
                                                    lVar1 = FUN_14018de1e(&local_78,"monitorAlerts",
                                                                          0xd,*(undefined1 *)
                                                                               (param_2 + 0xdf));
                                                    if (lVar1 == 0) {
                                                      lVar1 = FUN_14018e1da(&local_78,
                                                                            "monitorCpuThreshold",
                                                                            0x13,*(undefined1 *)
                                                                                  (param_2 + 0xe7));
                                                      if ((lVar1 == 0) &&
                                                         (lVar1 = FUN_14018e1da(&local_78,
                                                                                                                                                                
                                                  "monitorRamThreshold",0x13,
                                                  *(undefined1 *)(param_2 + 0xe8)), lVar1 == 0)) {
                                                    lVar1 = FUN_14018da5f(&local_78,"shortcut",8,
                                                                          *(undefined8 *)
                                                                           (param_2 + 0x68),
                                                                          *(undefined8 *)
                                                                           (param_2 + 0x70));
                                                    if (lVar1 == 0) {
                                                      lVar1 = FUN_14018de1e(&local_78,
                                                                            "autoUpdateCheck",0xf,
                                                                            *(undefined1 *)
                                                                             (param_2 + 0xe0));
                                                      if ((lVar1 == 0) &&
                                                         (lVar1 = FUN_14018e2bc(&local_78,
                                                                                *(undefined8 *)
                                                                                 (param_2 + 0xa0)),
                                                         lVar1 == 0)) {
                                                        lVar1 = FUN_14018de1e(&local_78,
                                                                              "lyricsEnabled",0xd,
                                                                              *(undefined1 *)
                                                                               (param_2 + 0xe1));
                                                        if (lVar1 == 0) {
                                                          lVar1 = FUN_14018de1e(&local_78,
                                                                                "lyricsInIsland",0xe
                                                                                ,*(undefined1 *)
                                                                                  (param_2 + 0xe2));
                                                          if (lVar1 == 0) {
                                                            lVar1 = FUN_14018de1e(&local_78,
                                                                                  "islandTint",10,
                                                                                  *(undefined1 *)
                                                                                   (param_2 + 0xe3))
                                                            ;
                                                            if (((lVar1 == 0) &&
                                                                (lVar1 = FUN_14018de1e(&local_78,
                                                                                                                                                                              
                                                  "discordPresence",0xf,
                                                  *(undefined1 *)(param_2 + 0xe4)), lVar1 == 0)) &&
                                                  (lVar1 = FUN_14018deed(&local_78,
                                                                                                                                                  
                                                  "paletteRevsrc\\settings.rs",10,
                                                  *(undefined4 *)(param_2 + 0xc0)), lVar1 == 0)) {
                                                    local_28 = local_58;
                                                    uStack_24 = uStack_54;
                                                    uStack_20 = (undefined4)uStack_50;
                                                    uStack_1c = uStack_50._4_4_;
                                                    local_38 = local_68;
                                                    uStack_34 = uStack_64;
                                                    uStack_30 = (undefined4)uStack_60;
                                                    uStack_2c = uStack_60._4_4_;
                                                    local_48 = (undefined4)local_78;
                                                    uStack_44 = local_78._4_4_;
                                                    uStack_40 = uStack_70;
                                                    uStack_3c = uStack_6c;
                                                    FUN_140353eeb(param_1);
                                                    return;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  *(longlong *)(param_1 + 8) = lVar1;
  *param_1 = 0xff;
  FUN_14018e39c(&local_78);
  return;
}


