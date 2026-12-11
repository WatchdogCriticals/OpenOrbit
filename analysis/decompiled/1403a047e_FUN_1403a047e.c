// FUN_1403a047e @ 1403a047e size=1861

void FUN_1403a047e(undefined8 *param_1,undefined8 *param_2,uint param_3,undefined8 *param_4)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 **ppuVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  char *pcVar13;
  longlong lVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  longlong *plVar17;
  undefined8 **ppuVar18;
  longlong *plVar19;
  undefined **ppuVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  bool bVar23;
  longlong local_290;
  ulonglong local_280;
  undefined8 *local_270;
  undefined8 *local_268;
  undefined4 local_25c;
  undefined8 *local_258;
  undefined8 *local_250;
  undefined8 *local_248;
  undefined8 local_240;
  ulonglong local_238;
  uint local_230;
  longlong local_228 [11];
  longlong local_1d0 [10];
  longlong local_180 [10];
  undefined8 *local_130 [2];
  ulonglong local_120;
  longlong local_e0 [10];
  longlong local_90 [10];
  
  puVar9 = (undefined8 *)*param_2;
  local_250 = param_2;
  local_230 = param_3;
  if (puVar9 != (undefined8 *)0x0) {
    lVar11 = param_2[1];
    do {
      local_238 = (ulonglong)*(ushort *)((longlong)puVar9 + 0x3fe);
      lVar14 = (ulonglong)*(ushort *)((longlong)puVar9 + 0x3fe) << 2;
      uVar22 = 0xffffffffffffffff;
      do {
        if (lVar14 == 0) goto LAB_1403a04f0;
        uVar1 = *(uint *)((longlong)puVar9 + uVar22 * 4 + 0x3d4);
        uVar22 = uVar22 + 1;
        lVar14 = lVar14 + -4;
      } while ((char)((uVar1 < param_3) - (param_3 < uVar1)) == '\x01');
      local_238 = uVar22;
      if (uVar1 < param_3 == param_3 < uVar1) {
        puVar7 = puVar9 + uVar22 * 0xb + 1;
        for (lVar11 = 0xb; lVar11 != 0; lVar11 = lVar11 + -1) {
          *param_1 = *puVar7;
          puVar7 = puVar7 + 1;
          param_1 = param_1 + 1;
        }
        puVar9 = puVar9 + uVar22 * 0xb + 1;
        for (lVar11 = 0xb; lVar11 != 0; lVar11 = lVar11 + -1) {
          *puVar9 = *param_4;
          param_4 = param_4 + 1;
          puVar9 = puVar9 + 1;
        }
        return;
      }
LAB_1403a04f0:
      bVar23 = lVar11 == 0;
      lVar11 = lVar11 + -1;
      if (bVar23) goto LAB_1403a05b3;
      puVar9 = (undefined8 *)puVar9[local_238 + 0x80];
    } while( true );
  }
  local_248 = (undefined8 *)0x0;
  puVar9 = (undefined8 *)FUN_1403a22df();
  *puVar9 = 0;
  *(undefined2 *)((longlong)puVar9 + 0x3fe) = 0;
  *param_2 = puVar9;
  param_2[1] = 0;
  uVar22 = (ulonglong)*(ushort *)((longlong)puVar9 + 0x3fe);
  if (uVar22 < 0xb) {
    *(ushort *)((longlong)puVar9 + 0x3fe) = *(ushort *)((longlong)puVar9 + 0x3fe) + 1;
    *(uint *)((longlong)puVar9 + uVar22 * 4 + 0x3d0) = param_3;
    puVar9 = puVar9 + uVar22 * 0xb;
    for (lVar11 = 0xb; puVar9 = puVar9 + 1, lVar11 != 0; lVar11 = lVar11 + -1) {
      *puVar9 = *param_4;
      param_4 = param_4 + 1;
    }
    goto LAB_1403a0594;
  }
  ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405773b8;
LAB_1403a0b1f:
  pcVar13 = &DAT_140577398;
  uVar15 = 0x20;
LAB_1403a0b24:
  FUN_14046c120(pcVar13,uVar15,ppuVar20);
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
LAB_1403a05b3:
  local_240 = 0;
  local_248 = puVar9;
  if (*(ushort *)((longlong)puVar9 + 0x3fe) < 0xb) {
    FUN_1403a2468(local_228,&local_248,param_3,param_4);
LAB_1403a0594:
    param_2[2] = param_2[2] + 1;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  uVar22 = local_238;
  if (local_238 < 5) {
    uVar16 = 4;
    bVar23 = false;
  }
  else if (local_238 == 5) {
    bVar23 = false;
    uVar16 = 5;
  }
  else if (local_238 == 6) {
    uVar16 = 5;
    bVar23 = true;
    uVar22 = 0;
  }
  else {
    uVar16 = 6;
    bVar23 = true;
    uVar22 = local_238 - 7;
  }
  local_258 = param_1;
  puVar7 = (undefined8 *)FUN_1403a22df();
  *puVar7 = 0;
  *(undefined2 *)((longlong)puVar7 + 0x3fe) = 0;
  uVar21 = ~uVar16 + (ulonglong)*(ushort *)((longlong)puVar9 + 0x3fe);
  *(short *)((longlong)puVar7 + 0x3fe) = (short)uVar21;
  uVar6 = *(undefined4 *)((longlong)puVar9 + uVar16 * 4 + 0x3d0);
  lVar11 = puVar9[uVar16 * 0xb + 1];
  plVar19 = puVar9 + uVar16 * 0xb + 2;
  plVar17 = local_228;
  for (lVar14 = 10; lVar14 != 0; lVar14 = lVar14 + -1) {
    *plVar17 = *plVar19;
    plVar19 = plVar19 + 1;
    plVar17 = plVar17 + 1;
  }
  if (0xb < uVar21) {
    ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577328;
    uVar15 = 0xb;
LAB_1403a0b51:
    FUN_14046c060(0,uVar21,uVar15,ppuVar20);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  FUN_140469a10(puVar7 + 0x7a,(longlong)puVar9 + uVar16 * 4 + 0x3d4,uVar21 * 4);
  FUN_140469a10(puVar7 + 1,puVar9 + (uVar16 + 1) * 0xb + 1,uVar21 * 0x58);
  *(short *)((longlong)puVar9 + 0x3fe) = (short)uVar16;
  plVar19 = local_228;
  plVar17 = local_180;
  for (lVar14 = 10; lVar14 != 0; lVar14 = lVar14 + -1) {
    *plVar17 = *plVar19;
    plVar19 = plVar19 + 1;
    plVar17 = plVar17 + 1;
  }
  local_130[0] = puVar9;
  if (bVar23) {
    local_130[0] = puVar7;
  }
  local_130[1] = (undefined8 *)0x0;
  local_120 = uVar22;
  FUN_1403a2468(local_228,local_130,param_3,param_4);
  param_1 = local_258;
  if (lVar11 == -1) goto LAB_1403a0594;
  plVar19 = local_180;
  plVar17 = local_1d0;
  for (lVar14 = 10; lVar14 != 0; lVar14 = lVar14 + -1) {
    *plVar17 = *plVar19;
    plVar19 = plVar19 + 1;
    plVar17 = plVar17 + 1;
  }
  puVar10 = (undefined8 *)*puVar9;
  if (puVar10 == (undefined8 *)0x0) {
    local_290 = 0;
  }
  else {
    local_290 = 0;
    do {
      param_1 = local_258;
      uVar2 = *(ushort *)((longlong)puVar9 + 0x3fc);
      local_280 = (ulonglong)uVar2;
      local_228[0] = lVar11;
      plVar19 = local_228;
      plVar17 = local_1d0;
      for (lVar11 = 10; plVar19 = plVar19 + 1, lVar11 != 0; lVar11 = lVar11 + -1) {
        *plVar19 = *plVar17;
        plVar17 = plVar17 + 1;
      }
      uVar3 = *(ushort *)((longlong)puVar10 + 0x3fe);
      if (uVar3 < 0xb) {
        FUN_1403a230a(puVar10,local_280,uVar6,local_228,puVar7);
        goto LAB_1403a0594;
      }
      uVar22 = 4;
      if (uVar2 < 5) {
LAB_1403a082f:
        ppuVar8 = &local_268;
      }
      else {
        if (uVar2 == 5) {
          uVar22 = 5;
          goto LAB_1403a082f;
        }
        if (uVar2 == 6) {
          uVar22 = 5;
          local_280 = 0;
        }
        else {
          local_280 = local_280 - 7;
          uVar22 = 6;
        }
        ppuVar8 = &local_270;
      }
      local_25c = uVar6;
      puVar9 = (undefined8 *)FUN_1403a243d();
      *puVar9 = 0;
      *(undefined2 *)((longlong)puVar9 + 0x3fe) = 0;
      uVar21 = ~uVar22 + (ulonglong)*(ushort *)((longlong)puVar10 + 0x3fe);
      *(short *)((longlong)puVar9 + 0x3fe) = (short)uVar21;
      uVar6 = *(undefined4 *)((longlong)puVar10 + uVar22 * 4 + 0x3d0);
      lVar11 = puVar10[uVar22 * 0xb + 1];
      plVar19 = puVar10 + uVar22 * 0xb + 2;
      plVar17 = local_180;
      for (lVar14 = 10; lVar14 != 0; lVar14 = lVar14 + -1) {
        *plVar17 = *plVar19;
        plVar19 = plVar19 + 1;
        plVar17 = plVar17 + 1;
      }
      if (0xb < uVar21) {
        ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577328;
        uVar15 = 0xb;
        goto LAB_1403a0b51;
      }
      FUN_140469a10(puVar9 + 0x7a,(longlong)puVar10 + uVar22 * 4 + 0x3d4,uVar21 * 4);
      FUN_140469a10(puVar9 + 1,puVar10 + (uVar22 + 1) * 0xb + 1,uVar21 * 0x58);
      *(short *)((longlong)puVar10 + 0x3fe) = (short)uVar22;
      plVar19 = local_180;
      ppuVar18 = local_130;
      for (lVar14 = 10; lVar14 != 0; lVar14 = lVar14 + -1) {
        *ppuVar18 = (undefined8 *)*plVar19;
        plVar19 = plVar19 + 1;
        ppuVar18 = ppuVar18 + 1;
      }
      uVar21 = (ulonglong)*(ushort *)((longlong)puVar9 + 0x3fe) + 1;
      if (0xb < (ulonglong)*(ushort *)((longlong)puVar9 + 0x3fe)) {
        ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576a68;
        uVar15 = 0xc;
        goto LAB_1403a0b51;
      }
      if ((uint)uVar3 - (int)uVar22 != (int)uVar21) {
        pcVar13 = "assertion failed: src.len() == dst.len()";
        ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576ce8;
        uVar15 = 0x28;
        goto LAB_1403a0b24;
      }
      local_290 = local_290 + 1;
      FUN_140469a10(puVar9 + 0x80,puVar10 + uVar22 + 0x81,(int)uVar21 * 8);
      uVar22 = 0;
      do {
        puVar4 = (undefined8 *)puVar9[uVar22 + 0x80];
        *puVar4 = puVar9;
        *(short *)((longlong)puVar4 + 0x3fc) = (short)uVar22;
        uVar22 = uVar22 + 1;
      } while (uVar21 != uVar22);
      ppuVar18 = local_130;
      plVar19 = local_90;
      for (lVar14 = 10; lVar14 != 0; lVar14 = lVar14 + -1) {
        *plVar19 = (longlong)*ppuVar18;
        ppuVar18 = ppuVar18 + 1;
        plVar19 = plVar19 + 1;
      }
      local_270 = puVar9;
      local_268 = puVar10;
      FUN_1403a230a(*ppuVar8,local_280,local_25c,local_228,puVar7);
      plVar19 = local_90;
      plVar17 = local_e0;
      for (lVar14 = 10; lVar14 != 0; lVar14 = lVar14 + -1) {
        *plVar17 = *plVar19;
        plVar19 = plVar19 + 1;
        plVar17 = plVar17 + 1;
      }
      param_1 = local_258;
      if (lVar11 == -1) goto LAB_1403a0594;
      plVar19 = local_e0;
      plVar17 = local_1d0;
      for (lVar14 = 10; lVar14 != 0; lVar14 = lVar14 + -1) {
        *plVar17 = *plVar19;
        plVar19 = plVar19 + 1;
        plVar17 = plVar17 + 1;
      }
      puVar10 = (undefined8 *)*local_268;
      puVar9 = local_268;
      puVar7 = local_270;
    } while (puVar10 != (undefined8 *)0x0);
  }
  param_1 = local_258;
  puVar9 = (undefined8 *)*param_2;
  if (puVar9 == (undefined8 *)0x0) {
    ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576df0;
LAB_1403a0b91:
    FUN_14046c1e0(ppuVar20);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  lVar14 = param_2[1];
  puVar10 = (undefined8 *)FUN_1403a243d();
  *puVar10 = 0;
  *(undefined2 *)((longlong)puVar10 + 0x3fe) = 0;
  puVar10[0x80] = puVar9;
  lVar12 = lVar14 + 1;
  if (lVar12 == 0) {
    ppuVar20 = (undefined **)&DAT_140576a00;
    goto LAB_1403a0b91;
  }
  *puVar9 = puVar10;
  *(undefined2 *)((longlong)puVar9 + 0x3fc) = 0;
  *param_2 = puVar10;
  param_2[1] = lVar12;
  if (local_290 != lVar14) {
    pcVar13 = &DAT_1405773d0;
    ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577400;
    uVar15 = 0x30;
    goto LAB_1403a0b24;
  }
  uVar2 = *(ushort *)((longlong)puVar10 + 0x3fe);
  uVar22 = (ulonglong)uVar2;
  if (uVar22 < 0xb) {
    *(ushort *)((longlong)puVar10 + 0x3fe) = uVar2 + 1;
    *(undefined4 *)((longlong)puVar10 + uVar22 * 4 + 0x3d0) = uVar6;
    puVar10[uVar22 * 0xb + 1] = lVar11;
    plVar19 = local_1d0;
    plVar17 = puVar10 + uVar22 * 0xb + 2;
    for (lVar11 = 10; lVar11 != 0; lVar11 = lVar11 + -1) {
      *plVar17 = *plVar19;
      plVar19 = plVar19 + 1;
      plVar17 = plVar17 + 1;
    }
    puVar10[uVar22 + 0x81] = puVar7;
    *puVar7 = puVar10;
    *(ushort *)((longlong)puVar7 + 0x3fc) = uVar2 + 1;
    goto LAB_1403a0594;
  }
  ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577418;
  goto LAB_1403a0b1f;
}


