// FUN_1402b12fd @ 1402b12fd size=1439

void FUN_1402b12fd(longlong *param_1,undefined8 *param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong *plVar6;
  char *pcVar7;
  longlong lVar8;
  undefined *puVar9;
  undefined8 uVar10;
  undefined1 unaff_BPL;
  undefined8 *puVar11;
  longlong *plVar12;
  undefined1 uVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  undefined **ppuVar16;
  longlong local_d38;
  char *pcStack_d30;
  undefined **local_d28;
  longlong local_d20 [137];
  longlong local_8d8;
  char *local_8d0;
  undefined **local_8c8;
  undefined1 local_8c0 [1088];
  undefined1 local_480 [1088];
  
  if (*(char *)((longlong)param_2 + 0x211) == '\0') {
    puVar11 = param_2;
    puVar14 = param_2 + 0x1b;
    for (lVar8 = 0x10; lVar8 != 0; lVar8 = lVar8 + -1) {
      *puVar14 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar14 = puVar14 + 1;
    }
    plVar12 = param_2 + 0x2b;
    plVar6 = param_2 + 0x10;
    plVar15 = plVar12;
    for (lVar8 = 0xb; lVar8 != 0; lVar8 = lVar8 + -1) {
      *plVar15 = *plVar6;
      plVar6 = plVar6 + 1;
      plVar15 = plVar15 + 1;
    }
    *(undefined1 *)((longlong)param_2 + 0x212) = *(undefined1 *)(param_2 + 0x42);
    lVar8 = param_2[0x25];
    *(undefined4 *)(param_2 + 0x36) = *(undefined4 *)(param_2 + 7);
    *(undefined4 *)((longlong)param_2 + 0x1b4) = *(undefined4 *)((longlong)param_2 + 0x3c);
    *(undefined4 *)(param_2 + 0x37) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)((longlong)param_2 + 0x1bc) = *(undefined4 *)((longlong)param_2 + 0x44);
    param_2[0x38] = param_2[9];
    if (((*(char *)((longlong)param_2 + 0x151) == '\0') && ((char)*plVar12 != '\0')) &&
       (cVar3 = FUN_14002ebaf(plVar12,&DAT_140548d70), cVar3 != '\0')) {
      lVar5 = FUN_1402b202c(param_2 + 0x36);
      *(undefined1 *)(lVar5 + 0x7f) = 1;
    }
    local_d28 = (undefined **)param_2[0x38];
    local_d38 = param_2[0x36];
    pcStack_d30 = (char *)param_2[0x37];
    local_d20[0] = lVar8;
    FUN_1402b1d52(param_2 + 0x39);
    plVar6 = &local_d38;
    plVar15 = plVar6;
    for (lVar8 = 0xb; lVar8 != 0; lVar8 = lVar8 + -1) {
      *plVar15 = *plVar12;
      plVar12 = plVar12 + 1;
      plVar15 = plVar15 + 1;
    }
    uVar10 = FUN_1402b1dbe(param_2 + 0x39);
    param_2[0x40] = uVar10;
    param_2[0x41] = plVar6;
  }
  else {
    if (*(char *)((longlong)param_2 + 0x211) != '\x03') {
      FUN_14046c400(&PTR_s____cargo_registry_src_index_crat_140548e48);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar10 = param_2[0x40];
    plVar6 = (longlong *)param_2[0x41];
  }
  (*(code *)plVar6[3])(&local_d38,uVar10,param_3);
  ppuVar16 = local_d28;
  pcVar7 = pcStack_d30;
  lVar8 = local_d38;
  if (local_d38 == -2) {
    uVar2 = 3;
    uVar13 = 0xff;
    goto LAB_1402b1853;
  }
  FUN_140469a10(local_480,local_d20,0x440);
  uVar10 = param_2[0x40];
  puVar11 = (undefined8 *)param_2[0x41];
  if ((code *)*puVar11 != (code *)0x0) {
    (*(code *)*puVar11)(uVar10);
  }
  if (puVar11[1] != 0) {
    FUN_140006e1f(uVar10,puVar11[2]);
  }
  if ((int)lVar8 == -1) {
LAB_1402b15df:
    FUN_1402b1a65(param_2 + 0x39);
    plVar12 = (longlong *)param_2[0x26];
    LOCK();
    *plVar12 = *plVar12 + -1;
    UNLOCK();
    if (*plVar12 == 0) {
      FUN_14032f508(param_2[0x26]);
    }
    plVar12 = (longlong *)param_2[0x27];
    LOCK();
    *plVar12 = *plVar12 + -1;
    UNLOCK();
    if (*plVar12 == 0) {
      FUN_1402b1a9f(param_2[0x27]);
    }
    if (*(char *)(param_2 + 0x21) != '\x02') {
      (**(code **)(param_2[0x1d] + 0x20))(param_2[0x20],param_2[0x1e],param_2[0x1f]);
    }
    plVar12 = (longlong *)param_2[0x28];
    if (plVar12 != (longlong *)0x0) {
      LOCK();
      *plVar12 = *plVar12 + -1;
      lVar8 = *plVar12;
      UNLOCK();
      uVar13 = 2;
      goto joined_r0x0001402b165c;
    }
    uVar13 = 2;
  }
  else {
    FUN_140469a10(local_8c0,local_480,0x440);
    local_8d8 = lVar8;
    local_8d0 = pcVar7;
    local_8c8 = ppuVar16;
    if (lVar8 == 2) {
      if ((*(char *)(param_2 + 0x2a) == '\0') || (DAT_1405cbcb8 < 5)) {
LAB_1402b1667:
        pcVar7 = (char *)FUN_140361f10(0,0x458);
        if (pcVar7 == (char *)0x0) {
LAB_1402b1871:
          uVar10 = 0x458;
LAB_1402b187b:
          FUN_14046a644(8,uVar10);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        FUN_140469a10(pcVar7,&local_8d8,0x458);
        ppuVar16 = &PTR_FUN_140547450;
      }
      else {
        local_d38 = 5;
        pcStack_d30 = "reqwest::connect::verbose";
        local_d28 = (undefined **)0x19;
        puVar9 = &DAT_1404df888;
        if (DAT_1405c9908 == 2) {
          puVar9 = PTR_DAT_1405c9070;
        }
        pcVar7 = 
        "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\memchr-2.8.3\\src\\arch\\all\\twoway.rs"
        ;
        if (DAT_1405c9908 == 2) {
          pcVar7 = DAT_1405c9068;
        }
        cVar3 = (**(code **)(puVar9 + 0x18))(pcVar7);
        if (cVar3 == '\0') goto LAB_1402b1667;
        uVar4 = FUN_1402b2202();
        pcVar7 = (char *)FUN_140361f10(0,0x460);
        if (pcVar7 == (char *)0x0) {
LAB_1402b1882:
          uVar10 = 0x460;
          goto LAB_1402b187b;
        }
        FUN_140469a10(pcVar7,&local_8d8,0x458);
        *(undefined4 *)(pcVar7 + 0x458) = uVar4;
        ppuVar16 = &PTR_LAB_140547540;
      }
      unaff_BPL = *(undefined1 *)((longlong)param_2 + 0x212);
      uVar13 = 0;
    }
    else {
      FUN_140469a10(&local_d38,&local_8d8,0x458);
      if ((*(char *)((longlong)param_2 + 0x151) == '\0') &&
         (lVar8 = FUN_1403f8c0e(local_d20[0],0), lVar8 != 0)) {
        pcVar7 = (char *)FUN_14003a11a(lVar8);
        FUN_1402b21a9(&local_d38);
        ppuVar16 = &PTR_LAB_1404c1d40;
        goto LAB_1402b15df;
      }
      if ((*(char *)(param_2 + 0x2a) == '\0') || (DAT_1405cbcb8 < 5)) {
LAB_1402b175c:
        pcVar7 = (char *)FUN_140361f10(0,0x458);
        if (pcVar7 != (char *)0x0) {
          FUN_140469a10(pcVar7,&local_8d8,0x458);
          ppuVar16 = &PTR_LAB_140546eb0;
          goto LAB_1402b1791;
        }
        goto LAB_1402b1871;
      }
      puVar9 = &DAT_1404df888;
      if (DAT_1405c9908 == 2) {
        puVar9 = PTR_DAT_1405c9070;
      }
      pcVar7 = 
      "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\memchr-2.8.3\\src\\arch\\all\\twoway.rs"
      ;
      if (DAT_1405c9908 == 2) {
        pcVar7 = DAT_1405c9068;
      }
      cVar3 = (**(code **)(puVar9 + 0x18))(pcVar7);
      if (cVar3 == '\0') goto LAB_1402b175c;
      uVar4 = FUN_1402b2202();
      pcVar7 = (char *)FUN_140361f10(0,0x460);
      if (pcVar7 == (char *)0x0) goto LAB_1402b1882;
      FUN_140469a10(pcVar7,&local_8d8,0x458);
      *(undefined4 *)(pcVar7 + 0x458) = uVar4;
      ppuVar16 = &PTR_LAB_140546fa0;
LAB_1402b1791:
      uVar13 = *(undefined1 *)((longlong)param_2 + 0x152);
      unaff_BPL = *(undefined1 *)((longlong)param_2 + 0x212);
      if ((int)local_8d8 == 2) {
        FUN_1402b21f0(&local_8d8);
      }
    }
    FUN_1402b1a65(param_2 + 0x39);
    plVar12 = (longlong *)param_2[0x26];
    LOCK();
    *plVar12 = *plVar12 + -1;
    UNLOCK();
    if (*plVar12 == 0) {
      FUN_14032f508(param_2[0x26]);
    }
    plVar12 = (longlong *)param_2[0x27];
    LOCK();
    *plVar12 = *plVar12 + -1;
    UNLOCK();
    if (*plVar12 == 0) {
      FUN_1402b1a9f(param_2[0x27]);
    }
    if (*(char *)(param_2 + 0x21) != '\x02') {
      (**(code **)(param_2[0x1d] + 0x20))(param_2[0x20],param_2[0x1e],param_2[0x1f]);
    }
    plVar12 = (longlong *)param_2[0x28];
    if (plVar12 != (longlong *)0x0) {
      LOCK();
      *plVar12 = *plVar12 + -1;
      lVar8 = *plVar12;
      UNLOCK();
joined_r0x0001402b165c:
      if (lVar8 == 0) {
        FUN_1402b1afa(param_2[0x28],param_2[0x29]);
      }
    }
  }
  *param_1 = (longlong)pcVar7;
  param_1[1] = (longlong)ppuVar16;
  *(undefined1 *)(param_1 + 2) = unaff_BPL;
  uVar2 = 1;
LAB_1402b1853:
  *(undefined1 *)((longlong)param_1 + 0x11) = uVar13;
  *(undefined1 *)((longlong)param_2 + 0x211) = uVar2;
  return;
}


