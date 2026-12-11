// FUN_1402bd3c8 @ 1402bd3c8 size=2330

void FUN_1402bd3c8(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  char **ppcVar3;
  char cVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  code *pcVar8;
  longlong lVar9;
  char *pcVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 uVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  undefined **ppuVar16;
  code *pcVar17;
  char local_950 [8];
  undefined8 local_948;
  longlong local_940;
  undefined8 local_938;
  undefined8 local_930;
  undefined8 local_928;
  longlong local_920;
  undefined8 local_918;
  undefined8 local_910;
  undefined8 local_908;
  undefined8 local_8f8;
  char **local_8f0;
  code *pcStack_8e8;
  undefined4 local_8e0;
  undefined4 uStack_8dc;
  undefined4 uStack_8d8;
  undefined4 uStack_8d4;
  char *local_8d0;
  undefined8 local_8c8;
  undefined8 uStack_8c0;
  undefined8 local_8b8;
  undefined4 uStack_8b0;
  undefined4 uStack_8ac;
  undefined1 local_478 [1080];
  
  if (*(char *)(param_2 + 0x33) == '\0') {
    puVar6 = param_2;
    puVar15 = param_2 + 0x1b;
    for (lVar9 = 0x10; lVar9 != 0; lVar9 = lVar9 + -1) {
      *puVar15 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar15 = puVar15 + 1;
    }
    puVar6 = param_2 + 0x10;
    pcVar10 = local_950;
    for (lVar9 = 0xb; lVar9 != 0; lVar9 = lVar9 + -1) {
      *(undefined8 *)pcVar10 = *puVar6;
      puVar6 = puVar6 + 1;
      pcVar10 = pcVar10 + 8;
    }
    plVar2 = (longlong *)param_2[0x28];
    if (plVar2 == (longlong *)0x0) {
      FUN_14046c280("connect local must have pipe path",0x21,
                    &PTR_s____cargo_registry_src_index_crat_140548e18);
LAB_1402bdc79:
                    /* WARNING: Does not return */
      pcVar17 = (code *)invalidInstructionException();
      (*pcVar17)();
    }
    LOCK();
    lVar9 = *plVar2;
    *plVar2 = *plVar2 + 1;
    UNLOCK();
    if (*plVar2 == 0 || SCARRY8(lVar9,1) != *plVar2 < 0) goto LAB_1402bdc79;
    plVar1 = (longlong *)param_2[0x25];
    uVar11 = param_2[0x29];
    *(undefined1 *)((longlong)param_2 + 0x199) = 0;
    puVar6 = (undefined8 *)FUN_140361f10(0,0x10);
    if (puVar6 == (undefined8 *)0x0) {
      uVar11 = 8;
      uVar12 = 0x10;
      goto LAB_1402bdccd;
    }
    *puVar6 = 1;
    puVar6[1] = 1;
    *(undefined1 *)(param_2 + 0x30) = 0;
    param_2[0x2b] = plVar2;
    param_2[0x2c] = uVar11;
    param_2[0x2d] = plVar1;
    param_2[0x2e] = puVar6;
    param_2[0x2f] = &DAT_14054b7a8;
    if (local_950[0] == '\0') {
      puVar6 = (undefined8 *)FUN_140361f10(0,1);
      if (puVar6 == (undefined8 *)0x0) {
        uVar11 = 1;
        uVar12 = 1;
        goto LAB_1402bdccd;
      }
      *(undefined1 *)puVar6 = 0;
      ppuVar16 = &PTR_FUN_14054c2b0;
LAB_1402bd6c7:
      FUN_14002a189(local_950[0],local_948);
      (**(code **)(local_940 + 0x20))(local_928,local_938,local_930);
      (**(code **)(local_920 + 0x20))(local_908,local_918,local_910);
    }
    else {
      cVar4 = FUN_14002ebaf(local_950,&DAT_14054a920);
      if (cVar4 == '\0') {
        cVar4 = FUN_14002ebaf(local_950,&DAT_140548d70);
        if (cVar4 == '\0') {
          local_8f0 = &local_8d0;
          pcStack_8e8 = FUN_1402b42c6;
          local_8d0 = local_950;
          FUN_140004220(&local_8c8,&DAT_14054c330);
          puVar6 = (undefined8 *)FUN_140361f10(0,0x20);
          if (puVar6 == (undefined8 *)0x0) {
            uVar11 = 8;
            uVar12 = 0x20;
            goto LAB_1402bdccd;
          }
          puVar6[2] = local_8b8;
          *(undefined4 *)puVar6 = (undefined4)local_8c8;
          *(undefined4 *)((longlong)puVar6 + 4) = local_8c8._4_4_;
          *(undefined4 *)(puVar6 + 1) = (undefined4)uStack_8c0;
          *(undefined4 *)((longlong)puVar6 + 0xc) = uStack_8c0._4_4_;
          *(undefined1 *)(puVar6 + 3) = 0;
          ppuVar16 = &PTR_LAB_14054c348;
        }
        else {
          LOCK();
          lVar9 = *plVar1;
          *plVar1 = *plVar1 + 1;
          UNLOCK();
          if (*plVar1 == 0 || SCARRY8(lVar9,1) != *plVar1 < 0) goto LAB_1402bdc79;
          FUN_140035d7a(&local_8f0,puVar6 + 2,local_950);
          pcVar17 = pcStack_8e8;
          if ((char)local_8f0 != '\x02') {
            local_8b8 = (undefined **)CONCAT44(uStack_8dc,local_8e0);
            uStack_8b0 = uStack_8d8;
            uStack_8ac = uStack_8d4;
            local_8c8 = local_8f0;
            uStack_8c0 = (char *)pcStack_8e8;
            local_8f8 = local_910;
            plVar2 = (longlong *)param_2[0x2b];
            LOCK();
            lVar9 = *plVar2;
            *plVar2 = *plVar2 + 1;
            UNLOCK();
            if (*plVar2 == 0 || SCARRY8(lVar9,1) != *plVar2 < 0) goto LAB_1402bdc79;
            FUN_14002a189(local_950[0],local_948);
            (**(code **)(local_940 + 0x20))(local_928,local_938,local_930);
            (**(code **)(local_920 + 0x20))(local_908,local_918,local_8f8);
            puVar6 = (undefined8 *)FUN_140361f10(0,0x4a0);
            if (puVar6 == (undefined8 *)0x0) {
              uVar11 = 8;
              uVar12 = 0x4a0;
              goto LAB_1402bdccd;
            }
            puVar6[2] = local_8b8;
            puVar6[3] = CONCAT44(uStack_8ac,uStack_8b0);
            *(undefined4 *)puVar6 = (undefined4)local_8c8;
            *(undefined4 *)((longlong)puVar6 + 4) = local_8c8._4_4_;
            *(undefined4 *)(puVar6 + 1) = (undefined4)uStack_8c0;
            *(undefined4 *)((longlong)puVar6 + 0xc) = uStack_8c0._4_4_;
            puVar6[4] = plVar1;
            puVar6[5] = plVar2;
            puVar6[6] = uVar11;
            *(undefined1 *)(puVar6 + 7) = 0;
            *(undefined1 *)(puVar6 + 8) = 0;
            ppuVar16 = &PTR_FUN_14054c2f0;
            goto LAB_1402bd70c;
          }
          puVar6 = (undefined8 *)FUN_140361f10(0,0x18);
          if (puVar6 == (undefined8 *)0x0) {
            uVar11 = 8;
            uVar12 = 0x18;
            goto LAB_1402bdccd;
          }
          *puVar6 = pcVar17;
          puVar6[1] = CONCAT44(uStack_8dc,local_8e0);
          *(undefined1 *)(puVar6 + 2) = 0;
          LOCK();
          *plVar1 = *plVar1 + -1;
          UNLOCK();
          ppuVar16 = &PTR_LAB_14054c310;
          if (*plVar1 == 0) {
            FUN_14032f508(plVar1);
          }
        }
        goto LAB_1402bd6c7;
      }
      LOCK();
      lVar9 = *plVar2;
      *plVar2 = *plVar2 + 1;
      UNLOCK();
      if (*plVar2 == 0 || SCARRY8(lVar9,1) != *plVar2 < 0) goto LAB_1402bdc79;
      FUN_14002a189(local_950[0],local_948);
      (**(code **)(local_940 + 0x20))(local_928,local_938,local_930);
      (**(code **)(local_920 + 0x20))(local_908,local_918,local_910);
      puVar6 = (undefined8 *)FUN_140361f10(0,0x38);
      if (puVar6 == (undefined8 *)0x0) {
        uVar11 = 8;
        uVar12 = 0x38;
        goto LAB_1402bdccd;
      }
      *puVar6 = plVar2;
      puVar6[1] = uVar11;
      *(undefined1 *)(puVar6 + 2) = 0;
      *(undefined1 *)(puVar6 + 6) = 0;
      ppuVar16 = &PTR_LAB_14054c2d0;
    }
LAB_1402bd70c:
    param_2[0x31] = puVar6;
    param_2[0x32] = ppuVar16;
  }
  else {
    if (*(char *)(param_2 + 0x33) != '\x03') {
      FUN_14046c400(&PTR_s____cargo_registry_src_index_crat_140548e30);
                    /* WARNING: Does not return */
      pcVar17 = (code *)invalidInstructionException();
      (*pcVar17)();
    }
    puVar6 = (undefined8 *)param_2[0x31];
    ppuVar16 = (undefined **)param_2[0x32];
  }
  (*(code *)ppuVar16[3])(&local_8c8,puVar6,param_3);
  ppuVar16 = local_8b8;
  pcVar17 = (code *)uStack_8c0;
  ppcVar3 = local_8c8;
  if (local_8c8 == (char **)0xfffffffffffffffe) {
    *(undefined1 *)((longlong)param_1 + 0x11) = 0xff;
    uVar13 = 3;
    goto LAB_1402bdb31;
  }
  FUN_140469a10(local_478,&uStack_8b0,0x438);
  uVar14 = param_2[0x31];
  puVar6 = (undefined8 *)param_2[0x32];
  if ((code *)*puVar6 != (code *)0x0) {
    (*(code *)*puVar6)(uVar14);
  }
  if (puVar6[1] != 0) {
    FUN_140006e1f(uVar14,puVar6[2]);
  }
  if ((int)ppcVar3 == 2) {
    if ((*(char *)(param_2 + 0x2a) != '\0') && (4 < DAT_1405cbcb8)) {
      local_8c8 = (char **)&DAT_00000005;
      uStack_8c0 = "reqwest::connect::verbose";
      local_8b8 = (undefined **)0x19;
      puVar7 = &DAT_1404df888;
      if (DAT_1405c9908 == 2) {
        puVar7 = PTR_DAT_1405c9070;
      }
      pcVar10 = 
      "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\memchr-2.8.3\\src\\arch\\all\\twoway.rs"
      ;
      if (DAT_1405c9908 == 2) {
        pcVar10 = DAT_1405c9068;
      }
      cVar4 = (**(code **)(puVar7 + 0x18))(pcVar10);
      if (cVar4 != '\0') {
        uVar5 = FUN_1402b2202();
        pcVar8 = (code *)FUN_140361f10(0,0x458);
        if (pcVar8 == (code *)0x0) {
LAB_1402bdcab:
          uVar11 = 8;
          uVar12 = 0x458;
          goto LAB_1402bdccd;
        }
        *(undefined8 *)pcVar8 = 2;
        *(code **)(pcVar8 + 8) = pcVar17;
        *(undefined ***)(pcVar8 + 0x10) = ppuVar16;
        FUN_140469a10(pcVar8 + 0x18,local_478,0x438);
        *(undefined4 *)(pcVar8 + 0x450) = uVar5;
        ppuVar16 = &PTR_LAB_140547720;
        uVar13 = 0;
        goto LAB_1402bda7c;
      }
    }
    pcVar8 = (code *)FUN_140361f10(0,0x450);
    if (pcVar8 == (code *)0x0) {
LAB_1402bdc7b:
      uVar11 = 8;
      uVar12 = 0x450;
LAB_1402bdccd:
      FUN_14046a644(uVar11,uVar12);
                    /* WARNING: Does not return */
      pcVar17 = (code *)invalidInstructionException();
      (*pcVar17)();
    }
    *(undefined8 *)pcVar8 = 2;
    *(code **)(pcVar8 + 8) = pcVar17;
    *(undefined ***)(pcVar8 + 0x10) = ppuVar16;
    FUN_140469a10(pcVar8 + 0x18,local_478,0x438);
    ppuVar16 = &PTR_LAB_140547630;
    uVar13 = 0;
LAB_1402bda7c:
    uVar14 = (ulonglong)*(byte *)((longlong)param_2 + 0x199);
    FUN_1402bde1c(param_2 + 0x2b);
    FUN_1402b1ce8(param_2 + 0x22);
    plVar2 = (longlong *)param_2[0x26];
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_14032f508(param_2[0x26]);
    }
    plVar2 = (longlong *)param_2[0x27];
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1402b1a9f(param_2[0x27]);
    }
    if (*(char *)(param_2 + 0x21) != '\x02') {
      (**(code **)(param_2[0x1d] + 0x20))(param_2[0x20],param_2[0x1e],param_2[0x1f]);
    }
    plVar2 = (longlong *)param_2[0x28];
    pcVar17 = pcVar8;
    if (plVar2 != (longlong *)0x0) {
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      if (*plVar2 == 0) goto LAB_1402bdb07;
    }
  }
  else {
    if ((int)ppcVar3 != -1) {
      if ((*(char *)(param_2 + 0x2a) == '\0') || (DAT_1405cbcb8 < 5)) {
LAB_1402bda2e:
        pcVar8 = (code *)FUN_140361f10(0,0x450);
        if (pcVar8 != (code *)0x0) {
          *(char ***)pcVar8 = ppcVar3;
          *(code **)(pcVar8 + 8) = pcVar17;
          *(undefined ***)(pcVar8 + 0x10) = ppuVar16;
          FUN_140469a10(pcVar8 + 0x18,local_478,0x438);
          ppuVar16 = &PTR_LAB_140547090;
          goto LAB_1402bda75;
        }
        goto LAB_1402bdc7b;
      }
      local_8c8 = (char **)&DAT_00000005;
      uStack_8c0 = "reqwest::connect::verbose";
      local_8b8 = (undefined **)0x19;
      puVar7 = &DAT_1404df888;
      if (DAT_1405c9908 == 2) {
        puVar7 = PTR_DAT_1405c9070;
      }
      pcVar10 = 
      "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\memchr-2.8.3\\src\\arch\\all\\twoway.rs"
      ;
      if (DAT_1405c9908 == 2) {
        pcVar10 = DAT_1405c9068;
      }
      cVar4 = (**(code **)(puVar7 + 0x18))(pcVar10);
      if (cVar4 == '\0') goto LAB_1402bda2e;
      uVar5 = FUN_1402b2202();
      pcVar8 = (code *)FUN_140361f10(0,0x458);
      if (pcVar8 == (code *)0x0) goto LAB_1402bdcab;
      *(char ***)pcVar8 = ppcVar3;
      *(code **)(pcVar8 + 8) = pcVar17;
      *(undefined ***)(pcVar8 + 0x10) = ppuVar16;
      FUN_140469a10(pcVar8 + 0x18,local_478,0x438);
      *(undefined4 *)(pcVar8 + 0x450) = uVar5;
      ppuVar16 = &PTR_LAB_140547180;
LAB_1402bda75:
      uVar13 = *(undefined1 *)((longlong)param_2 + 0x152);
      goto LAB_1402bda7c;
    }
    FUN_1402bde1c(param_2 + 0x2b);
    FUN_1402b1ce8(param_2 + 0x22);
    plVar2 = (longlong *)param_2[0x26];
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_14032f508(param_2[0x26]);
    }
    plVar2 = (longlong *)param_2[0x27];
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_1402b1a9f(param_2[0x27]);
    }
    if (*(char *)(param_2 + 0x21) != '\x02') {
      (**(code **)(param_2[0x1d] + 0x20))(param_2[0x20],param_2[0x1e],param_2[0x1f]);
    }
    plVar2 = (longlong *)param_2[0x28];
    if (plVar2 == (longlong *)0x0) {
      uVar13 = 2;
    }
    else {
      LOCK();
      *plVar2 = *plVar2 + -1;
      UNLOCK();
      uVar13 = 2;
      pcVar8 = pcVar17;
      if (*plVar2 != 0) goto LAB_1402bdb1f;
LAB_1402bdb07:
      FUN_1402b1afa(param_2[0x28],param_2[0x29]);
      pcVar17 = pcVar8;
    }
  }
LAB_1402bdb1f:
  *param_1 = pcVar17;
  param_1[1] = ppuVar16;
  *(char *)(param_1 + 2) = (char)uVar14;
  *(undefined1 *)((longlong)param_1 + 0x11) = uVar13;
  uVar13 = 1;
LAB_1402bdb31:
  *(undefined1 *)(param_2 + 0x33) = uVar13;
  return;
}


