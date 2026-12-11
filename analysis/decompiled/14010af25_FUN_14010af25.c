// FUN_14010af25 @ 14010af25 size=1781

undefined8 FUN_14010af25(longlong param_1)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  code *pcVar3;
  char cVar4;
  longlong *plVar5;
  undefined **ppuVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 (*pauVar13) [16];
  undefined8 *puVar14;
  longlong lVar15;
  undefined1 (*pauVar16) [16];
  undefined1 uVar17;
  undefined1 (*pauVar18) [16];
  undefined8 in_stack_fffffffffffffc88;
  undefined4 uVar19;
  undefined1 local_361;
  undefined1 (*local_360) [16];
  undefined1 (*local_358) [16];
  undefined1 (*local_350) [16];
  longlong local_348;
  undefined8 local_340;
  undefined1 local_338;
  undefined4 local_337;
  undefined2 local_333;
  undefined1 local_331;
  undefined1 (*local_330) [16];
  undefined1 (*local_328) [16];
  undefined1 (*local_320) [16];
  ulonglong local_318;
  longlong *local_310;
  ulonglong local_308;
  longlong local_300;
  longlong lStack_2f8;
  undefined8 local_2f0;
  undefined1 (*local_2e8) [16];
  undefined1 (*pauStack_2e0) [16];
  undefined1 (*local_2d8) [16];
  undefined8 uStack_2d0;
  longlong local_2c8;
  undefined1 (*local_2b8) [16];
  undefined1 (*pauStack_2b0) [16];
  undefined1 (*local_2a8) [16];
  ushort uStack_2a0;
  undefined6 uStack_29e;
  longlong local_298;
  longlong local_290;
  longlong lStack_288;
  longlong local_280;
  undefined1 (*local_278) [16];
  undefined **ppuStack_270;
  undefined8 local_268;
  longlong local_260;
  longlong local_240;
  undefined1 local_238;
  uint7 local_237;
  undefined1 uStack_230;
  undefined7 uStack_22f;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined8 local_218 [14];
  undefined1 (*local_1a8) [16];
  undefined8 local_1a0;
  undefined1 (*local_198) [16];
  undefined1 (*local_190) [16];
  undefined1 (*local_188) [16];
  longlong local_120;
  
  if (*(char *)(param_1 + 0x9a0) == '\0') {
    FUN_140469a10(param_1 + 0x590,param_1 + 0x188,0x408);
  }
  else if (*(char *)(param_1 + 0x9a0) != '\x03') {
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_14010b604;
  }
  lVar12 = param_1 + 0x590;
  if (*(char *)(param_1 + 0x990) == '\0') {
    FUN_1400b2983(&local_240,lVar12);
    uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffc88 >> 0x20);
    if (local_240 != -1) {
      *(longlong *)(param_1 + 0x7a8) = local_240;
      *(undefined1 *)(param_1 + 0x7b0) = local_238;
      *(ulonglong *)(param_1 + 0x7b1) = CONCAT17(uStack_230,local_237);
      *(ulonglong *)(param_1 + 0x7b9) = CONCAT17((undefined1)uStack_228,uStack_22f);
      *(undefined4 *)(param_1 + 0x7c0) = uStack_228;
      *(undefined4 *)(param_1 + 0x7c4) = uStack_224;
      *(undefined4 *)(param_1 + 0x7c8) = local_220;
      *(undefined4 *)(param_1 + 0x7cc) = uStack_21c;
      puVar10 = local_218;
      puVar14 = (undefined8 *)(param_1 + 2000);
      for (lVar12 = 0xe; lVar12 != 0; lVar12 = lVar12 + -1) {
        *puVar14 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)(param_1 + 0x840) = 0;
      FUN_140469a10(param_1 + 0x848,param_1 + 0x7a8,0xa0);
      *(undefined1 *)(param_1 + 0x988) = 0;
LAB_14010b048:
      FUN_140469a10(param_1 + 0x8e8,param_1 + 0x848,0xa0);
      goto LAB_14010b05d;
    }
    uVar9 = (ulonglong)local_237;
    pauVar18 = (undefined1 (*) [16])CONCAT71(uStack_22f,uStack_230);
    pauVar13 = (undefined1 (*) [16])CONCAT44(uStack_224,uStack_228);
    pauVar16 = (undefined1 (*) [16])CONCAT44(uStack_21c,local_220);
    FUN_140085521(lVar12);
    FUN_1400855b0(param_1 + 0x790);
    *(undefined1 *)(param_1 + 0x990) = 1;
    FUN_1400e3c5a(lVar12);
    uVar17 = local_238;
LAB_14010b514:
    local_337 = (undefined4)uVar9;
    local_331 = (undefined1)(uVar9 >> 0x30);
    local_333 = (undefined2)(uVar9 >> 0x20);
    local_340 = 1;
    local_330 = pauVar18;
    local_328 = pauVar13;
    local_320 = pauVar16;
  }
  else {
    if (*(char *)(param_1 + 0x990) != '\x03') {
      ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404f6ef8;
      goto LAB_14010b604;
    }
    if (*(char *)(param_1 + 0x988) == '\0') goto LAB_14010b048;
    if (*(char *)(param_1 + 0x988) != '\x03') {
      ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404f2878;
      goto LAB_14010b604;
    }
LAB_14010b05d:
    lVar12 = param_1 + 0x848;
    if ((*(byte *)(param_1 + 0x980) & 1) != 0) {
      ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404f3ff0;
LAB_14010b604:
      FUN_14046c400(ppuVar6);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_140469a10(&local_1a8,param_1 + 0x8e8,0x98);
    FUN_14008473e(&local_278,local_120 + 0x10);
    local_2a8 = (undefined1 (*) [16])(*local_278 + (longlong)ppuStack_270 + 1);
    auVar2 = *local_278;
    uStack_2a0 = ~((ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar2[0xf] >> 7) << 0xf);
    local_2b8 = local_278;
    pauStack_2b0 = local_278 + 1;
    local_298 = local_260;
    FUN_14010b6e8(&local_290);
    uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffc88 >> 0x20);
    if (local_290 == -1) {
      plVar5 = (longlong *)&DAT_00000008;
      uVar9 = 0;
      uVar11 = 0;
      local_348 = lVar12;
    }
    else {
      uVar9 = 0xffffffffffffffff;
      if (local_298 + 1U != 0) {
        uVar9 = local_298 + 1U;
      }
      uVar11 = 4;
      if (4 < uVar9) {
        uVar11 = uVar9;
      }
      lVar15 = uVar11 * 0x18;
      if (0x555555555555555 < uVar9) {
        uVar7 = 0;
        goto LAB_14010b138;
      }
      if (lVar15 == 0) {
        plVar5 = (longlong *)&DAT_00000008;
        uVar11 = 0;
        local_348 = lVar12;
      }
      else {
        local_348 = lVar12;
        plVar5 = (longlong *)FUN_140361f10(0,lVar15);
        if (plVar5 == (longlong *)0x0) {
          uVar7 = 8;
          goto LAB_14010b138;
        }
      }
      plVar5[2] = local_280;
      *plVar5 = local_290;
      plVar5[1] = lStack_288;
      local_308 = 1;
      local_2c8 = local_298;
      uStack_2d0 = CONCAT62(uStack_29e,uStack_2a0);
      local_2d8 = local_2a8;
      local_2e8 = local_2b8;
      pauStack_2e0 = pauStack_2b0;
      lVar12 = 0;
      local_318 = uVar11;
      local_310 = plVar5;
      while( true ) {
        uVar9 = local_308;
        FUN_14010b6e8(&local_300,&local_2e8);
        uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffc88 >> 0x20);
        if (local_300 == -1) break;
        if (uVar9 == local_318) {
          lVar15 = local_2c8 + 1;
          if (lVar15 == 0) {
            lVar15 = -1;
          }
          in_stack_fffffffffffffc88 = 0;
          FUN_14046c962(&local_318,uVar9,lVar15,8,0x18);
          plVar5 = local_310;
        }
        *(undefined8 *)(lVar12 + 0x28 + (longlong)plVar5) = local_2f0;
        plVar1 = (longlong *)(lVar12 + 0x18 + (longlong)plVar5);
        *plVar1 = local_300;
        plVar1[1] = lStack_2f8;
        local_308 = uVar9 + 1;
        lVar12 = lVar12 + 0x18;
      }
      uVar11 = local_318;
      plVar5 = local_310;
    }
    FUN_1403b8cdf(&local_278);
    FUN_14007ea27(&local_1a8);
    *(undefined1 *)(param_1 + 0x980) = 1;
    if (uVar11 == 0xffffffffffffffff) {
      uVar17 = 3;
      *(undefined1 *)(param_1 + 0x988) = 3;
      *(undefined1 *)(param_1 + 0x990) = 3;
      uVar7 = 1;
      goto LAB_14010b5af;
    }
    local_1a0 = (undefined1 (*) [16])FUN_140361f10(0,0x80);
    if (local_1a0 == (undefined1 (*) [16])0x0) {
      uVar7 = 1;
      lVar15 = 0x80;
LAB_14010b138:
      FUN_14046a627(uVar7,lVar15);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    local_1a8 = (undefined1 (*) [16])&DAT_00000080;
    local_198 = (undefined1 (*) [16])0x0;
    FUN_14010b64d(&local_1a8,plVar5,uVar9);
    pauVar13 = local_1a0;
    pauVar18 = local_1a8;
    if (local_1a8 == (undefined1 (*) [16])0xffffffffffffffff) {
      uVar8 = (ulonglong)local_1a0 >> 8;
      local_358 = (undefined1 (*) [16])0x8000000000000005;
      uVar17 = SUB81(local_1a0,0);
    }
    else {
      local_350 = local_198;
      local_358 = (undefined1 (*) [16])0xffffffffffffffff;
      uVar8 = 0;
      uVar17 = 0;
      local_360 = local_1a8;
    }
    FUN_140001290(plVar5,uVar9);
    FUN_1400011d8(uVar11,plVar5,8,0x18);
    if (pauVar18 == (undefined1 (*) [16])0xffffffffffffffff) {
      local_1a0 = (undefined1 (*) [16])((uVar8 & 0xffffffff) << 8);
      uVar9 = uVar8 >> 0x20;
      local_1a0 = (undefined1 (*) [16])
                  CONCAT17((char)(uVar8 >> 0x30),
                           CONCAT25((short)(uVar8 >> 0x20),(undefined5)local_1a0));
      local_198 = local_360;
      local_190 = pauVar13;
      local_188 = local_350;
      local_1a8 = local_358;
      local_1a0 = (undefined1 (*) [16])CONCAT71(local_1a0._1_7_,uVar17);
      local_278 = (undefined1 (*) [16])&local_2e8;
      local_2e8 = (undefined1 (*) [16])0x0;
      pauStack_2e0 = (undefined1 (*) [16])0x1;
      local_2d8 = (undefined1 (*) [16])0x0;
      local_268 = 0x60000020;
      ppuStack_270 = &PTR_DAT_140542088;
      cVar4 = FUN_1403be485();
      pauVar16 = local_2d8;
      pauVar13 = pauStack_2e0;
      if (cVar4 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_361,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      local_360 = local_2e8;
      FUN_1400827b6(&local_1a8);
      uVar17 = 3;
    }
    else {
      uVar9 = uVar8;
      pauVar16 = local_350;
    }
    *(undefined1 *)(param_1 + 0x988) = 1;
    FUN_14010b61a(local_348);
    FUN_140085521(param_1 + 0x590);
    FUN_1400855b0(param_1 + 0x790);
    *(undefined1 *)(param_1 + 0x990) = 1;
    FUN_1400e3c5a(param_1 + 0x590);
    if (pauVar18 == (undefined1 (*) [16])0xffffffffffffffff) {
      pauVar18 = local_360;
      goto LAB_14010b514;
    }
    local_337 = (undefined4)uVar9;
    local_331 = (undefined1)(uVar9 >> 0x30);
    local_333 = (undefined2)(uVar9 >> 0x20);
    local_330 = local_360;
    local_340 = 0;
    local_328 = pauVar13;
    local_320 = pauVar16;
  }
  local_338 = uVar17;
  FUN_140469a10(&local_1a8,param_1,0x168);
  local_268 = *(undefined8 *)(param_1 + 0x178);
  local_278 = *(undefined1 (**) [16])(param_1 + 0x168);
  ppuStack_270 = *(undefined ***)(param_1 + 0x170);
  FUN_14009f6b9(&local_1a8,*(undefined8 *)(param_1 + 0x180),&local_340,&local_278,
                CONCAT44(uVar19,*(undefined4 *)(param_1 + 0x998)),*(undefined4 *)(param_1 + 0x99c));
  uVar17 = 1;
  uVar7 = 0;
LAB_14010b5af:
  *(undefined1 *)(param_1 + 0x9a0) = uVar17;
  return uVar7;
}


