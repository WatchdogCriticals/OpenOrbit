// FUN_14016739c @ 14016739c size=2275

undefined8 FUN_14016739c(longlong param_1)

{
  undefined4 *puVar1;
  undefined1 auVar2 [16];
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined1 (**ppauVar7) [16];
  undefined **ppuVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  char *pcVar12;
  undefined1 (*pauVar13) [16];
  undefined8 *puVar14;
  undefined1 uVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong unaff_R14;
  undefined8 in_stack_fffffffffffffc58;
  undefined4 uVar19;
  undefined1 local_391;
  longlong local_390;
  longlong local_388;
  undefined8 local_380;
  longlong local_378;
  undefined8 local_370;
  undefined1 (**ppauStack_368) [16];
  longlong local_360;
  undefined8 uStack_358;
  undefined4 local_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined8 local_340;
  undefined1 local_338;
  undefined4 local_337;
  undefined2 local_333;
  undefined1 local_331;
  char *local_330;
  undefined1 (**local_328) [16];
  longlong local_320;
  char *local_318;
  undefined1 (**ppauStack_310) [16];
  undefined8 local_308;
  undefined4 uStack_300;
  undefined4 uStack_2fc;
  undefined4 local_2f8;
  undefined4 uStack_2f4;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  ulonglong local_2e8;
  ulonglong local_2e0;
  undefined8 *local_2d8;
  ulonglong local_2d0;
  undefined1 (*local_2c8) [16];
  longlong local_2c0;
  longlong local_2b0;
  undefined1 (*local_298) [16];
  undefined1 (*pauStack_290) [16];
  undefined8 local_288;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  longlong local_278;
  longlong local_270;
  undefined1 local_268;
  uint7 local_267;
  undefined1 uStack_260;
  undefined7 uStack_25f;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined8 local_248 [14];
  undefined1 (*local_1d8) [16];
  undefined1 (*pauStack_1d0) [16];
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  longlong local_1b8;
  undefined8 local_1a8;
  undefined1 local_1a0;
  undefined4 local_19f;
  undefined2 local_19b;
  undefined1 local_199;
  char *local_198;
  undefined1 (**local_190) [16];
  longlong local_188;
  longlong local_120;
  
  if (*(char *)(param_1 + 0x9a0) == '\0') {
    FUN_140469a10(param_1 + 0x590,param_1 + 0x188,0x408);
  }
  else if (*(char *)(param_1 + 0x9a0) != '\x03') {
    ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_140167c69;
  }
  lVar16 = param_1 + 0x590;
  if (*(char *)(param_1 + 0x990) == '\0') {
    FUN_1400b2983(&local_270,lVar16);
    uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffc58 >> 0x20);
    if (local_270 != -1) {
      *(longlong *)(param_1 + 0x7a8) = local_270;
      *(undefined1 *)(param_1 + 0x7b0) = local_268;
      *(ulonglong *)(param_1 + 0x7b1) = CONCAT17(uStack_260,local_267);
      *(ulonglong *)(param_1 + 0x7b9) = CONCAT17((undefined1)uStack_258,uStack_25f);
      *(undefined4 *)(param_1 + 0x7c0) = uStack_258;
      *(undefined4 *)(param_1 + 0x7c4) = uStack_254;
      *(undefined4 *)(param_1 + 0x7c8) = local_250;
      *(undefined4 *)(param_1 + 0x7cc) = uStack_24c;
      puVar6 = local_248;
      puVar14 = (undefined8 *)(param_1 + 2000);
      for (lVar9 = 0xe; lVar9 != 0; lVar9 = lVar9 + -1) {
        *puVar14 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar14 = puVar14 + 1;
      }
      *(undefined1 *)(param_1 + 0x840) = 0;
      FUN_140469a10(param_1 + 0x848,param_1 + 0x7a8,0xa0);
      *(undefined1 *)(param_1 + 0x988) = 0;
LAB_1401674bf:
      FUN_140469a10(param_1 + 0x8e8,param_1 + 0x848,0xa0);
      goto LAB_1401674d4;
    }
    uVar17 = (ulonglong)local_267;
    pcVar12 = (char *)CONCAT71(uStack_25f,uStack_260);
    ppauVar7 = (undefined1 (**) [16])CONCAT44(uStack_254,uStack_258);
    unaff_R14 = CONCAT44(uStack_24c,local_250);
    FUN_140085521(lVar16);
    FUN_1400855b0(param_1 + 0x790);
    *(undefined1 *)(param_1 + 0x990) = 1;
    local_388 = param_1;
    FUN_1400e3c5a(lVar16);
    uVar15 = local_268;
LAB_140167b5d:
    local_337 = (undefined4)uVar17;
    local_331 = (undefined1)(uVar17 >> 0x30);
    local_333 = (undefined2)(uVar17 >> 0x20);
    local_340 = 1;
    local_330 = pcVar12;
    local_328 = ppauVar7;
    local_320 = unaff_R14;
  }
  else {
    if (*(char *)(param_1 + 0x990) != '\x03') {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f6f10;
      goto LAB_140167c69;
    }
    if (*(char *)(param_1 + 0x988) == '\0') goto LAB_1401674bf;
    if (*(char *)(param_1 + 0x988) != '\x03') {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f2878;
      goto LAB_140167c69;
    }
LAB_1401674d4:
    lVar9 = param_1 + 0x848;
    if ((*(byte *)(param_1 + 0x980) & 1) != 0) {
      ppuVar8 = &PTR_s____cargo_registry_src_index_crat_1404f37f8;
LAB_140167c69:
      FUN_14046c400(ppuVar8);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_140469a10(&local_1a8,param_1 + 0x8e8,0x98);
    FUN_140084ae7(&local_2c8,local_120 + 0x10);
    local_288 = *local_2c8 + local_2c0 + 1;
    auVar2 = *local_2c8;
    uStack_280 = CONCAT22(uStack_280._2_2_,
                          ~((ushort)(SUB161(auVar2 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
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
                           (ushort)(byte)(auVar2[0xf] >> 7) << 0xf));
    local_298 = local_2c8;
    pauStack_290 = local_2c8 + 1;
    local_278 = local_2b0;
    FUN_140167c7f(&local_370);
    if (local_370 == (char *)0xffffffffffffffff) {
      puVar6 = (undefined8 *)&DAT_00000008;
      uVar17 = 0;
      uVar18 = 0;
      local_390 = lVar16;
      local_378 = lVar9;
    }
    else {
      uVar17 = 0xffffffffffffffff;
      if (local_278 + 1U != 0) {
        uVar17 = local_278 + 1U;
      }
      uVar18 = 4;
      if (4 < uVar17) {
        uVar18 = uVar17;
      }
      lVar11 = uVar18 * 0x30;
      if (0x2aaaaaaaaaaaaaa < uVar17) {
        uVar10 = 0;
        goto LAB_1401675ab;
      }
      if (lVar11 == 0) {
        puVar6 = (undefined8 *)&DAT_00000008;
        uVar18 = 0;
        local_390 = lVar16;
        local_378 = lVar9;
      }
      else {
        local_390 = lVar16;
        local_378 = lVar9;
        puVar6 = (undefined8 *)FUN_140361f10(0,lVar11);
        if (puVar6 == (undefined8 *)0x0) {
          uVar10 = 8;
          goto LAB_1401675ab;
        }
      }
      *(undefined4 *)(puVar6 + 4) = local_350;
      *(undefined4 *)((longlong)puVar6 + 0x24) = uStack_34c;
      *(undefined4 *)(puVar6 + 5) = uStack_348;
      *(undefined4 *)((longlong)puVar6 + 0x2c) = uStack_344;
      puVar6[2] = local_360;
      puVar6[3] = uStack_358;
      *puVar6 = local_370;
      puVar6[1] = ppauStack_368;
      local_2d0 = 1;
      local_1b8 = local_278;
      local_1c8 = (undefined4)local_288;
      uStack_1c4 = local_288._4_4_;
      uStack_1c0 = uStack_280;
      uStack_1bc = uStack_27c;
      local_1d8 = local_298;
      pauStack_1d0 = pauStack_290;
      unaff_R14 = 0;
      local_2e0 = uVar18;
      local_2d8 = puVar6;
      while( true ) {
        uVar17 = local_2d0;
        FUN_140167c7f(&local_318,&local_1d8);
        if (local_318 == (char *)0xffffffffffffffff) break;
        if (uVar17 == local_2e0) {
          lVar16 = local_1b8 + 1;
          if (lVar16 == 0) {
            lVar16 = -1;
          }
          in_stack_fffffffffffffc58 = 0;
          FUN_14046c962(&local_2e0,uVar17,lVar16,8,0x30);
          puVar6 = local_2d8;
        }
        puVar1 = (undefined4 *)(unaff_R14 + 0x50 + (longlong)puVar6);
        *puVar1 = local_2f8;
        puVar1[1] = uStack_2f4;
        puVar1[2] = uStack_2f0;
        puVar1[3] = uStack_2ec;
        puVar1 = (undefined4 *)(unaff_R14 + 0x40 + (longlong)puVar6);
        *puVar1 = (undefined4)local_308;
        puVar1[1] = local_308._4_4_;
        puVar1[2] = uStack_300;
        puVar1[3] = uStack_2fc;
        puVar14 = (undefined8 *)(unaff_R14 + 0x30 + (longlong)puVar6);
        *puVar14 = local_318;
        puVar14[1] = ppauStack_310;
        local_2d0 = uVar17 + 1;
        unaff_R14 = unaff_R14 + 0x30;
      }
      uVar18 = local_2e0;
    }
    FUN_1403b8e66(&local_2c8);
    FUN_14007ea27(&local_1a8);
    *(undefined1 *)(param_1 + 0x980) = 1;
    if (uVar18 == 0xffffffffffffffff) {
      uVar15 = 3;
      *(undefined1 *)(param_1 + 0x988) = 3;
      *(undefined1 *)(param_1 + 0x990) = 3;
      uVar10 = 1;
      goto LAB_140167c14;
    }
    local_388 = param_1;
    local_2e8 = uVar18;
    ppauStack_310 = (undefined1 (**) [16])FUN_140361f10(0,0x80);
    if (ppauStack_310 == (undefined1 (**) [16])0x0) {
      uVar10 = 1;
      lVar11 = 0x80;
LAB_1401675ab:
      FUN_14046a627(uVar10,lVar11);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    local_318 = &DAT_00000080;
    local_308 = 0;
    local_2c8 = (undefined1 (*) [16])&local_318;
    FUN_14004d488((undefined1 (*) [16])&local_318,"[","KeyPurposeId(");
    pauVar13 = (undefined1 (*) [16])&local_318;
    if (uVar17 != 0) {
      bVar4 = true;
      unaff_R14 = 0;
      pcVar12 = "label";
      do {
        if (!bVar4) {
          FUN_14004d488(local_2c8,&DAT_140566f3f,&DAT_140566f40);
        }
        FUN_14004d488(local_2c8,"{",
                      "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
                     );
        local_370 = (char *)CONCAT62(local_370._2_6_,0x100);
        ppauStack_368 = &local_2c8;
        in_stack_fffffffffffffc58 = *(undefined8 *)((longlong)puVar6 + unaff_R14 + 0x10);
        FUN_140082939(&local_370,"window_label",0xc,
                      *(undefined8 *)((longlong)puVar6 + unaff_R14 + 8),in_stack_fffffffffffffc58);
        if ((char)local_370 != '\0') {
          local_1a8 = 10;
          ppauVar7 = (undefined1 (**) [16])FUN_14047d22a(&local_1a8,0,0);
          FUN_1400011d8(local_318,ppauStack_310,1,1);
          goto LAB_1401679ab;
        }
        in_stack_fffffffffffffc58 = *(undefined8 *)((longlong)puVar6 + unaff_R14 + 0x28);
        FUN_140082939(&local_370,"label",5,*(undefined8 *)((longlong)puVar6 + unaff_R14 + 0x20),
                      in_stack_fffffffffffffc58);
        if ((((ulonglong)local_370 & 1) == 0) && (local_370._1_1_ != '\0')) {
          FUN_14004d488(*ppauStack_368,"}","false");
        }
        unaff_R14 = unaff_R14 + 0x30;
        bVar4 = false;
      } while (uVar17 * 0x30 != unaff_R14);
      pauVar13 = local_2c8;
    }
    FUN_14004d488(pauVar13,"]",
                  ", EndOfInputBadDerBadDerTimeCaUsedAsEndEntityCertDistrustedCertExpired");
    pcVar12 = local_318;
    ppauVar7 = ppauStack_310;
    if (local_318 == (char *)0xffffffffffffffff) {
LAB_1401679ab:
      uVar18 = (ulonglong)ppauVar7 >> 8;
      local_380 = 0x8000000000000005;
      bVar4 = false;
      uVar15 = SUB81(ppauVar7,0);
    }
    else {
      local_380 = 0xffffffffffffffff;
      bVar4 = true;
      uVar18 = 0;
      uVar15 = 0;
      unaff_R14 = local_308;
    }
    uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffc58 >> 0x20);
    if (uVar17 != 0) {
      puVar14 = puVar6 + 4;
      do {
        FUN_1400011d8(puVar14[-4],puVar14[-3],1,1);
        FUN_1400011d8(puVar14[-1],*puVar14,1,1);
        uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffc58 >> 0x20);
        puVar14 = puVar14 + 6;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    FUN_1400011d8(local_2e8,puVar6,8,0x30);
    if (bVar4) {
      lVar16 = local_390;
      uVar17 = uVar18;
    }
    else {
      local_19f = (undefined4)uVar18;
      local_199 = (undefined1)(uVar18 >> 0x30);
      uVar17 = uVar18 >> 0x20;
      local_19b = (undefined2)(uVar18 >> 0x20);
      local_1a8 = local_380;
      local_370 = (char *)0x0;
      ppauStack_368 = (undefined1 (**) [16])0x1;
      local_360 = 0;
      local_308 = 0x60000020;
      local_318 = (char *)&local_370;
      ppauStack_310 = (undefined1 (**) [16])&PTR_DAT_140542088;
      local_1a0 = uVar15;
      local_198 = pcVar12;
      local_190 = ppauVar7;
      local_188 = unaff_R14;
      cVar5 = FUN_1403be485();
      unaff_R14 = local_360;
      ppauVar7 = ppauStack_368;
      pcVar12 = local_370;
      lVar16 = local_390;
      if (cVar5 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_391,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      FUN_1400827b6(&local_1a8);
      uVar15 = 3;
    }
    lVar9 = local_388;
    *(undefined1 *)(local_388 + 0x988) = 1;
    FUN_14010b61a(local_378);
    FUN_140085521(lVar16);
    FUN_1400855b0(lVar9 + 0x790);
    *(undefined1 *)(lVar9 + 0x990) = 1;
    FUN_1400e3c5a(lVar16);
    if (!bVar4) goto LAB_140167b5d;
    local_337 = (undefined4)uVar17;
    local_331 = (undefined1)(uVar17 >> 0x30);
    local_333 = (undefined2)(uVar17 >> 0x20);
    local_340 = 0;
    local_330 = pcVar12;
    local_328 = ppauVar7;
    local_320 = unaff_R14;
  }
  param_1 = local_388;
  local_338 = uVar15;
  FUN_140469a10(&local_1a8,local_388,0x168);
  local_308 = *(undefined8 *)(param_1 + 0x178);
  local_318 = *(char **)(param_1 + 0x168);
  ppauStack_310 = *(undefined1 (***) [16])(param_1 + 0x170);
  FUN_14009f6b9(&local_1a8,*(undefined8 *)(param_1 + 0x180),&local_340,&local_318,
                CONCAT44(uVar19,*(undefined4 *)(param_1 + 0x998)),*(undefined4 *)(param_1 + 0x99c));
  uVar15 = 1;
  uVar10 = 0;
LAB_140167c14:
  *(undefined1 *)(param_1 + 0x9a0) = uVar15;
  return uVar10;
}


