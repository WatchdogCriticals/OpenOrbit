// FUN_1400e610e @ 1400e610e size=1937

void FUN_1400e610e(longlong param_1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined6 uVar5;
  char cVar6;
  ushort uVar7;
  uint uVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined **ppuVar12;
  longlong lVar13;
  undefined1 uVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  undefined1 (*pauVar17) [16];
  longlong lVar18;
  undefined1 (*pauVar19) [16];
  bool bVar20;
  undefined8 in_stack_fffffffffffffae8;
  undefined4 uVar21;
  undefined1 local_4f9;
  longlong local_4f8;
  longlong local_4f0;
  undefined6 uStack_4e8;
  undefined2 local_4e2;
  undefined6 uStack_4e0;
  undefined2 uStack_4da;
  undefined2 uStack_4d8;
  undefined4 uStack_4d6;
  undefined8 local_4d2;
  longlong local_4c0;
  int local_4b8 [2];
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  char local_4a0;
  undefined1 uStack_49f;
  undefined6 uStack_49e;
  undefined2 uStack_498;
  undefined6 uStack_496;
  undefined2 local_490;
  undefined2 uStack_48e;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  int local_410;
  undefined4 uStack_40c;
  longlong local_3f8;
  longlong local_3e0;
  char local_3d8;
  undefined1 local_3d7;
  undefined8 local_3d6;
  undefined6 uStack_3ce;
  undefined2 uStack_3c8;
  undefined2 uStack_3c6;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  char *local_3a8;
  undefined **ppuStack_3a0;
  char *local_398;
  undefined8 local_390;
  longlong local_388;
  longlong local_380;
  undefined8 local_378;
  longlong local_320;
  longlong local_308;
  char local_300;
  undefined1 uStack_2ff;
  undefined6 uStack_2fe;
  char cStack_2f8;
  undefined1 uStack_2f7;
  undefined6 uStack_2f6;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined8 local_2e0 [40];
  undefined8 local_1a0 [2];
  undefined8 uStack_190;
  undefined8 local_188;
  ulonglong local_118;
  char local_110;
  undefined8 uStack_10e;
  undefined6 uStack_106;
  undefined2 local_100;
  undefined6 uStack_fe;
  undefined8 uStack_f8;
  longlong local_f0;
  char local_e8;
  undefined1 local_e7;
  undefined8 local_e6;
  undefined6 uStack_de;
  undefined2 uStack_d8;
  undefined2 uStack_d6;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8 [17];
  
  if (*(char *)(param_1 + 0x9a0) == '\0') {
    FUN_140469a10(param_1 + 0x590,param_1 + 0x188,0x408);
  }
  else if (*(char *)(param_1 + 0x9a0) != '\x03') {
    ppuVar12 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1400e6898;
  }
  lVar18 = param_1 + 0x590;
  if (*(char *)(param_1 + 0x990) == '\0') {
    lVar11 = param_1 + 0x790;
    FUN_1400b2983(&local_f0,lVar18);
    uVar21 = (undefined4)((ulonglong)in_stack_fffffffffffffae8 >> 0x20);
    if (local_f0 == -1) {
      local_4d2 = CONCAT44(uStack_cc,uStack_d0);
      uStack_4d8 = uStack_d6;
      uStack_4d6 = uStack_d4;
      uStack_4e8 = (undefined6)local_e6;
      local_4e2 = (undefined2)((ulonglong)local_e6 >> 0x30);
      uStack_4e0 = uStack_de;
      uStack_4da = uStack_d8;
      cVar6 = local_e8;
    }
    else {
      puVar10 = local_c8;
      puVar15 = local_2e0;
      for (lVar13 = 0xe; lVar13 != 0; lVar13 = lVar13 + -1) {
        *puVar15 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar15 = puVar15 + 1;
      }
      uStack_2ec = uStack_d4;
      uStack_2e8 = uStack_d0;
      uStack_2e4 = uStack_cc;
      uStack_2fe = (undefined6)local_e6;
      cStack_2f8 = (char)((ulonglong)local_e6 >> 0x30);
      uStack_2f7 = (undefined1)((ulonglong)local_e6 >> 0x38);
      uStack_2f6 = uStack_de;
      local_308 = local_f0;
      local_300 = local_e8;
      uStack_2ff = local_e7;
      local_378 = 0;
      local_3a8 = "set_app_theme";
      ppuStack_3a0 = (undefined **)0xd;
      local_398 = "themetitle-bar-style";
      local_390 = 5;
      local_388 = lVar18;
      local_380 = lVar11;
      FUN_1400e689f(&local_4a0);
      uVar14 = uStack_49f;
      cVar6 = local_4a0;
      uVar21 = (undefined4)((ulonglong)in_stack_fffffffffffffae8 >> 0x20);
      if (local_4a0 == -1) {
        FUN_140469a10(param_1 + 0x7a8,&local_308,0x98);
        *(undefined1 *)(param_1 + 0x840) = uVar14;
        *(undefined1 *)(param_1 + 0x841) = 0;
        FUN_140469a10(param_1 + 0x848,param_1 + 0x7a8,0xa0);
        *(undefined1 *)(param_1 + 0x988) = 0;
        goto LAB_1400e630d;
      }
      uStack_4d8 = uStack_48e;
      uStack_4d6 = uStack_48c;
      local_4d2 = CONCAT44(uStack_484,uStack_488);
      uStack_4e8 = uStack_49e;
      local_4e2 = uStack_498;
      uStack_4e0 = uStack_496;
      uStack_4da = local_490;
      FUN_14007ea27(&local_308);
    }
    FUN_140085521(lVar18);
    uVar16 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x990) != '\x03') {
      ppuVar12 = &PTR_s____cargo_registry_src_index_crat_1404f6ea8;
      goto LAB_1400e6898;
    }
    if (*(char *)(param_1 + 0x988) == '\0') {
LAB_1400e630d:
      FUN_140469a10(param_1 + 0x8e8,param_1 + 0x848,0xa0);
    }
    else if (*(char *)(param_1 + 0x988) != '\x03') {
      ppuVar12 = &PTR_s____cargo_registry_src_index_crat_1404f2878;
      goto LAB_1400e6898;
    }
    local_4c0 = param_1 + 0x848;
    local_4f0 = lVar18;
    if ((*(byte *)(param_1 + 0x981) & 1) != 0) {
      ppuVar12 = &PTR_s____cargo_registry_src_index_crat_1404f2df8;
LAB_1400e6898:
      FUN_14046c400(ppuVar12);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_140469a10(&local_3a8,param_1 + 0x8e8,0x98);
    cVar6 = *(char *)(param_1 + 0x980);
    local_4f8 = param_1;
    FUN_14008473e(&local_410,local_320 + 0x10);
    pauVar17 = (undefined1 (*) [16])CONCAT44(uStack_40c,local_410);
    auVar1 = *pauVar17;
    pauVar19 = pauVar17 + 1;
    uVar8 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
    lVar18 = local_3f8;
    while( true ) {
      uVar21 = (undefined4)((ulonglong)in_stack_fffffffffffffae8 >> 0x20);
      bVar20 = lVar18 == 0;
      lVar18 = lVar18 + -1;
      if (bVar20) break;
      uVar7 = (ushort)uVar8;
      while (uVar7 == 0) {
        auVar1 = *pauVar19;
        pauVar17 = pauVar17 + -0x230;
        pauVar19 = pauVar19 + 1;
        uVar7 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
        uVar8 = (uint)uVar7;
      }
      uVar2 = 0;
      if (uVar8 != 0) {
        for (; (uVar8 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
        }
      }
      plVar9 = (longlong *)FUN_1400e6aa1(*(undefined8 *)pauVar17[(ulonglong)uVar2 * -0x23 + -1]);
      FUN_1400e6ad5(&uStack_498,pauVar17[(ulonglong)uVar2 * -0x23 + -0x22] + 8);
      local_4a0 = (char)plVar9;
      uStack_49f = (undefined1)((ulonglong)plVar9 >> 8);
      uStack_49e = (undefined6)((ulonglong)plVar9 >> 0x10);
      lVar11 = CONCAT62(uStack_496,uStack_498);
      if (plVar9 == (longlong *)0x0 || lVar11 != -1) {
        if (plVar9 != (longlong *)0x0) {
          LOCK();
          *plVar9 = *plVar9 + -1;
          UNLOCK();
          if (*plVar9 == 0) {
            FUN_1403b7b0d(&local_4a0);
          }
        }
        if (lVar11 != -1) {
          puVar10 = (undefined8 *)&uStack_498;
          goto LAB_1400e64ee;
        }
      }
      else {
        uVar4 = CONCAT44(uStack_48c,CONCAT22(uStack_48e,local_490));
        puVar10 = (undefined8 *)FUN_140361f10(0,0x18);
        if (puVar10 == (undefined8 *)0x0) {
          FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        *puVar10 = plVar9;
        puVar10[1] = uVar4;
        *(char *)(puVar10 + 2) = cVar6;
        local_300 = (char)puVar10;
        uStack_2ff = (undefined1)((ulonglong)puVar10 >> 8);
        uStack_2fe = (undefined6)((ulonglong)puVar10 >> 0x10);
        cStack_2f8 = 'X';
        uStack_2f7 = 0x1f;
        uStack_2f6 = 81999;
        local_308 = CONCAT71(local_308._1_7_,0x1d);
        FUN_1403b46cb(local_4b8,&local_3a8,&local_308);
        if (local_4b8[0] != -1) {
          local_188 = local_4a8;
          uStack_190 = uStack_4b0;
          local_1a0[0] = 0x8000000000000000;
          puVar10 = local_1a0;
LAB_1400e64ee:
          FUN_1400827b6(puVar10);
        }
      }
      uVar8 = uVar8 - 1 & uVar8;
    }
    FUN_1403b8cdf(&local_410);
    FUN_14008b79c(&local_4a0,&local_3a8);
    lVar18 = local_4f0;
    param_1 = local_4f8;
    uVar16 = CONCAT62(uStack_49e,CONCAT11(uStack_49f,local_4a0));
    lVar11 = 2;
    if (2 < uVar16) {
      lVar11 = uVar16 - 3;
    }
    if (lVar11 == 0) {
      lVar11 = *(longlong *)(CONCAT62(uStack_496,uStack_498) + 0x98);
      lVar13 = *(longlong *)(CONCAT62(uStack_496,uStack_498) + 0xa0);
      uVar14 = 2;
      if (cVar6 != '\x02') {
        uVar14 = cVar6 != '\0';
      }
      LOCK();
      bVar20 = *(char *)(lVar11 + 0x10) == '\0';
      if (bVar20) {
        *(char *)(lVar11 + 0x10) = '\x01';
      }
      UNLOCK();
      if (!bVar20) {
        FUN_1404792b8();
      }
      *(undefined1 *)(lVar11 + 0x11) = uVar14;
      LOCK();
      bVar20 = *(char *)(lVar11 + 0x10) == '\x01';
      if (bVar20) {
        *(char *)(lVar11 + 0x10) = '\0';
      }
      UNLOCK();
      if (!bVar20) {
        FUN_140479001(lVar11 + 0x10);
      }
      FUN_1403a02ed(lVar13 + 0x10);
    }
    else {
      if (lVar11 != 1) {
        FUN_14046c120("internal error: entered unreachable code",0x28,
                      &PTR_s____cargo_registry_src_index_crat_140540188);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      FUN_140469a10(local_1a0,&uStack_498,0x88);
      local_300 = '\a';
      uStack_2ff = 0;
      uStack_2fe = 0;
      local_308 = CONCAT71(local_308._1_7_,0x22);
      cStack_2f8 = cVar6;
      FUN_1403b46cb(&local_410,local_1a0);
      if (local_410 != -1) {
        FUN_14006893d(&local_410);
      }
      FUN_14007a4bd(&uStack_498);
      if ((int)uVar16 != 4) {
        FUN_14007a4bd(&uStack_498);
      }
    }
    FUN_14007ea27(&local_3a8);
    *(undefined1 *)(param_1 + 0x981) = 1;
    FUN_14009f61f(&local_3e0);
    uVar5 = uStack_2fe;
    uStack_2fe = (undefined6)local_3d6;
    if (local_3e0 == -1) {
      local_4d2 = CONCAT44(uStack_3bc,uStack_3c0);
      uStack_4d8 = uStack_3c6;
      uStack_4d6 = uStack_3c4;
      local_4e2 = (undefined2)((ulonglong)local_3d6 >> 0x30);
      uStack_4e0 = uStack_3ce;
      uStack_4da = uStack_3c8;
      cVar6 = local_3d8;
      uStack_4e8 = uStack_2fe;
      uStack_2fe = uVar5;
    }
    else {
      local_2e0[0] = local_3b8;
      local_2e0[1] = uStack_3b0;
      uStack_2ff = local_3d7;
      cStack_2f8 = (char)((ulonglong)local_3d6 >> 0x30);
      uStack_2f7 = (undefined1)((ulonglong)local_3d6 >> 0x38);
      uStack_2f6 = uStack_3ce;
      uStack_2ec = uStack_3c4;
      uStack_2e8 = uStack_3c0;
      uStack_2e4 = uStack_3bc;
      local_308 = local_3e0;
      local_300 = local_3d8;
      local_4a0 = '\0';
      uStack_49f = 0;
      uStack_49e = 0;
      uStack_498 = 1;
      uStack_496 = 0;
      local_490 = 0;
      uStack_48e = 0;
      uStack_48c = 0;
      local_398 = (char *)0x60000020;
      ppuStack_3a0 = &PTR_DAT_140542088;
      local_3a8 = &local_4a0;
      cVar6 = FUN_1403be485();
      if (cVar6 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_4f9,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      local_4d2 = CONCAT44(uStack_48c,CONCAT22(uStack_48e,local_490));
      local_4e2 = CONCAT11(uStack_49f,local_4a0);
      uStack_4e0 = uStack_49e;
      uStack_4da = uStack_498;
      uStack_4d8 = (undefined2)uStack_496;
      uStack_4d6 = (undefined4)((uint6)uStack_496 >> 0x10);
      FUN_1400827b6(&local_308);
      cVar6 = '\x03';
    }
    uVar16 = (ulonglong)(local_3e0 != -1);
    *(undefined1 *)(param_1 + 0x988) = 1;
    FUN_1400e6a28(local_4c0);
    FUN_140085521(lVar18);
    lVar11 = param_1 + 0x790;
  }
  FUN_1400855b0(lVar11);
  *(undefined1 *)(param_1 + 0x990) = 1;
  FUN_1400e6a5b(lVar18);
  uStack_fe = (undefined6)(CONCAT44(uStack_4d6,CONCAT22(uStack_4d8,uStack_4da)) >> 0x10);
  uStack_f8 = local_4d2;
  uStack_10e = CONCAT26(local_4e2,uStack_4e8);
  uStack_106 = uStack_4e0;
  local_100 = uStack_4da;
  local_118 = uVar16;
  local_110 = cVar6;
  FUN_140469a10(&local_308,param_1,0x168);
  local_398 = *(char **)(param_1 + 0x178);
  local_3a8 = *(char **)(param_1 + 0x168);
  ppuStack_3a0 = *(undefined ***)(param_1 + 0x170);
  FUN_14009f6b9(&local_308,*(undefined8 *)(param_1 + 0x180),&local_118,&local_3a8,
                CONCAT44(uVar21,*(undefined4 *)(param_1 + 0x998)),*(undefined4 *)(param_1 + 0x99c));
  *(undefined1 *)(param_1 + 0x9a0) = 1;
  return;
}


