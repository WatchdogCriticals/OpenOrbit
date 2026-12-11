// FUN_14030ade5 @ 14030ade5 size=5434

void FUN_14030ade5(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  code *pcVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  ulonglong *puVar15;
  ulonglong *puVar16;
  ulonglong *puVar17;
  int iVar18;
  ulonglong uVar19;
  undefined8 *puVar20;
  ulonglong *puVar21;
  ulonglong *puVar22;
  ulonglong uVar23;
  char *pcVar24;
  longlong lVar25;
  undefined8 uVar26;
  ulonglong *puVar27;
  ulonglong *puVar28;
  ulonglong *unaff_RBP;
  ulonglong *puVar29;
  longlong lVar30;
  longlong lVar31;
  ulonglong *unaff_RSI;
  ulonglong *puVar32;
  ulonglong *puVar33;
  ulonglong *puVar34;
  undefined **ppuVar35;
  ulonglong *unaff_R12;
  byte *pbVar36;
  ulonglong *puVar37;
  longlong lVar38;
  ulonglong *puVar39;
  ulonglong uVar40;
  longlong lVar41;
  ulonglong *puVar42;
  ulonglong *unaff_R15;
  ulonglong *local_288;
  ulonglong *local_280;
  ulonglong *local_278;
  ulonglong *local_260;
  ulonglong *local_258;
  longlong local_250;
  undefined8 *local_248;
  undefined8 *local_238;
  longlong local_230;
  undefined8 *local_220;
  ulonglong *local_218;
  ulonglong *puStack_210;
  ulonglong *puStack_208;
  ulonglong *puStack_200;
  undefined8 uStack_1f8;
  ulonglong *local_1f0;
  undefined8 local_1e8;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  ulonglong *local_1a8;
  ulonglong *puStack_1a0;
  ulonglong *local_198;
  ulonglong *puStack_190;
  ulonglong *local_188;
  ulonglong *local_180;
  ulonglong *local_178;
  ulonglong *local_170;
  ulonglong *local_168;
  ulonglong local_160;
  ulonglong *local_158;
  ulonglong *local_150;
  ulonglong *local_148;
  undefined8 *local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  ulonglong *local_118;
  ulonglong *local_110;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong *local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  ulonglong *local_d0;
  undefined8 *local_c8;
  ulonglong *local_c0;
  ulonglong *local_b8;
  ulonglong *puStack_b0;
  ulonglong *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  ulonglong *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulonglong *local_78;
  longlong local_58;
  ulonglong *local_50;
  ulonglong *local_48;
  
  puVar34 = (ulonglong *)*param_2;
  puVar37 = (ulonglong *)0xfffffffffffffffe;
  if (puVar34 == (ulonglong *)param_2[1]) goto LAB_14030b247;
  plVar6 = (longlong *)param_2[2];
  *param_2 = puVar34 + 3;
  pbVar36 = (byte *)puVar34[1];
  puVar21 = (ulonglong *)puVar34[2];
  uStack_90 = (ulonglong *)CONCAT71(uStack_90._1_7_,5);
  puVar32 = (ulonglong *)0x800000000000001f;
  local_98 = (ulonglong *)0x800000000000001f;
  uStack_130 = (ulonglong *)CONCAT71(uStack_130._1_7_,5);
  local_138 = (ulonglong *)0x800000000000001f;
  local_140 = param_1;
  if (puVar21 == (ulonglong *)0x0) goto LAB_14030b1ab;
  if (((~*pbVar36 & 0x1f) == 0) || (puVar21 == (ulonglong *)0x1)) goto LAB_14030b1ab;
  bVar3 = pbVar36[1];
  puVar34 = (ulonglong *)(ulonglong)bVar3;
  if (-1 < (char)bVar3) {
    lVar25 = 2;
    goto LAB_14030ae88;
  }
  puVar33 = (ulonglong *)(ulonglong)(bVar3 - 0x81);
  puVar34 = puVar33;
  if (3 < bVar3 - 0x81) goto LAB_14030b1ab;
  puVar34 = (ulonglong *)
            ((longlong)&switchD_14030b0bc::switchdataD_140583650 +
            (longlong)(int)(&switchD_14030b0bc::switchdataD_140583650)[(longlong)puVar33]);
  switch(puVar33) {
  case (ulonglong *)0x0:
    if ((puVar21 < (ulonglong *)0x3) ||
       (puVar34 = (ulonglong *)(ulonglong)pbVar36[2], -1 < (char)pbVar36[2])) break;
    lVar25 = 3;
LAB_14030ae88:
    unaff_RBP = (ulonglong *)((longlong)puVar34 + lVar25);
    if (puVar21 < unaff_RBP) break;
    if (*pbVar36 != 0x30) goto LAB_14030b1ea;
    local_f8 = (ulonglong *)(pbVar36 + lVar25);
    local_e8 = (ulonglong *)0x0;
    unaff_R12 = &local_1d8;
    uStack_f0 = puVar34;
    FUN_14040d05b(unaff_R12,&local_f8,0xffffffff);
    puVar29 = puStack_1a0;
    puVar28 = local_1a8;
    puVar17 = uStack_1b0;
    puVar16 = local_1b8;
    puVar15 = uStack_1c0;
    puVar33 = local_1c8;
    puVar34 = local_1d8;
    local_278 = local_1c8;
    unaff_RSI = local_1b8;
    if (local_1d8 == (ulonglong *)0x0) {
      FUN_14040b347(&local_138);
      unaff_RBP = puStack_1a0;
      puVar32 = uStack_1d0;
      unaff_R12 = uStack_1c0;
      puVar21 = local_1a8;
      unaff_R15 = uStack_1b0;
      goto LAB_14030b204;
    }
    if (local_e8 != uStack_f0) {
      local_278 = uStack_130;
      unaff_R15 = local_1d8;
      goto LAB_14030b204;
    }
    local_150 = uStack_1d0;
    FUN_14040b347(&local_138);
    local_138 = puVar33;
    uStack_130 = puVar15;
    local_128 = puVar16;
    uStack_120 = puVar17;
    local_118 = puVar28;
    local_110 = puVar29;
    local_218 = (ulonglong *)&DAT_8000000000000000;
    FUN_14040f169(&local_1d8,puVar34,local_150,&local_218,&local_138);
    unaff_R12 = local_180;
    puStack_b0 = puStack_190;
    local_b8 = local_198;
    puVar17 = puStack_1a0;
    puVar16 = local_1a8;
    puVar15 = uStack_1b0;
    puVar33 = uStack_1c0;
    puVar32 = local_1c8;
    puVar34 = uStack_1d0;
    local_278 = local_1c8;
    if (local_1d8 == (ulonglong *)0x0) {
      unaff_RBP = puStack_1a0;
      unaff_RSI = local_1b8;
      puVar32 = uStack_1d0;
      unaff_R12 = uStack_1c0;
      puVar21 = local_1a8;
      unaff_R15 = uStack_1b0;
      goto LAB_14030b204;
    }
    local_150 = local_1d8;
    local_50 = local_178;
    local_258 = local_1a8;
    local_48 = local_1b8;
    local_148 = local_188;
    if (local_188 != (ulonglong *)0x0) {
      local_280 = puStack_190;
      FUN_1404102c4(&local_1d8,local_188,local_180);
      if (local_1d8 != (ulonglong *)0xffffffffffffffff) {
        local_278 = uStack_1d0;
        unaff_RBP = local_1a8;
        unaff_RSI = uStack_1c0;
        puVar32 = local_1d8;
        unaff_R12 = local_1c8;
        puVar21 = uStack_1b0;
        unaff_R15 = local_1b8;
        goto LAB_14030b204;
      }
    }
    if (unaff_RBP == puVar21) {
      local_260 = unaff_R12;
      FUN_14040b347(&local_98);
      local_1d8 = (ulonglong *)0xffffffffffffffff;
      local_a8 = (ulonglong *)0x0;
      uStack_a0 = &local_1d8;
      FUN_1404112ab(&local_218);
      puVar21 = local_218;
      if (local_218 == (ulonglong *)0x2) {
        if (local_1d8 == (ulonglong *)0xffffffffffffffff) {
          local_1d8 = (ulonglong *)0x0;
          uStack_1d0 = (ulonglong *)&DAT_00000008;
          local_168 = (ulonglong *)0x0;
          local_1c8 = (ulonglong *)0x0;
          local_220 = (undefined8 *)&DAT_00000008;
          puVar28 = (ulonglong *)0x0;
LAB_14030b5a4:
          puVar37 = uStack_1d0;
          local_b8 = local_1d8;
          puStack_b0 = uStack_1d0;
          local_a8 = puVar28;
          if (puVar28 != (ulonglong *)0x0) {
            if (puVar28 != (ulonglong *)0x1) {
              if (&DAT_00000014 < puVar28) {
                FUN_140411ba5(uStack_1d0,puVar28);
              }
              else {
                lVar25 = 0x50;
                do {
                  FUN_140412e6f(puVar37,(byte *)((longlong)puVar37 + lVar25));
                  lVar25 = lVar25 + 0x50;
                } while ((longlong)puVar28 * 0x50 != lVar25);
              }
            }
            local_248 = (undefined8 *)FUN_14040c441();
            *local_248 = 0;
            *(undefined2 *)((longlong)local_248 + 0x37a) = 0;
            local_288 = puVar37 + (longlong)puVar28 * 10;
            local_188 = puVar37;
            local_180 = puVar37;
            local_178 = local_b8;
            local_170 = local_288;
            local_230 = 0;
            local_250 = 0;
            puVar21 = (ulonglong *)0xffffffffffffffff;
            local_238 = local_248;
LAB_14030b658:
            do {
              uStack_1c0 = (ulonglong *)0xffffffffffffffff;
              if (puVar21 == (ulonglong *)0xffffffffffffffff) {
                if (puVar37 != local_288) {
                  puVar28 = puVar37 + 10;
                  local_180 = puVar28;
                  puVar39 = (ulonglong *)puVar37[1];
                  puVar27 = (ulonglong *)puVar37[2];
                  puVar21 = (ulonglong *)puVar37[3];
                  puVar29 = puVar37 + 4;
                  puVar22 = puVar37;
                  goto LAB_14030b6b9;
                }
LAB_14030ba95:
                if (local_288 != puVar37) {
                  uVar40 = (ulonglong)((longlong)local_288 - (longlong)puVar37) / 0x50;
                  do {
                    FUN_14040c395(puVar37);
                    puVar37 = puVar37 + 10;
                    uVar40 = uVar40 - 1;
                  } while (uVar40 != 0);
                }
                FUN_1400011d8(local_178,local_188,8,0x50);
                if (local_230 != 0) {
                  lVar25 = local_230;
                  puVar20 = local_238;
                  do {
                    uVar40 = (ulonglong)*(ushort *)((longlong)puVar20 + 0x37a);
                    if (uVar40 == 0) {
                      pcVar24 = "assertion failed: len > 0";
                      ppuVar35 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405728e8;
                      uVar26 = 0x19;
                      goto LAB_14030c0c6;
                    }
                    puVar9 = (undefined8 *)puVar20[uVar40 + 0x70];
                    lVar25 = lVar25 + -1;
                    uVar4 = *(ushort *)((longlong)puVar9 + 0x37a);
                    if ((ulonglong)uVar4 < 5) {
                      uVar7 = puVar20[uVar40 + 0x6f];
                      lVar38 = 5 - (ulonglong)uVar4;
                      uVar5 = *(ushort *)(uVar7 + 0x37a);
                      if (uVar5 < (ushort)lVar38) {
                        pcVar24 = "assertion failed: old_left_len >= count";
                        ppuVar35 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405770d0;
                        uVar26 = 0x27;
                        goto LAB_14030c0c6;
                      }
                      lVar31 = uVar40 - 1;
                      lVar30 = (ulonglong)uVar5 - lVar38;
                      *(short *)(uVar7 + 0x37a) = (short)lVar30;
                      *(undefined2 *)((longlong)puVar9 + 0x37a) = 5;
                      puVar2 = puVar9 + lVar38 * 3 + 1;
                      FUN_140469a10(puVar2,puVar9 + 1,(uint)uVar4 * 0x18);
                      FUN_140469a10(puVar9 + lVar38 * 7 + 0x22,puVar9 + 0x22,(ulonglong)uVar4 * 0x38
                                   );
                      local_58 = lVar30 + 1;
                      lVar41 = (ulonglong)uVar5 - local_58;
                      local_158 = (ulonglong *)(uVar7 + lVar30 * 0x18 + 0x20);
                      FUN_140469a10(puVar9 + 1,local_158,(ulonglong)(uint)((int)lVar41 * 8) * 3);
                      lVar30 = uVar7 + lVar30 * 0x38;
                      local_160 = uVar7;
                      FUN_140469a10(puVar9 + 0x22,lVar30 + 0x148,lVar41 * 0x38);
                      local_1e8 = *(undefined8 *)(lVar30 + 0x140);
                      local_218 = *(ulonglong **)(lVar30 + 0x110);
                      puStack_210 = *(ulonglong **)(lVar30 + 0x118);
                      puStack_208 = *(ulonglong **)(lVar30 + 0x120);
                      puStack_200 = *(ulonglong **)(lVar30 + 0x128);
                      uStack_1f8 = *(ulonglong **)(lVar30 + 0x130);
                      local_1f0 = *(ulonglong **)(lVar30 + 0x138);
                      local_138 = (ulonglong *)puVar20[lVar31 * 3 + 1];
                      uStack_130 = (ulonglong *)(puVar20 + lVar31 * 3 + 1)[1];
                      local_128 = (ulonglong *)puVar20[lVar31 * 3 + 3];
                      uVar40 = local_158[-3];
                      uVar7 = local_158[-2];
                      puVar20[lVar31 * 3 + 3] = local_158[-1];
                      puVar20[lVar31 * 3 + 1] = uVar40;
                      (puVar20 + lVar31 * 3 + 1)[1] = uVar7;
                      local_1a8 = (ulonglong *)puVar20[lVar31 * 7 + 0x28];
                      puVar37 = (ulonglong *)puVar20[lVar31 * 7 + 0x22];
                      puVar21 = (ulonglong *)(puVar20 + lVar31 * 7 + 0x22)[1];
                      puVar28 = (ulonglong *)puVar20[lVar31 * 7 + 0x24];
                      puVar29 = (ulonglong *)(puVar20 + lVar31 * 7 + 0x24)[1];
                      puVar39 = (ulonglong *)puVar20[lVar31 * 7 + 0x26];
                      puVar27 = (ulonglong *)(puVar20 + lVar31 * 7 + 0x26)[1];
                      puVar20[lVar31 * 7 + 0x28] = local_1e8;
                      puVar20[lVar31 * 7 + 0x26] = uStack_1f8;
                      (puVar20 + lVar31 * 7 + 0x26)[1] = local_1f0;
                      puVar20[lVar31 * 7 + 0x24] = puStack_208;
                      (puVar20 + lVar31 * 7 + 0x24)[1] = puStack_200;
                      puVar20[lVar31 * 7 + 0x22] = local_218;
                      (puVar20 + lVar31 * 7 + 0x22)[1] = puStack_210;
                      puVar2[-1] = local_128;
                      puVar2[-3] = local_138;
                      puVar2[-2] = uStack_130;
                      local_1d8._0_4_ = SUB84(puVar37,0);
                      local_1d8._4_4_ = (undefined4)((ulonglong)puVar37 >> 0x20);
                      uStack_1d0._0_4_ = SUB84(puVar21,0);
                      uStack_1d0._4_4_ = (undefined4)((ulonglong)puVar21 >> 0x20);
                      local_1c8._0_4_ = SUB84(puVar28,0);
                      local_1c8._4_4_ = (undefined4)((ulonglong)puVar28 >> 0x20);
                      uStack_1c0._0_4_ = SUB84(puVar29,0);
                      uStack_1c0._4_4_ = (undefined4)((ulonglong)puVar29 >> 0x20);
                      local_1b8._0_4_ = SUB84(puVar39,0);
                      local_1b8._4_4_ = (undefined4)((ulonglong)puVar39 >> 0x20);
                      uStack_1b0._0_4_ = SUB84(puVar27,0);
                      uStack_1b0._4_4_ = (undefined4)((ulonglong)puVar27 >> 0x20);
                      *(undefined4 *)(puVar9 + lVar38 * 7 + 0x1b) = (undefined4)local_1d8;
                      *(undefined4 *)((longlong)puVar9 + lVar38 * 0x38 + 0xdc) = local_1d8._4_4_;
                      *(undefined4 *)(puVar9 + lVar38 * 7 + 0x1c) = (undefined4)uStack_1d0;
                      *(undefined4 *)((longlong)puVar9 + lVar38 * 0x38 + 0xe4) = uStack_1d0._4_4_;
                      *(undefined4 *)(puVar9 + lVar38 * 7 + 0x1f) = (undefined4)local_1b8;
                      *(undefined4 *)((longlong)puVar9 + lVar38 * 0x38 + 0xfc) = local_1b8._4_4_;
                      *(undefined4 *)(puVar9 + lVar38 * 7 + 0x20) = (undefined4)uStack_1b0;
                      *(undefined4 *)((longlong)puVar9 + lVar38 * 0x38 + 0x104) = uStack_1b0._4_4_;
                      puVar9[lVar38 * 7 + 0x21] = local_1a8;
                      *(undefined4 *)(puVar9 + lVar38 * 7 + 0x1d) = (undefined4)local_1c8;
                      *(undefined4 *)((longlong)puVar9 + lVar38 * 0x38 + 0xec) = local_1c8._4_4_;
                      *(undefined4 *)(puVar9 + lVar38 * 7 + 0x1e) = (undefined4)uStack_1c0;
                      *(undefined4 *)((longlong)puVar9 + lVar38 * 0x38 + 0xf4) = uStack_1c0._4_4_;
                      local_1d8 = puVar37;
                      uStack_1d0 = puVar21;
                      local_1c8 = puVar28;
                      uStack_1c0 = puVar29;
                      local_1b8 = puVar39;
                      uStack_1b0 = puVar27;
                      if (lVar25 != 0) {
                        uVar40 = (ulonglong)(uint)((int)lVar38 << 3);
                        FUN_140469a10((longlong)puVar9 + uVar40 + 0x380,puVar9 + 0x70,
                                      (ulonglong)uVar4 * 8 + 8);
                        FUN_140469a10(puVar9 + 0x70,local_160 + local_58 * 8 + 0x380,uVar40);
                        lVar38 = 0;
                        do {
                          puVar20 = (undefined8 *)puVar9[lVar38 + 0x70];
                          *puVar20 = puVar9;
                          *(short *)(puVar20 + 0x6f) = (short)lVar38;
                          lVar38 = lVar38 + 1;
                        } while (lVar38 != 6);
                      }
                    }
                    puVar20 = puVar9;
                  } while (lVar25 != 0);
                }
                goto LAB_14030be2a;
              }
              puVar29 = &local_1b8;
              puVar22 = &local_1d8;
              puVar28 = puVar37;
              puVar27 = local_1c8;
              puVar39 = uStack_1d0;
LAB_14030b6b9:
              puVar37 = puVar28;
              if (puVar21 == (ulonglong *)0x2) goto LAB_14030ba95;
              uVar40 = *puVar22;
              uVar7 = puVar22[4];
              uVar23 = puVar29[1];
              uVar8 = puVar29[2];
              local_88 = (ulonglong *)puVar29[5];
              local_98 = (ulonglong *)puVar29[3];
              uStack_90 = (ulonglong *)puVar29[4];
              if (puVar28 == local_288) {
                puVar29 = (ulonglong *)0x2;
              }
              else {
                local_180 = puVar28 + 10;
                local_138 = (ulonglong *)*puVar28;
                uStack_130 = (ulonglong *)puVar28[1];
                local_128 = (ulonglong *)puVar28[2];
                puVar29 = (ulonglong *)puVar28[3];
                puStack_208 = (ulonglong *)puVar28[6];
                puStack_200 = (ulonglong *)puVar28[7];
                uStack_1f8 = (ulonglong *)puVar28[8];
                local_1f0 = (ulonglong *)puVar28[9];
                local_218 = (ulonglong *)puVar28[4];
                puStack_210 = (ulonglong *)puVar28[5];
                puVar28 = puVar28 + 10;
              }
              local_1c8 = local_128;
              local_1d8 = local_138;
              uStack_1d0 = uStack_130;
              local_198 = uStack_1f8;
              puStack_190 = local_1f0;
              local_1a8 = puStack_208;
              puStack_1a0 = puStack_200;
              local_1b8 = local_218;
              uStack_1b0 = puStack_210;
              uStack_1c0 = puVar29;
              if (((puVar29 != (ulonglong *)0x2) && (puVar27 == local_128)) &&
                 (iVar18 = memcmp(puVar39,uStack_130,(size_t)puVar27), iVar18 == 0))
              goto code_r0x00014030b7df;
              local_e8 = local_88;
              local_f8 = local_98;
              uStack_f0 = uStack_90;
              uVar19 = (ulonglong)*(ushort *)((longlong)local_248 + 0x37a);
              if (uVar19 < 0xb) {
                puStack_208 = local_88;
                local_218 = local_98;
                puStack_210 = uStack_90;
                *(ushort *)((longlong)local_248 + 0x37a) =
                     *(ushort *)((longlong)local_248 + 0x37a) + 1;
                local_248[uVar19 * 3 + 1] = uVar40;
                local_248[uVar19 * 3 + 2] = puVar39;
                local_248[uVar19 * 3 + 3] = puVar27;
                local_248[uVar19 * 7 + 0x22] = puVar21;
                local_248[uVar19 * 7 + 0x23] = uVar7;
                local_248[uVar19 * 7 + 0x24] = uVar23;
                local_248[uVar19 * 7 + 0x25] = uVar8;
                puVar20 = local_248 + uVar19 * 7 + 0x26;
                *(int *)puVar20 = (int)local_98;
                *(undefined4 *)((longlong)puVar20 + 4) = local_98._4_4_;
                *(int *)(puVar20 + 1) = (int)uStack_90;
                *(undefined4 *)((longlong)puVar20 + 0xc) = uStack_90._4_4_;
                local_248[uVar19 * 7 + 0x28] = local_88;
              }
              else {
                lVar25 = 0;
                do {
                  local_248 = (undefined8 *)*local_248;
                  local_160 = uVar23;
                  local_158 = puVar27;
                  if (local_248 == (undefined8 *)0x0) {
                    local_248 = (undefined8 *)FUN_14040c3d3(local_238);
                    lVar25 = local_230;
                    local_238 = local_248;
                    goto LAB_14030b936;
                  }
                  lVar25 = lVar25 + 1;
                } while (10 < *(ushort *)((longlong)local_248 + 0x37a));
LAB_14030b936:
                puVar20 = (undefined8 *)FUN_14040c441();
                *puVar20 = 0;
                *(undefined2 *)((longlong)puVar20 + 0x37a) = 0;
                lVar38 = lVar25 + -1;
                if (lVar38 != 0) {
                  lVar31 = 0;
                  lVar30 = lVar38;
                  do {
                    puVar20 = (undefined8 *)FUN_14040c3d3(puVar20);
                    lVar30 = lVar30 + -1;
                  } while (lVar30 != 0);
                  if (lVar31 != lVar38) {
                    pcVar24 = &DAT_1405773d0;
                    ppuVar35 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577400;
                    uVar26 = 0x30;
                    goto LAB_14030c0c6;
                  }
                }
                uVar4 = *(ushort *)((longlong)local_248 + 0x37a);
                uVar23 = (ulonglong)uVar4;
                if (10 < uVar23) {
                  pcVar24 = &DAT_140577398;
                  ppuVar35 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577418;
                  uVar26 = 0x20;
LAB_14030c0c6:
                  FUN_14046c120(pcVar24,uVar26,ppuVar35);
                    /* WARNING: Does not return */
                  pcVar10 = (code *)invalidInstructionException();
                  (*pcVar10)();
                }
                *(ushort *)((longlong)local_248 + 0x37a) = uVar4 + 1;
                local_248[uVar23 * 3 + 1] = uVar40;
                local_248[uVar23 * 3 + 2] = puVar39;
                local_248[uVar23 * 3 + 3] = local_158;
                local_248[uVar23 * 7 + 0x22] = puVar21;
                local_248[uVar23 * 7 + 0x23] = uVar7;
                local_248[uVar23 * 7 + 0x24] = local_160;
                local_248[uVar23 * 7 + 0x25] = uVar8;
                puVar9 = local_248 + uVar23 * 7 + 0x26;
                *(undefined4 *)puVar9 = (undefined4)local_f8;
                *(undefined4 *)((longlong)puVar9 + 4) = local_f8._4_4_;
                *(undefined4 *)(puVar9 + 1) = (undefined4)uStack_f0;
                *(undefined4 *)((longlong)puVar9 + 0xc) = uStack_f0._4_4_;
                local_248[uVar23 * 7 + 0x28] = local_e8;
                local_248[uVar23 + 0x71] = puVar20;
                *puVar20 = local_248;
                *(ushort *)(puVar20 + 0x6f) = uVar4 + 1;
                if (lVar25 != 0) {
                  do {
                    local_248 = (undefined8 *)
                                local_248[(ulonglong)*(ushort *)((longlong)local_248 + 0x37a) + 0x70
                                         ];
                    lVar25 = lVar25 + -1;
                  } while (lVar25 != 0);
                }
              }
              local_250 = local_250 + 1;
              local_288 = local_170;
              puVar37 = local_180;
              puVar21 = uStack_1c0;
            } while( true );
          }
          FUN_140412322(&local_b8);
          local_238 = (undefined8 *)0x0;
          local_250 = 0;
LAB_14030be2a:
          FUN_1400011d8(local_168,local_220,8,0x30);
          if ((longlong)puVar34 < 0) {
            local_288 = (ulonglong *)0x0;
LAB_14030be52:
            local_280 = puVar34;
            goto LAB_14030bfa8;
          }
          if (puVar34 == (ulonglong *)0x0) {
            lVar25 = 1;
            puVar21 = (ulonglong *)0x0;
          }
          else {
            lVar25 = FUN_140361f10(0,puVar34);
            if (lVar25 == 0) {
              local_288 = (ulonglong *)0x1;
              goto LAB_14030be52;
            }
            FUN_140469a10(lVar25,local_150,puVar34);
            puVar21 = puVar34;
          }
          local_280 = puVar33;
          if ((longlong)puVar33 < 0) {
            local_288 = (ulonglong *)0x0;
            goto LAB_14030bfa8;
          }
          if (puVar33 == (ulonglong *)0x0) {
            lVar38 = 1;
            puVar32 = (ulonglong *)0x0;
          }
          else {
            lVar38 = FUN_140361f10(0,puVar33);
            if (lVar38 == 0) {
              local_288 = (ulonglong *)0x1;
              goto LAB_14030bfa8;
            }
            FUN_140469a10(lVar38,puVar32,puVar33);
            puVar32 = puVar33;
          }
          if ((longlong)puVar15 < 0) {
            local_288 = (ulonglong *)0x0;
LAB_14030bee6:
            local_280 = puVar15;
            goto LAB_14030bfa8;
          }
          if (puVar15 == (ulonglong *)0x0) {
            lVar30 = 1;
            local_278 = (ulonglong *)0x0;
          }
          else {
            lVar30 = FUN_140361f10(0,puVar15);
            if (lVar30 == 0) {
              local_288 = (ulonglong *)0x1;
              goto LAB_14030bee6;
            }
            FUN_140469a10(lVar30,local_48,puVar15);
            local_278 = puVar15;
          }
          if ((longlong)puVar17 < 0) {
            local_288 = (ulonglong *)0x0;
LAB_14030bf44:
            local_280 = puVar17;
            goto LAB_14030bfa8;
          }
          if (puVar17 == (ulonglong *)0x0) {
            lVar31 = 1;
            puVar37 = (ulonglong *)0x0;
          }
          else {
            lVar31 = FUN_140361f10(0,puVar17);
            if (lVar31 == 0) {
              local_288 = (ulonglong *)0x1;
              goto LAB_14030bf44;
            }
            FUN_140469a10(lVar31,puVar16,puVar17);
            puVar37 = puVar17;
          }
          if (local_148 == (ulonglong *)0x0) {
            local_260 = (ulonglong *)0xffffffffffffffff;
          }
          else {
            if ((longlong)unaff_R12 < 0) {
              local_288 = (ulonglong *)0x0;
LAB_14030bfa3:
              local_280 = unaff_R12;
LAB_14030bfa8:
              FUN_14046a627(local_288,local_280);
                    /* WARNING: Does not return */
              pcVar10 = (code *)invalidInstructionException();
              (*pcVar10)();
            }
            if (unaff_R12 == (ulonglong *)0x0) {
              local_258 = (ulonglong *)0x1;
              local_260 = (ulonglong *)0x0;
            }
            else {
              local_258 = (ulonglong *)FUN_140361f10(0,unaff_R12);
              if (local_258 == (ulonglong *)0x0) {
                local_288 = (ulonglong *)0x1;
                goto LAB_14030bfa3;
              }
              FUN_140469a10(local_258,local_148,unaff_R12);
            }
          }
          local_140[1] = lVar31;
          local_140[2] = puVar17;
          local_140[3] = puVar21;
          local_140[4] = lVar25;
          local_140[5] = puVar34;
          local_140[6] = puVar32;
          local_140[7] = lVar38;
          local_140[8] = puVar33;
          local_140[9] = local_278;
          local_140[10] = lVar30;
          local_140[0xb] = puVar15;
          local_140[0xc] = local_260;
          local_140[0xd] = local_258;
          local_140[0xe] = local_260;
          local_140[0xf] = local_238;
          local_140[0x10] = local_230;
          local_140[0x11] = local_250;
          local_140[0x12] = local_50;
          param_1 = local_140;
          goto LAB_14030b247;
        }
        puVar34 = (ulonglong *)0x0;
        puVar20 = (undefined8 *)&DAT_00000008;
      }
      else {
        local_78 = local_1f0;
        local_88 = puStack_200;
        uStack_80 = (undefined4)uStack_1f8;
        uStack_7c = uStack_1f8._4_4_;
        local_98 = puStack_210;
        uStack_90 = puStack_208;
        puVar20 = (undefined8 *)FUN_140361f10(0,0xc0);
        if (puVar20 == (undefined8 *)0x0) {
          local_288 = (ulonglong *)0x8;
          local_280 = (ulonglong *)&DAT_000000c0;
          goto LAB_14030bfa8;
        }
        *puVar20 = puVar21;
        puVar20[1] = local_98;
        puVar20[2] = uStack_90;
        puVar20[3] = local_88;
        puVar20[4] = CONCAT44(uStack_7c,uStack_80);
        puVar20[5] = local_78;
        local_d0 = (ulonglong *)&DAT_00000004;
        local_c0 = (ulonglong *)0x1;
        local_e8 = local_a8;
        uStack_e0 = (undefined4)uStack_a0;
        uStack_dc = uStack_a0._4_4_;
        local_f8 = local_b8;
        uStack_f0 = puStack_b0;
        lVar25 = 0x38;
        local_c8 = puVar20;
        while( true ) {
          puVar28 = local_c0;
          FUN_1404112ab(&local_218,&local_f8);
          puVar9 = local_c8;
          puVar21 = local_218;
          if (local_218 == (ulonglong *)0x2) break;
          local_118 = local_1f0;
          local_128 = puStack_200;
          uStack_120 = uStack_1f8;
          local_138 = puStack_210;
          uStack_130 = puStack_208;
          if (puVar28 == local_d0) {
            FUN_14046c962(&local_d0,puVar28,1,8,0x30);
            puVar20 = local_c8;
          }
          *(ulonglong **)((longlong)puVar20 + lVar25 + -8) = puVar21;
          puVar1 = (undefined4 *)((longlong)puVar20 + lVar25);
          *puVar1 = (undefined4)local_138;
          puVar1[1] = local_138._4_4_;
          puVar1[2] = (undefined4)uStack_130;
          puVar1[3] = uStack_130._4_4_;
          puVar1 = (undefined4 *)((longlong)puVar20 + lVar25 + 0x10);
          *puVar1 = (undefined4)local_128;
          puVar1[1] = local_128._4_4_;
          puVar1[2] = (undefined4)uStack_120;
          puVar1[3] = uStack_120._4_4_;
          *(ulonglong **)((longlong)puVar20 + lVar25 + 0x20) = local_118;
          local_c0 = (ulonglong *)((longlong)puVar28 + 1);
          lVar25 = lVar25 + 0x30;
        }
        local_168 = local_d0;
        local_220 = local_c8;
        if (local_1d8 == (ulonglong *)0xffffffffffffffff) {
          if (puVar28 < (ulonglong *)0x19999999999999a) {
            puVar37 = (ulonglong *)FUN_140361f10(0);
            if (puVar37 != (ulonglong *)0x0) {
              local_1c8 = (ulonglong *)0x0;
              pbVar36 = (byte *)(puVar9 + 5);
              puVar29 = puVar37 + 9;
              local_288 = (ulonglong *)0x0;
              puVar39 = (ulonglong *)0x0;
              puVar21 = puVar28;
              local_1d8 = puVar28;
              uStack_1d0 = puVar37;
              do {
                puVar37 = *(ulonglong **)(pbVar36 + -0x10);
                if ((longlong)puVar37 < 0) {
LAB_14030c2f4:
                  local_280 = puVar21;
                  goto LAB_14030bfa8;
                }
                if (puVar37 == (ulonglong *)0x0) {
                  puVar21 = (ulonglong *)0x1;
                  puVar42 = (ulonglong *)0x0;
                  puVar22 = (ulonglong *)0x0;
LAB_14030c277:
                  local_280 = (ulonglong *)0x1;
                  puVar27 = (ulonglong *)0x0;
                }
                else {
                  uVar26 = *(undefined8 *)(pbVar36 + -0x18);
                  puVar21 = (ulonglong *)FUN_140361f10(0,puVar37);
                  if (puVar21 == (ulonglong *)0x0) {
                    local_288 = (ulonglong *)0x1;
                    puVar21 = puVar37;
                    goto LAB_14030c2f4;
                  }
                  FUN_140469a10(puVar21,uVar26,puVar37);
                  puVar27 = *(ulonglong **)(pbVar36 + -0x10);
                  if ((longlong)puVar27 < 0) goto LAB_14030bfa8;
                  puVar22 = puVar37;
                  puVar42 = puVar27;
                  if (puVar27 == (ulonglong *)0x0) goto LAB_14030c277;
                  uVar26 = *(undefined8 *)(pbVar36 + -0x18);
                  local_280 = (ulonglong *)FUN_140361f10(0,puVar27);
                  if (local_280 == (ulonglong *)0x0) {
                    local_288 = (ulonglong *)0x1;
                    local_280 = puVar27;
                    goto LAB_14030bfa8;
                  }
                  FUN_140469a10(local_280,uVar26,puVar27);
                }
                uVar40 = *(ulonglong *)(pbVar36 + -8);
                bVar3 = *pbVar36;
                uVar11 = *(undefined4 *)(pbVar36 + -0x28);
                uVar12 = *(undefined4 *)(pbVar36 + -0x24);
                uVar13 = *(undefined4 *)(pbVar36 + -0x20);
                uVar14 = *(undefined4 *)(pbVar36 + -0x1c);
                puVar29[-9] = (ulonglong)puVar22;
                puVar29[-8] = (ulonglong)puVar21;
                puVar29[-7] = (ulonglong)puVar37;
                *(undefined4 *)(puVar29 + -6) = uVar11;
                *(undefined4 *)((longlong)puVar29 + -0x2c) = uVar12;
                *(undefined4 *)(puVar29 + -5) = uVar13;
                *(undefined4 *)((longlong)puVar29 + -0x24) = uVar14;
                puVar29[-4] = (ulonglong)puVar27;
                puVar29[-3] = (ulonglong)local_280;
                puVar29[-2] = (ulonglong)puVar42;
                puVar29[-1] = uVar40;
                *(byte *)puVar29 = bVar3;
                puVar39 = (ulonglong *)((longlong)puVar39 + 1);
                pbVar36 = pbVar36 + 0x30;
                puVar29 = puVar29 + 10;
              } while (puVar28 != puVar39);
              goto LAB_14030b5a4;
            }
            local_288 = (ulonglong *)0x8;
          }
          else {
            local_288 = (ulonglong *)0x0;
          }
          local_280 = (ulonglong *)((longlong)puVar28 * 0x50);
          goto LAB_14030bfa8;
        }
        puVar34 = local_d0;
        puVar20 = local_c8;
      }
      puVar32 = local_1d8;
      local_278 = uStack_1d0;
      FUN_1400011d8(puVar34,puVar20,8,0x30);
      unaff_RBP = local_1a8;
      local_b8 = uStack_1c0;
      unaff_R12 = local_1c8;
      puVar21 = uStack_1b0;
      puStack_b0 = local_1b8;
    }
    else {
      puVar32 = (ulonglong *)0x800000000000001f;
      local_278 = uStack_90;
    }
    goto LAB_14030b211;
  case (ulonglong *)0x1:
    if ((ulonglong *)0x3 < puVar21) {
      bVar3 = pbVar36[2];
      puVar34 = (ulonglong *)(ulonglong)bVar3;
      if (bVar3 != 0) {
        puVar34 = (ulonglong *)(ulonglong)CONCAT11(bVar3,pbVar36[3]);
        lVar25 = 4;
        goto LAB_14030ae88;
      }
    }
    break;
  case (ulonglong *)0x2:
    if ((&DAT_00000004 < puVar21) && (pbVar36[2] != 0)) {
      puVar34 = (ulonglong *)
                ((ulonglong)((uint)pbVar36[3] << 8 | (uint)pbVar36[2] << 0x10) |
                (ulonglong)pbVar36[4]);
      lVar25 = 5;
      goto LAB_14030ae88;
    }
    break;
  case (ulonglong *)0x3:
    if (((((ulonglong *)0x2 < puVar21) && (puVar21 != (ulonglong *)0x3)) &&
        (&DAT_00000004 < puVar21)) && ((puVar21 != (ulonglong *)&DAT_00000005 && (pbVar36[2] != 0)))
       ) {
      puVar34 = (ulonglong *)
                ((ulonglong)
                 ((uint)pbVar36[3] << 0x10 | (uint)pbVar36[2] << 0x18 | (uint)pbVar36[4] << 8) |
                (ulonglong)pbVar36[5]);
      lVar25 = 6;
      if (puVar34 != (ulonglong *)0xffffffff) goto LAB_14030ae88;
    }
  }
LAB_14030b1ab:
  puStack_210 = (ulonglong *)0x0;
  puStack_208 = puVar34;
LAB_14030b1ea:
  local_218 = (ulonglong *)&DAT_8000000000000000;
  local_278 = uStack_130;
  FUN_14040b347(&local_218);
LAB_14030b204:
  FUN_14040b347(&local_98);
  local_b8 = unaff_RSI;
  puStack_b0 = unaff_R15;
LAB_14030b211:
  if (*plVar6 != -1) {
    FUN_14030054e(plVar6);
  }
  *plVar6 = (longlong)puVar32;
  plVar6[1] = (longlong)local_278;
  plVar6[2] = (longlong)unaff_R12;
  plVar6[3] = (longlong)local_b8;
  plVar6[4] = (longlong)puStack_b0;
  plVar6[5] = (longlong)puVar21;
  plVar6[6] = (longlong)unaff_RBP;
  param_1 = local_140;
LAB_14030b247:
  *param_1 = puVar37;
  return;
code_r0x00014030b7df:
  FUN_1400011d8(uVar40,puVar39,1,1);
  FUN_1400011d8(uVar23,uVar8,1,1);
  puVar37 = puVar28;
  puVar21 = puVar29;
  goto LAB_14030b658;
}


