// FUN_140038858 @ 140038858 size=2306

void FUN_140038858(undefined8 *param_1)

{
  int *piVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  char *pcVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 unaff_RBP;
  char *pcVar12;
  char *pcVar13;
  undefined8 *puVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  undefined1 local_5f1;
  char *local_5f0;
  undefined8 local_5e8;
  undefined8 uStack_5e0;
  undefined8 local_5d8;
  undefined8 local_5c8;
  undefined8 uStack_5c0;
  undefined8 local_5b8;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  char local_5a8;
  undefined1 local_5a7 [7];
  undefined8 *local_5a0;
  undefined8 *local_598;
  longlong local_590;
  char *local_588;
  undefined8 local_580;
  longlong local_578;
  undefined8 local_570;
  undefined8 local_568;
  undefined8 local_560;
  undefined8 local_550;
  undefined8 local_548;
  ulonglong local_540;
  char *local_538;
  undefined8 local_530;
  undefined8 local_528;
  longlong local_520;
  undefined8 local_518;
  undefined8 local_510;
  undefined8 local_508;
  undefined8 local_500;
  undefined8 local_4f8;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 local_4e8;
  undefined4 uStack_4e4;
  undefined4 uStack_4e0;
  undefined4 uStack_4dc;
  undefined4 local_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  char local_4c0 [16];
  undefined8 local_4b0;
  undefined8 local_490;
  undefined8 local_468;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 *local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined *local_50;
  undefined2 local_48;
  undefined1 local_46;
  undefined1 local_45;
  
  FUN_14001133f(local_4c0);
  FUN_14002a1c8(&local_468,local_4c0);
  cVar4 = (char)local_468;
  pcVar12 = (char *)CONCAT71((int7)((ulonglong)unaff_RBP >> 8),(char)local_468);
  if ((char)local_468 == -1) {
    *param_1 = 0xffffffffffffffff;
    return;
  }
  puVar6 = (undefined4 *)local_5a7;
  FUN_140469a10(puVar6,(longlong)&local_468 + 1,0x57);
  local_5a8 = cVar4;
  local_4c0[0] = -1;
  local_4b0 = 0;
  local_490 = 0;
  local_4f8 = 0x8000000000000000;
  if (cVar4 != '\0') {
    cVar5 = FUN_14002ebaf(&local_5a8,&DAT_14054a920);
    if (cVar5 != '\0') {
LAB_140038929:
      if (cVar4 == '\x02') {
        puVar6 = (undefined4 *)FUN_14003948f();
        local_5a7[0] = (**(code **)*local_5a0)(&local_5c8,local_5a0 + 3,local_5a0[1]);
        *(undefined8 *)(puVar6 + 4) = local_5b8;
        *(ulonglong *)(puVar6 + 6) = CONCAT44(uStack_5ac,uStack_5b0);
        *puVar6 = (undefined4)local_5c8;
        puVar6[1] = local_5c8._4_4_;
        puVar6[2] = (undefined4)uStack_5c0;
        puVar6[3] = uStack_5c0._4_4_;
      }
      local_5e8._0_2_ = CONCAT11(local_5a7[0],cVar4);
      uStack_5e0 = puVar6;
      goto LAB_140038998;
    }
    cVar5 = FUN_14002ebaf(&local_5a8,&DAT_140548d70);
    puVar14 = local_5a0;
    if (cVar5 != '\0') goto LAB_140038929;
    if (cVar4 == '\x02') {
      piVar1 = (int *)local_5a0[1];
      if (local_5a0[2] == 7) {
        if ((*(int *)((longlong)piVar1 + 3) == 0x6134736b && *piVar1 == 0x6b636f73) ||
           (*(int *)((longlong)piVar1 + 3) == 0x6835736b && *piVar1 == 0x6b636f73))
        goto LAB_140038c98;
        goto LAB_140038bfc;
      }
      if ((local_5a0[2] != 6) ||
         (((short)piVar1[1] != 0x3473 || *piVar1 != 0x6b636f73 &&
          ((short)piVar1[1] != 0x3573 || *piVar1 != 0x6b636f73)))) goto LAB_140038bfc;
LAB_140038c98:
      puVar6 = (undefined4 *)FUN_14003948f();
      (**(code **)*puVar14)(&local_5c8,puVar14 + 3,puVar14[1]);
      *(undefined8 *)(puVar6 + 4) = local_5b8;
      *(ulonglong *)(puVar6 + 6) = CONCAT44(uStack_5ac,uStack_5b0);
      *puVar6 = (undefined4)local_5c8;
      puVar6[1] = local_5c8._4_4_;
      puVar6[2] = (undefined4)uStack_5c0;
      puVar6[3] = uStack_5c0._4_4_;
      local_5e8 = CONCAT71(local_5e8._1_7_,2);
      bVar3 = false;
      uStack_5e0 = puVar6;
      goto LAB_14003899b;
    }
LAB_140038bfc:
    *param_1 = 0xffffffffffffffff;
    FUN_14003640e(local_4c0);
    goto LAB_140038c16;
  }
  local_5e8 = 1;
  uStack_5e0 = (undefined4 *)0x0;
LAB_140038998:
  bVar3 = true;
LAB_14003899b:
  FUN_140036462(&local_468,local_4c0,&local_5e8);
  pcVar13 = local_588;
  lVar11 = local_590;
  puVar14 = &local_468;
  pcVar15 = local_4c0;
  for (lVar10 = 0xb; lVar10 != 0; lVar10 = lVar10 + -1) {
    *(undefined8 *)pcVar15 = *puVar14;
    puVar14 = puVar14 + 1;
    pcVar15 = pcVar15 + 8;
  }
  if (local_588 != (char *)0x0) {
    pcVar12 = (char *)0x0;
    do {
      pcVar15 = pcVar12 + lVar11;
      if (pcVar13 + -(longlong)pcVar12 < (char *)0x10) {
        if (pcVar13 == pcVar12) break;
        pcVar17 = (char *)0x0;
        while (pcVar15[(longlong)pcVar17] != '@') {
          pcVar17 = pcVar17 + 1;
          if (pcVar13 + -(longlong)pcVar12 == pcVar17) goto LAB_140038a3a;
        }
      }
      else {
        uVar7 = FUN_140017b30(0x40);
        if ((uVar7 & 1) == 0) break;
        pcVar17 = pcVar15;
      }
      pcVar15 = pcVar12 + (longlong)(pcVar17 + 1);
      pcVar17 = pcVar17 + (longlong)pcVar12;
      if ((pcVar17 < pcVar13) && (pcVar17[lVar11] == '@')) {
        local_5f0 = pcVar17 + lVar11;
        pcVar12 = (char *)0x0;
        goto LAB_140038cea;
      }
      pcVar12 = pcVar15;
    } while (pcVar15 <= pcVar13);
LAB_140038a3a:
    (*(code *)*local_598)(&local_5c8,&local_580,lVar11,pcVar13);
    FUN_140036546(&local_468,local_4c0,&local_5c8);
    lVar11 = 0xb;
    puVar14 = &local_468;
    pcVar17 = local_4c0;
    goto LAB_140038a7c;
  }
  *param_1 = 0xffffffffffffffff;
  FUN_140039413(&local_4f8);
  if (local_4c0[0] != -2) {
    FUN_14003640e(local_4c0);
  }
  pcVar13 = (char *)0x0;
  goto LAB_140038c33;
  while( true ) {
    pcVar8 = pcVar12 + (longlong)(pcVar16 + 1);
    pcVar16 = pcVar16 + (longlong)pcVar12;
    if ((pcVar16 < pcVar17) && (pcVar16[lVar11] == ':')) {
      FUN_1402ae099(&local_520,lVar11,pcVar16 + lVar11);
      FUN_1402ae099(&local_540,pcVar8 + lVar11,local_5f0);
      goto LAB_140038d64;
    }
    pcVar12 = pcVar8;
    if (pcVar17 < pcVar8) break;
LAB_140038cea:
    pcVar8 = pcVar12 + lVar11;
    if (pcVar17 + -(longlong)pcVar12 < (char *)0x10) {
      if (pcVar17 == pcVar12) break;
      pcVar16 = (char *)0x0;
      while (pcVar8[(longlong)pcVar16] != ':') {
        pcVar16 = pcVar16 + 1;
        if (pcVar17 + -(longlong)pcVar12 == pcVar16) goto LAB_140038d43;
      }
    }
    else {
      uVar7 = FUN_140017b30(0x3a);
      if ((uVar7 & 1) == 0) break;
      pcVar16 = pcVar8;
    }
  }
LAB_140038d43:
  FUN_1402ae099(&local_520,lVar11,local_5f0);
  local_540 = 0xfffffffffffffffe;
LAB_140038d64:
  uVar7 = local_540;
  if (bVar3) {
    local_5f0 = local_538;
    local_528 = local_518;
    local_508 = local_518;
    local_500 = local_510;
    puVar6 = (undefined4 *)FUN_140361f10(0,6);
    if (puVar6 == (undefined4 *)0x0) {
      FUN_14046a627(1,6);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_5e8 = 6;
    *(undefined2 *)(puVar6 + 1) = 0x2063;
    *puVar6 = 0x69736142;
    local_5d8 = 6;
    local_46 = 0;
    local_48 = 0;
    uStack_5e0 = puVar6;
    FUN_14046a0b0(&local_468,0,0x400);
    local_50 = &DAT_1405650dd;
    local_45 = 0;
    local_60 = 0;
    uStack_58 = 0;
    local_5c8 = &local_508;
    uStack_5c0 = &LAB_1402fc805;
    local_68 = &local_5e8;
    uVar9 = FUN_140037d48(&local_468,&DAT_140548270);
    if (((uVar9 != 0) && (1 < ((uint)uVar9 & 3) - 2)) && ((uVar9 & 3) != 0)) {
      (**(code **)(uVar9 + 0x17))(uVar9 - 1);
    }
    if (uVar7 != 0xfffffffffffffffe) {
      local_5c8 = &local_550;
      local_550 = local_5f0;
      local_548 = local_530;
      uStack_5c0 = &LAB_1402fc805;
      uVar9 = FUN_140037d48(&local_468,&DAT_140574e6c);
      if (((uVar9 != 0) && (1 < ((uint)uVar9 & 3) - 2)) && ((uVar9 & 3) != 0)) {
        (**(code **)(uVar9 + 0x17))(uVar9 - 1);
      }
    }
    FUN_1400394ba(&local_468);
    FUN_14003037b(&local_468,uStack_5e0,local_5d8);
    if ((char)local_448 == '\x02') {
      FUN_14046c2c0("base64 is always valid HeaderValue~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\reqwest-0.13.5\\src\\util.rs"
                    ,0x22,&local_5f1,&DAT_140549488,
                    &PTR_s____cargo_registry_src_index_crat_1404c23b0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    local_5b8 = local_458;
    uStack_5b0 = (undefined4)uStack_450;
    uStack_5ac = uStack_450._4_4_;
    local_5c8 = (undefined8 *)CONCAT44(local_468._4_4_,(undefined4)local_468);
    uStack_5c0 = (undefined1 *)CONCAT44(uStack_45c,uStack_460);
    local_550._0_7_ = (undefined7)((ulonglong)local_448 >> 8);
    FUN_1400011d8(local_5e8,uStack_5e0,1,1);
    FUN_140039413(&local_4f8);
    local_4f8 = 0x8000000000000001;
    uStack_4f0 = (undefined4)local_5c8;
    uStack_4ec = local_5c8._4_4_;
    local_4e8 = (undefined4)uStack_5c0;
    uStack_4e4 = uStack_5c0._4_4_;
    uStack_4e0 = (undefined4)local_5b8;
    uStack_4dc = local_5b8._4_4_;
    local_4d8 = uStack_5b0;
    uStack_4d4 = uStack_5ac;
    uStack_4d0 = CONCAT31((int3)local_550,1);
    uStack_4cc = local_550._3_4_;
    pcVar12 = local_4c0;
    FUN_1400366d3(&local_468,pcVar12,pcVar15 + lVar11,(longlong)pcVar13 - (longlong)pcVar15);
    puVar14 = &local_468;
    pcVar13 = pcVar12;
    for (lVar11 = 0xb; lVar11 != 0; lVar11 = lVar11 + -1) {
      *(undefined8 *)pcVar13 = *puVar14;
      puVar14 = puVar14 + 1;
      pcVar13 = pcVar13 + 8;
    }
    if (uVar7 < 0xfffffffffffffffe) {
      FUN_1400011d8(uVar7,local_5f0,1,1);
    }
    if (local_520 != -1) {
      FUN_1400011d8(local_520,local_528,1,1);
    }
  }
  else {
    FUN_1400427a8(&local_5e8,&local_520);
    if (local_540 == 0xfffffffffffffffe) {
      local_5c8 = (undefined8 *)0x0;
      uStack_5c0 = (undefined1 *)0x1;
      local_5b8 = 0;
    }
    else {
      FUN_1400427a8(&local_5c8,&local_540);
    }
    puVar14 = &local_468;
    local_458 = local_5d8;
    local_468._0_4_ = (undefined4)local_5e8;
    local_468._4_4_ = local_5e8._4_4_;
    uStack_460 = (undefined4)uStack_5e0;
    uStack_45c = uStack_5e0._4_4_;
    uStack_450 = local_5c8;
    local_448 = uStack_5c0;
    uStack_440 = local_5b8;
    FUN_140039413(&local_4f8);
    local_4d8 = (undefined4)local_448;
    uStack_4d4 = local_448._4_4_;
    uStack_4d0 = (undefined4)uStack_440;
    uStack_4cc = uStack_440._4_4_;
    local_4e8 = (undefined4)local_458;
    uStack_4e4 = local_458._4_4_;
    uStack_4e0 = (undefined4)uStack_450;
    uStack_4dc = uStack_450._4_4_;
    local_4f8 = CONCAT44(local_468._4_4_,(undefined4)local_468);
    uStack_4f0 = uStack_460;
    uStack_4ec = uStack_45c;
    pcVar17 = local_4c0;
    FUN_1400366d3(puVar14,pcVar17,pcVar15 + lVar11,(longlong)pcVar13 - (longlong)pcVar15);
    lVar11 = 0xb;
LAB_140038a7c:
    for (; lVar11 != 0; lVar11 = lVar11 + -1) {
      *(undefined8 *)pcVar17 = *puVar14;
      puVar14 = puVar14 + 1;
      pcVar17 = pcVar17 + 8;
    }
  }
  FUN_1400361ef(&local_468,local_4c0);
  puVar14 = &local_468;
  pcVar13 = local_4c0;
  for (lVar11 = 0xb; lVar11 != 0; lVar11 = lVar11 + -1) {
    *(undefined8 *)pcVar13 = *puVar14;
    puVar14 = puVar14 + 1;
    pcVar13 = pcVar13 + 8;
  }
  FUN_14002b018(&local_468,local_4c0);
  cVar4 = (char)local_468;
  if ((char)local_468 != -1) {
    FUN_140469a10((longlong)param_1 + 0x31,(longlong)&local_468 + 1,0x57);
    *(undefined4 *)(param_1 + 4) = local_4d8;
    *(undefined4 *)((longlong)param_1 + 0x24) = uStack_4d4;
    *(undefined4 *)(param_1 + 5) = uStack_4d0;
    *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_4cc;
    *(undefined4 *)(param_1 + 2) = local_4e8;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_4e4;
    *(undefined4 *)(param_1 + 3) = uStack_4e0;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_4dc;
    *(undefined4 *)param_1 = (undefined4)local_4f8;
    *(undefined4 *)((longlong)param_1 + 4) = local_4f8._4_4_;
    *(undefined4 *)(param_1 + 1) = uStack_4f0;
    *(undefined4 *)((longlong)param_1 + 0xc) = uStack_4ec;
    *(char *)(param_1 + 6) = cVar4;
    FUN_14002a189(local_5a8,local_5a0);
    pcVar13 = local_588;
    goto LAB_140038c5d;
  }
  *param_1 = 0xffffffffffffffff;
LAB_140038c16:
  FUN_140039413(&local_4f8);
  pcVar12 = (char *)CONCAT71((int7)((ulonglong)pcVar12 >> 8),local_5a8);
  pcVar13 = local_588;
LAB_140038c33:
  FUN_14002a189((ulonglong)pcVar12 & 0xffffffff,local_5a0);
LAB_140038c5d:
  (*(code *)local_598[4])(local_580,local_590,pcVar13);
  (**(code **)(local_578 + 0x20))(local_560,local_570,local_568);
  return;
}


