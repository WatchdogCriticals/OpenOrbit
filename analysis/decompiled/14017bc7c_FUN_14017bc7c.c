// FUN_14017bc7c @ 14017bc7c size=4595

void FUN_14017bc7c(longlong param_1)

{
  undefined8 ****ppppuVar1;
  undefined8 ****ppppuVar2;
  code *pcVar3;
  undefined8 uVar4;
  char *pcVar5;
  char cVar6;
  char cVar7;
  longlong lVar8;
  undefined8 ****ppppuVar9;
  undefined8 *****pppppuVar10;
  undefined8 *****pppppuVar11;
  ulonglong uVar12;
  char *pcVar13;
  undefined8 *****pppppuVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 *****pppppuVar17;
  undefined8 ****ppppuVar18;
  undefined1 local_201;
  undefined2 local_200;
  undefined8 *****local_1f8;
  undefined8 *****local_1f0;
  undefined8 *****local_1e8;
  undefined8 *****local_1e0;
  undefined8 *local_1d8;
  undefined1 local_1d0;
  undefined8 *****local_1c8;
  undefined8 *****local_1c0;
  undefined8 *****local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 ****local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined1 local_180 [8];
  char *local_178;
  char local_170;
  undefined7 uStack_16f;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined1 local_bc;
  undefined1 local_bb;
  undefined1 local_ba;
  undefined1 local_b9;
  undefined1 local_b8;
  undefined1 local_b7;
  undefined1 local_b6;
  undefined1 local_b5;
  undefined1 local_b4;
  undefined1 local_b3;
  undefined1 local_b2;
  undefined1 local_b1;
  undefined1 local_b0;
  undefined1 local_af;
  undefined1 local_ae;
  undefined1 local_ad;
  undefined1 local_ac;
  undefined1 local_ab;
  undefined1 local_aa;
  undefined1 local_a9;
  undefined1 local_a8;
  undefined1 local_a7;
  undefined1 local_a6;
  undefined1 local_a5;
  undefined1 local_a4;
  undefined1 local_a3;
  undefined1 local_a2;
  undefined1 local_a1;
  undefined1 local_a0;
  undefined1 local_9f;
  undefined1 local_9e;
  undefined1 local_9d;
  undefined1 local_9c;
  char local_9b;
  undefined1 local_9a;
  undefined1 local_99;
  undefined1 local_98;
  undefined8 local_90;
  longlong local_88;
  undefined8 *****local_80;
  undefined **local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined *local_60;
  undefined8 *****local_58;
  undefined8 *****local_50;
  undefined8 *****local_48;
  
  FUN_140193de0(local_180,param_1 + 0x130);
  cVar6 = local_170;
  pcVar5 = local_178;
  LOCK();
  cVar7 = *(char *)(param_1 + 0x132);
  *(char *)(param_1 + 0x132) = '\0';
  UNLOCK();
  if (cVar7 == '\0') goto LAB_14017ccde;
  FUN_1400ae536(local_180,param_1);
  uVar15 = *(undefined8 *)(param_1 + 8);
  uVar16 = *(undefined8 *)(param_1 + 0x10);
  local_1a8 = uVar16;
  lVar8 = FUN_140367780(uVar15);
  if (lVar8 == 0) {
LAB_14017bd8c:
    FUN_1403672a0(&local_1a0,uVar15,local_1a8,&DAT_1404e7790,8);
    local_1c0 = (undefined8 *****)FUN_140361f10(0,0x80);
    if (local_1c0 == (undefined8 *****)0x0) {
      FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    local_1f0 = &local_1c8;
    local_1c8 = (undefined8 *****)&DAT_00000080;
    local_1b8 = (undefined8 *****)0x0;
    local_1e8 = (undefined8 *****)&DAT_140557fa8;
    local_1e0 = (undefined8 *****)0x2;
    local_1d8 = (undefined8 *)0x1;
    local_1d0 = 0;
    FUN_14004d488(local_1f0,"{",
                  "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                 );
    local_200 = 0x100;
    local_1f8 = &local_1f0;
    FUN_14017d5c9(&local_200,"islandColor",0xb,local_178,CONCAT71(uStack_16f,local_170));
    if ((char)local_200 == '\0') {
      FUN_14017d5c9(&local_200,"accentColor",0xb,local_160,local_158);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d6b9(&local_200,"opacity",7,local_108);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d6b9(&local_200,"sizelimitDecompressedSizeUnknown",4,local_100);
      pppppuVar11 = local_1f8;
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      pcVar13 = ",";
      if (local_200._1_1_ == '\x01') {
        pcVar13 = &DAT_14055abc8;
      }
      ppppuVar9 = *local_1f8;
      local_88 = param_1;
      FUN_14004d488(ppppuVar9,pcVar13,pcVar13 + (2 - (ulonglong)(local_200._1_1_ == '\x01')));
      ppppuVar18 = pppppuVar11[3];
      if (ppppuVar18 != (undefined8 ****)0x0) {
        ppppuVar1 = pppppuVar11[1];
        ppppuVar2 = pppppuVar11[2];
        do {
          FUN_14004d488(ppppuVar9,ppppuVar1,(longlong)ppppuVar2 + (longlong)ppppuVar1);
          ppppuVar18 = (undefined8 ****)((longlong)ppppuVar18 + -1);
        } while (ppppuVar18 != (undefined8 ****)0x0);
      }
      local_200 = CONCAT11(2,(char)local_200);
      FUN_14017dccc(*pppppuVar11,"position",8);
      FUN_14004d488(*pppppuVar11,": ",
                    "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\serde_json-1.0.154\\src\\value\\ser.rs"
                   );
      if (local_9b == '\0') {
        FUN_14017dccc(*pppppuVar11,"left",4);
      }
      else {
        if (local_9b == '\x01') {
          pcVar13 = "center";
          uVar16 = 6;
        }
        else {
          pcVar13 = "rightSettings";
          uVar16 = 5;
        }
        FUN_14017dccc(*pppppuVar11,pcVar13,uVar16);
      }
      *(undefined1 *)(pppppuVar11 + 4) = 1;
      param_1 = local_88;
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d6b9(&local_200,"offsetX",7,local_f8);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d6b9(&local_200,"offsetY",7,local_f0);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d6b9(&local_200,"animationSpeed",0xe,local_e8);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"expandOnHover",0xd,local_bc);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d8f3(&local_200,"expandDelay",0xb,local_d8);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d8f3(&local_200,"collapseDelay",0xd,local_d4);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"showClock",9,local_bb);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"islandVisible",0xd,local_ba);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"launchAtStartup",0xf,local_b9);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"onboarded",9,local_b8);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"spotifyInIsland",0xf,local_b7);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"spotifyPeek",0xb,local_b6);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d8f3(&local_200,"spotifyPeekDuration",0x13,local_d0);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"mediaAllApps",0xc,local_b5);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"autoHide",8,local_b4);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d8f3(&local_200,"autoHideAfter",0xd,local_cc);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"notificationsEnabled",0x14,local_b3);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"notifDnd",8,local_b2);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d8f3(&local_200,"notifDuration",0xd,local_c8);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"notifSaveHistory",0x10,local_b1);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d9f5(&local_200,"notifBlockedApps",0x10,local_148,local_140);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"hideWindowsBanners",0x12,local_b0);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d9f5(&local_200,"aiInOrbit",9,local_130,local_128);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"lightMode",9,local_af);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"timerInIsland",0xd,local_ae);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"timerSound",10,local_ad);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"volumeHud",9,local_ac);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"brightnessHud",0xd,local_ab);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"batteryAlert",0xc,local_aa);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017dbd0(&local_200,"batteryThreshold",0x10,local_9a);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"batteryHud",10,local_a9);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"bluetoothHud",0xc,local_a8);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d8f3(&local_200,"monitorIntervalMs",0x11,local_c4);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"monitorCpu",10,local_a7);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"monitorRam",10,local_a6);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"monitorDisk",0xb,local_a5);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"monitorNet",10,local_a4);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"monitorTemp",0xb,local_a3);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"monitorInIsland",0xf,local_a2);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"monitorAlerts",0xd,local_a1);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017dbd0(&local_200,"monitorCpuThreshold",0x13,local_99);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017dbd0(&local_200,"monitorRamThreshold",0x13,local_98);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d5c9(&local_200,"shortcut",8,local_118,local_110);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"autoUpdateCheck",0xf,local_a0);
      pppppuVar11 = local_1f8;
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      local_1b0 = local_e0;
      pcVar13 = ",";
      if (local_200._1_1_ == '\x01') {
        pcVar13 = &DAT_14055abc8;
      }
      ppppuVar9 = *local_1f8;
      FUN_14004d488(ppppuVar9,pcVar13,pcVar13 + (2 - (ulonglong)(local_200._1_1_ == '\x01')));
      ppppuVar18 = pppppuVar11[3];
      if (ppppuVar18 != (undefined8 ****)0x0) {
        ppppuVar1 = pppppuVar11[1];
        ppppuVar2 = pppppuVar11[2];
        do {
          FUN_14004d488(ppppuVar9,ppppuVar1,(longlong)ppppuVar2 + (longlong)ppppuVar1);
          ppppuVar18 = (undefined8 ****)((longlong)ppppuVar18 + -1);
        } while (ppppuVar18 != (undefined8 ****)0x0);
      }
      local_200 = CONCAT11(2,(char)local_200);
      FUN_14017dccc(*pppppuVar11,"updateLastCheck",0xf);
      FUN_14004d488(*pppppuVar11,": ",
                    "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\serde_json-1.0.154\\src\\value\\ser.rs"
                   );
      lVar8 = FUN_14004893c(local_1b0,&local_80);
      FUN_14004d488(*pppppuVar11,(longlong)&local_80 + lVar8,(longlong)&local_70 + 4);
      *(undefined1 *)(pppppuVar11 + 4) = 1;
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"lyricsEnabled",0xd,local_9f);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"lyricsInIsland",0xe,local_9e);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"islandTint",10,local_9d);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d7e9(&local_200,"discordPresence",0xf,local_9c);
      if ((char)local_200 != '\0') goto LAB_14017cb34;
      FUN_14017d8f3(&local_200,"paletteRevsrc\\settings.rs",10,local_c0);
      pppppuVar11 = local_1f8;
      if (((local_200 & 1) == 0) && (local_200._1_1_ != '\0')) {
        ppppuVar9 = *local_1f8;
        ppppuVar18 = (undefined8 ****)((longlong)local_1f8[3] + -1);
        local_1f8[3] = ppppuVar18;
        if (*(char *)(local_1f8 + 4) == '\x01') {
          FUN_14004d488(ppppuVar9,&DAT_14055abc8,&DAT_14055abc9);
          if (ppppuVar18 != (undefined8 ****)0x0) {
            ppppuVar1 = pppppuVar11[1];
            ppppuVar2 = pppppuVar11[2];
            do {
              FUN_14004d488(ppppuVar9,ppppuVar1,(longlong)ppppuVar2 + (longlong)ppppuVar1);
              ppppuVar18 = (undefined8 ****)((longlong)ppppuVar18 + -1);
            } while (ppppuVar18 != (undefined8 ****)0x0);
          }
        }
        FUN_14004d488(ppppuVar9,"}","false");
      }
      uVar16 = local_198;
      pppppuVar11 = local_1c0;
      if (local_1c8 == (undefined8 *****)0xffffffffffffffff) goto LAB_14017cb6b;
      local_58 = local_1c8;
      local_50 = local_1c0;
      local_48 = local_1b8;
      local_1b0 = local_190;
      pppppuVar10 = (undefined8 *****)FUN_14017d2f9(local_198);
      if (pppppuVar10 != (undefined8 *****)0x0) {
        local_1f0 = (undefined8 *****)0x0;
        local_1e8 = (undefined8 *****)0x1;
        local_1e0 = (undefined8 *****)0x0;
        local_70 = (char *)0x60000020;
        local_80 = &local_1f0;
        local_78 = &PTR_DAT_140542088;
        local_1c8 = pppppuVar10;
        local_90 = uVar15;
        cVar7 = FUN_14001fa50();
        pppppuVar14 = local_1e0;
        pppppuVar17 = local_1e8;
        pppppuVar11 = local_1f0;
        if (cVar7 != '\0') goto LAB_14017ce1c;
        if ((1 < ((uint)pppppuVar10 & 3) - 2) && (((ulonglong)pppppuVar10 & 3) != 0)) {
          (**(code **)((longlong)pppppuVar10 + 0x17))((undefined1 *)((longlong)pppppuVar10 + -1));
        }
        uVar15 = local_90;
        if (pppppuVar11 != (undefined8 *****)0xffffffffffffffff) {
          FUN_1400011d8(local_1a0,uVar16,1,1);
          goto LAB_14017cbfa;
        }
      }
      uVar4 = local_1b0;
      pppppuVar10 = (undefined8 *****)FUN_14037a180(uVar16,local_1b0,uVar15,local_1a8);
      if (pppppuVar10 != (undefined8 *****)0x0) {
        local_1c8 = pppppuVar10;
        uVar12 = FUN_140378410(uVar16,uVar4);
        if (uVar12 != 0) {
          if ((1 < ((uint)uVar12 & 3) - 2) && ((uVar12 & 3) != 0)) {
            (**(code **)(uVar12 + 0x17))(uVar12 - 1);
          }
        }
        local_1f0 = (undefined8 *****)0x0;
        local_1e8 = (undefined8 *****)0x1;
        local_1e0 = (undefined8 *****)0x0;
        local_70 = (char *)0x60000020;
        local_78 = &PTR_DAT_140542088;
        local_80 = &local_1f0;
        cVar7 = FUN_14001fa50(&local_1c8);
        pppppuVar14 = local_1e0;
        pppppuVar17 = local_1e8;
        pppppuVar11 = local_1f0;
        if (cVar7 != '\0') goto LAB_14017ce1c;
        if ((1 < ((uint)pppppuVar10 & 3) - 2) && (((ulonglong)pppppuVar10 & 3) != 0)) {
          (**(code **)((longlong)pppppuVar10 + 0x17))((undefined1 *)((longlong)pppppuVar10 + -1));
        }
        goto LAB_14017cbd4;
      }
      FUN_1400011d8(local_1a0,uVar16,1,1);
    }
    else {
LAB_14017cb34:
      local_80 = (undefined8 *****)0xa;
      pppppuVar11 = (undefined8 *****)FUN_14047d22a(&local_80,0,0);
      FUN_1400011d8(local_1c8,local_1c0,1,1);
LAB_14017cb6b:
      local_80 = &local_1f0;
      local_1f0 = (undefined8 *****)0x0;
      local_1e8 = (undefined8 *****)0x1;
      local_1e0 = (undefined8 *****)0x0;
      local_70 = (char *)0x60000020;
      local_78 = &PTR_DAT_140542088;
      local_1c8 = pppppuVar11;
      cVar7 = FUN_14034e2be(pppppuVar11);
      pppppuVar14 = local_1e0;
      pppppuVar17 = local_1e8;
      pppppuVar11 = local_1f0;
      if (cVar7 != '\0') {
LAB_14017ce1c:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_201,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      FUN_140068999(&local_1c8);
      uVar16 = local_198;
LAB_14017cbd4:
      FUN_1400011d8(local_1a0,uVar16,1,1);
      if (pppppuVar11 != (undefined8 *****)0xffffffffffffffff) goto LAB_14017cbfa;
    }
  }
  else {
    ppppuVar9 = (undefined8 ****)FUN_14036a5a0(1,lVar8,uVar16);
    if (ppppuVar9 == (undefined8 ****)0x0) goto LAB_14017bd8c;
    local_80 = &local_1f0;
    local_1f0 = (undefined8 *****)0x0;
    local_1e8 = (undefined8 *****)0x1;
    local_1e0 = (undefined8 *****)0x0;
    local_70 = (char *)0x60000020;
    local_78 = &PTR_DAT_140542088;
    local_1a0 = ppppuVar9;
    cVar7 = FUN_14001fa50();
    pppppuVar14 = local_1e0;
    pppppuVar17 = local_1e8;
    pppppuVar11 = local_1f0;
    if (cVar7 != '\0') goto LAB_14017ce1c;
    if ((1 < ((uint)ppppuVar9 & 3) - 2) && (((ulonglong)ppppuVar9 & 3) != 0)) {
      (**(code **)((longlong)ppppuVar9 + 0x17))((longlong)ppppuVar9 - 1);
    }
    if (pppppuVar11 == (undefined8 *****)0xffffffffffffffff) goto LAB_14017bd8c;
LAB_14017cbfa:
    *(undefined1 *)(param_1 + 0x132) = 1;
    local_1c8 = pppppuVar11;
    local_1c0 = pppppuVar17;
    local_1b8 = pppppuVar14;
    if (DAT_1405cbcb8 != 0) {
      FUN_14017d50e(&local_1a0,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
      local_1e8 = (undefined8 *****)&DAT_1400058a5;
      local_1e0 = &local_1c8;
      local_1d8 = &DAT_1400058a5;
      local_80 = (undefined8 *****)0x14053f420;
      local_78 = (undefined **)0x13;
      local_70 = "orbit_lib::settings";
      local_68 = 0x13;
      local_60 = &DAT_14053f408;
      local_1f0 = &local_1a0;
      FUN_1402ad541(&DAT_14053f3e9,&local_1f0,1);
      FUN_1400011d8(local_1a0,local_198,1,1);
    }
    FUN_1400011d8(local_1c8,local_1c0,1,1);
  }
  FUN_1400ae81b(local_180);
LAB_14017ccde:
  if ((cVar6 == '\0') && ((DAT_1405cbcc0 & 0x7fffffffffffffff) != 0)) {
    cVar7 = FUN_14047e470();
    if (cVar7 == '\0') {
      pcVar5[1] = '\x01';
    }
  }
  LOCK();
  cVar7 = *pcVar5;
  *pcVar5 = '\0';
  UNLOCK();
  if (cVar7 == '\x02') {
    WakeByAddressSingle(pcVar5);
  }
  return;
}


