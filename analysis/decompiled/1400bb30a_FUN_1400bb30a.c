// FUN_1400bb30a @ 1400bb30a size=2257

ulonglong * FUN_1400bb30a(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined *puVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  undefined **ppuVar6;
  ulonglong *puVar7;
  undefined **ppuVar8;
  undefined **ppuVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined8 uVar12;
  char *pcVar13;
  undefined **ppuVar14;
  undefined8 *puVar15;
  undefined **ppuVar16;
  undefined **ppuVar17;
  undefined **ppuVar18;
  ulonglong uVar19;
  undefined ***pppuVar20;
  longlong lVar21;
  longlong *plVar22;
  undefined **ppuVar23;
  undefined1 local_281;
  undefined **local_280;
  longlong local_278;
  undefined **local_270;
  undefined8 *local_268;
  longlong local_260;
  longlong local_258;
  undefined **local_250;
  undefined *local_248;
  longlong local_240;
  undefined **local_238;
  undefined **local_230;
  longlong local_228;
  undefined **local_220;
  undefined **local_218;
  undefined **local_210;
  undefined **local_208;
  undefined **local_200;
  longlong local_1f8;
  undefined **local_1f0;
  undefined **local_1e8;
  undefined **local_1e0;
  undefined **local_1d8 [4];
  longlong local_1b8;
  undefined **local_1b0;
  undefined **local_1a8;
  longlong local_1a0;
  undefined **local_198;
  undefined1 local_190;
  undefined **local_188;
  longlong local_180;
  undefined **local_178;
  undefined **local_170;
  longlong local_168;
  undefined **local_160;
  undefined8 local_158 [3];
  undefined8 local_140;
  undefined **local_128;
  longlong local_120;
  undefined **local_118;
  undefined2 local_110;
  undefined1 local_10e;
  longlong local_108;
  undefined1 local_100;
  longlong local_f8;
  undefined *local_f0 [22];
  
  ppuVar6 = local_f0;
  local_f8 = param_2;
  FUN_140469a10(ppuVar6,param_3,0xb0);
  local_170 = (undefined **)0xffffffffffffffff;
  local_158[0] = 0xffffffffffffffff;
  local_140 = 0xffffffffffffffff;
  local_10e = 0;
  local_110 = 0;
  local_128 = (undefined **)0xffffffffffffffff;
  lVar5 = *(longlong *)(param_2 + 0x88);
  puVar10 = param_1 + 3;
  if (param_1[3] == -1) {
    puVar10 = (undefined8 *)(lVar5 + 0x12a8);
  }
  ppuVar23 = (undefined **)puVar10[2];
  if ((longlong)ppuVar23 < 0) {
    uVar12 = 0;
    goto LAB_1400bb7db;
  }
  if (ppuVar23 != (undefined **)0x0) {
    uVar12 = puVar10[1];
    lVar4 = FUN_140361f10(0,ppuVar23);
    if (lVar4 != 0) {
      FUN_140469a10(lVar4,uVar12,ppuVar23);
      ppuVar18 = ppuVar23;
      goto LAB_1400bb3e0;
    }
LAB_1400bbbaa:
    uVar12 = 1;
    goto LAB_1400bb7db;
  }
  lVar4 = 1;
  ppuVar18 = (undefined **)0x0;
LAB_1400bb3e0:
  ppuVar16 = (undefined **)param_1[2];
  ppuVar17 = (undefined **)((longlong)ppuVar16 * 0x18);
  local_188 = ppuVar18;
  local_180 = lVar4;
  local_178 = ppuVar23;
  if ((undefined **)0x555555555555555 < ppuVar16) {
LAB_1400bb417:
    uVar12 = 0;
    ppuVar23 = ppuVar17;
    goto LAB_1400bb7db;
  }
  lVar11 = param_1[1];
  local_1f8 = lVar5;
  if (ppuVar17 == (undefined **)0x0) {
    lVar5 = 8;
    local_280 = (undefined **)0x0;
  }
  else {
    lVar5 = FUN_140361f10(0);
    local_280 = ppuVar16;
    if (lVar5 == 0) {
      uVar12 = 8;
      ppuVar23 = ppuVar17;
      goto LAB_1400bb7db;
    }
  }
  if (ppuVar16 == (undefined **)0x0) {
    ppuVar16 = (undefined **)0x0;
  }
  else {
    lVar21 = 0x10;
    ppuVar17 = ppuVar16;
    local_278 = lVar4;
    local_270 = ppuVar18;
    local_268 = param_1;
    do {
      uVar12 = 0;
      ppuVar18 = *(undefined ***)(lVar11 + lVar21);
      if ((longlong)ppuVar18 < 0) goto LAB_1400bb7d8;
      if (ppuVar18 == (undefined **)0x0) {
        ppuVar6 = (undefined **)0x1;
        ppuVar14 = (undefined **)0x0;
      }
      else {
        uVar12 = *(undefined8 *)(lVar11 + -8 + lVar21);
        ppuVar6 = (undefined **)FUN_140361f10(0,ppuVar18);
        if (ppuVar6 == (undefined **)0x0) {
          uVar12 = 1;
          ppuVar6 = ppuVar18;
          goto LAB_1400bb7d8;
        }
        FUN_140469a10(ppuVar6,uVar12,ppuVar18);
        ppuVar14 = ppuVar18;
      }
      *(undefined ***)(lVar5 + -0x10 + lVar21) = ppuVar14;
      *(undefined ***)(lVar5 + -8 + lVar21) = ppuVar6;
      *(undefined ***)(lVar5 + lVar21) = ppuVar18;
      lVar21 = lVar21 + 0x18;
      ppuVar17 = (undefined **)((longlong)ppuVar17 - 1);
    } while (ppuVar17 != (undefined **)0x0);
    ppuVar18 = local_270;
    lVar4 = local_278;
    param_1 = local_268;
  }
  FUN_1400bbbdb(&local_128);
  local_128 = local_280;
  local_120 = lVar5;
  local_118 = ppuVar16;
  FUN_140373ec0(local_1d8);
  ppuVar17 = local_1d8[2];
  ppuVar6 = local_1d8[1];
  if (local_1d8[0] == (undefined **)0xffffffffffffffff) {
    puVar7 = (ulonglong *)FUN_140361f10(0,8);
    if (puVar7 == (ulonglong *)0x0) {
      uVar12 = 8;
      goto LAB_1400bbb5b;
    }
    *puVar7 = (ulonglong)ppuVar6;
    FUN_1400011d8(ppuVar18,lVar4,1,1);
    goto LAB_1400bb651;
  }
  local_200 = local_1d8[0];
  local_1d8[0] = &local_248;
  local_248 = (undefined *)0x0;
  local_240 = 1;
  local_238 = (undefined **)0x0;
  local_1d8[2] = (undefined **)0x60000020;
  local_1d8[1] = &PTR_DAT_140542088;
  local_280 = ppuVar6;
  cVar3 = FUN_14001db50(ppuVar6,ppuVar17);
  ppuVar17 = local_238;
  lVar11 = local_240;
  puVar2 = local_248;
  if (cVar3 != '\0') {
    ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000;
    pcVar13 = "a Display implementation returned an error unexpectedly";
    ppuVar6 = (undefined **)&DAT_14053ecc8;
    plVar22 = (longlong *)&local_281;
    uVar12 = 0x37;
    goto LAB_1400bbb4a;
  }
  if ((longlong)local_238 < 0) goto LAB_1400bb417;
  lVar21 = 1;
  local_250 = (undefined **)0x1;
  local_278 = lVar4;
  local_270 = ppuVar18;
  local_268 = param_1;
  if (local_238 != (undefined **)0x0) {
    lVar21 = FUN_140361f10(0,local_238);
    if (lVar21 != 0) {
      FUN_140469a10(lVar21,lVar11,ppuVar17);
      local_208 = ppuVar17;
      goto LAB_1400bb6d2;
    }
LAB_1400bbbc1:
    uVar12 = 1;
    ppuVar23 = ppuVar17;
    goto LAB_1400bb7db;
  }
  local_208 = (undefined **)0x0;
LAB_1400bb6d2:
  local_160 = ppuVar17;
  local_258 = lVar21;
  local_170 = local_208;
  local_168 = lVar21;
  FUN_1400011d8(puVar2,lVar11,1,1);
  FUN_1403eb968(local_1d8,lVar5,ppuVar16);
  lVar5 = local_278;
  ppuVar18 = local_1d8[2];
  if (local_1d8[0] == (undefined **)0xffffffffffffffff) {
    ppuVar18 = (undefined **)0x0;
  }
  ppuVar14 = local_1d8[0];
  ppuVar16 = local_1d8[1];
  if (local_1d8[0] == (undefined **)0xffffffffffffffff) {
    ppuVar14 = (undefined **)0x0;
    ppuVar16 = (undefined **)0x8;
  }
  ppuVar9 = (undefined **)0x0;
  if (ppuVar23 != (undefined **)0x0) {
    ppuVar6 = (undefined **)FUN_140361f10(0,ppuVar23);
    if (ppuVar6 == (undefined **)0x0) goto LAB_1400bbbaa;
    local_250 = ppuVar6;
    FUN_140469a10(ppuVar6,lVar5,ppuVar23);
    ppuVar9 = ppuVar23;
  }
  if (ppuVar17 == (undefined **)0x0) {
    local_260 = 1;
    ppuVar8 = (undefined **)0x0;
  }
  else {
    lVar4 = FUN_140361f10(0,ppuVar17);
    if (lVar4 == 0) goto LAB_1400bbbc1;
    local_260 = lVar4;
    FUN_140469a10(lVar4,local_258,ppuVar17);
    ppuVar8 = ppuVar17;
  }
  ppuVar6 = (undefined **)((longlong)ppuVar18 * 0x18);
  if ((undefined **)0x555555555555555 < ppuVar18) {
    uVar12 = 0;
LAB_1400bb7d8:
    ppuVar23 = ppuVar6;
LAB_1400bb7db:
    FUN_14046a627(uVar12,ppuVar23);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_210 = ppuVar8;
  if (ppuVar6 == (undefined **)0x0) {
    local_1a0 = 8;
    ppuVar8 = (undefined **)0x0;
  }
  else {
    local_1a0 = FUN_140361f10(0,ppuVar6);
    ppuVar8 = ppuVar18;
    if (local_1a0 == 0) {
      uVar12 = 8;
      goto LAB_1400bb7d8;
    }
  }
  local_220 = ppuVar14;
  local_218 = ppuVar9;
  if (ppuVar18 == (undefined **)0x0) {
    ppuVar6 = (undefined **)0x0;
  }
  else {
    lVar5 = 0x10;
    ppuVar6 = ppuVar18;
    local_230 = ppuVar8;
    do {
      uVar12 = 0;
      ppuVar14 = *(undefined ***)((longlong)ppuVar16 + lVar5);
      if ((longlong)ppuVar14 < 0) {
LAB_1400bbbd3:
        ppuVar23 = ppuVar8;
        goto LAB_1400bb7db;
      }
      if (ppuVar14 == (undefined **)0x0) {
        ppuVar8 = (undefined **)0x1;
        ppuVar9 = (undefined **)0x0;
      }
      else {
        uVar12 = *(undefined8 *)((longlong)ppuVar16 + lVar5 + -8);
        local_228 = local_1a0;
        ppuVar8 = (undefined **)FUN_140361f10(0,ppuVar14);
        if (ppuVar8 == (undefined **)0x0) {
          uVar12 = 1;
          ppuVar8 = ppuVar14;
          goto LAB_1400bbbd3;
        }
        FUN_140469a10(ppuVar8,uVar12,ppuVar14);
        ppuVar9 = ppuVar14;
        local_1a0 = local_228;
      }
      *(undefined ***)(local_1a0 + -0x10 + lVar5) = ppuVar9;
      *(undefined ***)(local_1a0 + -8 + lVar5) = ppuVar8;
      *(undefined ***)(local_1a0 + lVar5) = ppuVar14;
      lVar5 = lVar5 + 0x18;
      ppuVar6 = (undefined **)((longlong)ppuVar6 + -1);
    } while (ppuVar6 != (undefined **)0x0);
    ppuVar6 = ppuVar18;
    ppuVar8 = local_230;
    lVar5 = local_278;
  }
  FUN_140001290(8,0);
  FUN_1400011d8(0,8,8,0x18);
  FUN_140001290(ppuVar16,ppuVar18);
  FUN_1400011d8(local_220,ppuVar16,8,0x18);
  FUN_1400011d8(0,1,1,1);
  local_1f0 = local_250;
  local_1e0 = local_210;
  local_1b8 = local_260;
  local_1b0 = ppuVar17;
  local_190 = 0;
  local_1d8[3] = local_210;
  local_1d8[1] = local_250;
  local_1d8[0] = local_218;
  local_1e8 = ppuVar23;
  local_1d8[2] = ppuVar23;
  local_1a8 = ppuVar8;
  local_198 = ppuVar6;
  FUN_140193de0(&local_248,*(longlong *)(local_1f8 + 0x14b8) + 0x10);
  lVar4 = local_240;
  if ((int)local_248 == 1) {
    plVar22 = &local_108;
    local_108 = local_240;
    local_100 = local_238._0_1_;
    ppuVar23 = &PTR_s____cargo_registry_src_index_crat_1404e5b30;
    pcVar13 = "called `Result::unwrap()` on an `Err` value";
    ppuVar6 = &PTR_LAB_14053e8e8;
    uVar12 = 0x2b;
LAB_1400bbb4a:
    FUN_14046c2c0(pcVar13,uVar12,plVar22,ppuVar6,ppuVar23);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar19 = CONCAT71((int7)((ulonglong)ppuVar18 >> 8),local_238._0_1_);
  lVar11 = local_240 + 8;
  cVar3 = FUN_140082af7(lVar11,&DAT_1404e5508);
  ppuVar6 = local_280;
  if (cVar3 == '\0') {
    puVar10 = (undefined8 *)FUN_140361f10(0,0x50);
    if (puVar10 == (undefined8 *)0x0) {
      uVar12 = 0x50;
LAB_1400bbb5b:
      FUN_14046a644(8,uVar12);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    pppuVar20 = local_1d8;
    puVar15 = puVar10;
    for (lVar21 = 10; lVar21 != 0; lVar21 = lVar21 + -1) {
      *puVar15 = *pppuVar20;
      pppuVar20 = pppuVar20 + 1;
      puVar15 = puVar15 + 1;
    }
    puVar15 = &DAT_1404e5508;
    lVar11 = FUN_140082ba0(lVar11,&DAT_1404e5508,puVar10,&PTR_FUN_1404e5c68);
    if (lVar11 != 0) {
      if ((code *)*puVar15 != (code *)0x0) {
        (*(code *)*puVar15)(lVar11);
      }
      if (puVar15[1] != 0) {
        FUN_140006e1f(lVar11,puVar15[2]);
      }
    }
    FUN_1400246e3(lVar4,uVar19 & 0xffffffff);
    ppuVar6 = local_280;
  }
  else {
    FUN_1400246e3(lVar4,uVar19 & 0xffffffff);
    FUN_1400bbc1e(local_1d8);
  }
  FUN_1400011d8(local_200,ppuVar6,1,1);
  FUN_1400011d8(local_270,lVar5,1,1);
  param_1 = local_268;
  if (local_208 != (undefined **)0xffffffffffffffff) {
    FUN_1400011d8(local_208,local_258,1,1);
  }
  puVar7 = (ulonglong *)0x0;
LAB_1400bb651:
  FUN_1400bbbdb(local_158);
  FUN_1400bbbdb(&local_128);
  FUN_14008415a(local_f0);
  FUN_140001290(param_1[1],param_1[2]);
  FUN_1400011d8(*param_1,param_1[1],8,0x18);
  if (param_1[3] != -1) {
    FUN_1400011d8(param_1[3],param_1[4],1,1);
  }
  return puVar7;
}


