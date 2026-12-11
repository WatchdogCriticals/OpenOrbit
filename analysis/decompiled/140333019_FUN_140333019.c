// FUN_140333019 @ 140333019 size=4855

void FUN_140333019(undefined4 *param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  short sVar7;
  short sVar8;
  ushort uVar9;
  ushort uVar10;
  short *psVar11;
  ulonglong uVar12;
  code *pcVar13;
  longlong lVar14;
  undefined8 *puVar15;
  longlong lVar16;
  short *psVar17;
  undefined8 *puVar18;
  uint uVar19;
  undefined8 uVar20;
  ushort *puVar21;
  undefined7 uVar23;
  longlong *plVar22;
  ulonglong uVar24;
  short *psVar25;
  short *psVar26;
  longlong lVar27;
  ulonglong uVar28;
  ushort *puVar29;
  longlong *plVar30;
  longlong lVar31;
  bool bVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined8 local_318;
  undefined8 uStack_310;
  longlong *local_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  longlong *local_2f0;
  undefined2 local_2e8;
  undefined2 uStack_2e6;
  undefined4 uStack_2e4;
  undefined8 uStack_2e0;
  longlong local_2d8;
  undefined8 uStack_2d0;
  ushort *local_2c0;
  longlong local_2b8;
  longlong local_2b0;
  longlong local_2a8;
  longlong local_2a0;
  longlong local_298;
  longlong local_290;
  undefined4 *local_288;
  longlong local_280;
  longlong local_278;
  ushort *local_270;
  longlong local_268;
  longlong local_260;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  longlong local_248;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  longlong local_230;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  longlong *local_218;
  short *psStack_210;
  longlong *local_208;
  ushort *local_200;
  longlong local_1f8;
  ushort *local_1f0;
  undefined8 *local_1e8;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined8 local_1a0;
  undefined2 local_198;
  undefined2 local_196;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  longlong local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined1 local_158;
  undefined7 uStack_157;
  short local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  longlong local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  
  puVar29 = *(ushort **)(param_3 + 0x28);
  uVar24 = (longlong)puVar29 * 2;
  if ((longlong)((ulonglong)puVar29 | uVar24) < 0) {
    uVar20 = 0;
LAB_140333041:
    FUN_14046a627(uVar20,uVar24);
                    /* WARNING: Does not return */
    pcVar13 = (code *)invalidInstructionException();
    (*pcVar13)();
  }
  uVar5 = *(undefined2 *)(param_3 + 0x80);
  uVar6 = *(undefined2 *)(param_3 + 0x82);
  uVar20 = *(undefined8 *)(param_3 + 0x20);
  if (uVar24 == 0) {
    lVar14 = 1;
    puVar21 = (ushort *)0x0;
  }
  else {
    lVar14 = FUN_140361f10(0,uVar24);
    puVar21 = puVar29;
    if (lVar14 == 0) {
      uVar20 = 1;
      goto LAB_140333041;
    }
  }
  local_2b0 = CONCAT62(local_2b0._2_6_,uVar5);
  local_2c0 = puVar21;
  local_2b8 = lVar14;
  if (puVar29 == (ushort *)0x0) {
    puVar29 = (ushort *)0x0;
  }
  else {
    FUN_140469a10(lVar14,uVar20,uVar24);
  }
  puVar15 = (undefined8 *)FUN_140361f10(0,0x230);
  if (puVar15 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x230);
                    /* WARNING: Does not return */
    pcVar13 = (code *)invalidInstructionException();
    (*pcVar13)();
  }
  *puVar15 = 0;
  puVar15[1] = 2;
  puVar15[2] = 0;
  puVar15[3] = 0xffffffffffffffff;
  puVar15[6] = 0xffffffffffffffff;
  puVar15[9] = 0xffffffffffffffff;
  puVar15[0xc] = 0xffffffffffffffff;
  puVar15[0xf] = 0xffffffffffffffff;
  puVar15[0x12] = 0xffffffffffffffff;
  puVar15[0x15] = 0xffffffffffffffff;
  puVar15[0x1b] = 0xffffffffffffffff;
  puVar15[0x1e] = 0xffffffffffffffff;
  puVar15[0x21] = 0xffffffffffffffff;
  puVar15[0x24] = 0xffffffffffffffff;
  puVar15[0x27] = 0xffffffffffffffff;
  puVar15[0x2a] = 0xfffffffffffffffe;
  puVar15[0x30] = 0xfffffffffffffffe;
  puVar15[0x33] = 0xfffffffffffffffe;
  plVar22 = puVar15 + 0x36;
  puVar15[0x36] = 0xfffffffffffffffe;
  puVar15[0x3e] = 0xfffffffffffffffd;
  puVar15[0x41] = 0xfffffffffffffffe;
  *(undefined1 *)(puVar15 + 0x44) = 2;
  *(undefined1 *)((longlong)puVar15 + 0x222) = 2;
  *(undefined4 *)((longlong)puVar15 + 0x227) = 0;
  *(undefined4 *)((longlong)puVar15 + 0x224) = 0;
  *(undefined1 *)((longlong)puVar15 + 0x22b) = 2;
  local_1e0 = *(undefined4 *)(param_2 + 200);
  uStack_1dc = *(undefined4 *)(param_2 + 0xcc);
  uStack_1d8 = *(undefined4 *)(param_2 + 0xd0);
  uStack_1d4 = *(undefined4 *)(param_2 + 0xd4);
  local_1d0 = *(undefined4 *)(param_2 + 0xd8);
  uStack_1cc = *(undefined4 *)(param_2 + 0xdc);
  uStack_1c8 = *(undefined4 *)(param_2 + 0xe0);
  uStack_1c4 = *(undefined4 *)(param_2 + 0xe4);
  psVar11 = *(short **)(param_3 + 8);
  lVar14 = *(longlong *)(param_3 + 0x10);
  lVar16 = lVar14 << 2;
  psVar17 = psVar11;
  do {
    psVar25 = psVar17;
    local_2a8 = param_2;
    local_288 = param_1;
    local_280 = param_4;
    if (lVar16 == 0) {
      local_218 = (longlong *)0x0;
      psStack_210 = (short *)0x2;
      local_208 = (longlong *)0x0;
      bVar32 = true;
      goto LAB_14033331c;
    }
    sVar7 = *psVar25;
    lVar16 = lVar16 + -4;
    psVar17 = psVar25 + 2;
  } while (sVar7 == 3);
  sVar8 = psVar25[1];
  psVar17 = (short *)FUN_140361f10(0,0x10);
  if (psVar17 == (short *)0x0) {
    uVar20 = 2;
    uVar24 = 0x10;
    goto LAB_140333041;
  }
  *psVar17 = sVar7;
  psVar17[1] = sVar8;
  local_190 = (longlong *)&DAT_00000004;
  local_180 = (longlong *)0x1;
  plVar30 = (longlong *)0x1;
  psVar25 = psVar25 + 2;
  uStack_188 = psVar17;
  while (psVar26 = psVar25, psVar26 != psVar11 + lVar14 * 2) {
    sVar7 = *psVar26;
    psVar25 = psVar26 + 2;
    if (sVar7 != 3) {
      sVar8 = psVar26[1];
      if (plVar30 == local_190) {
        FUN_14046c962(&local_190,plVar30,1,2,4);
        psVar17 = uStack_188;
      }
      psVar17[(longlong)plVar30 * 2] = sVar7;
      psVar17[(longlong)plVar30 * 2 + 1] = sVar8;
      plVar30 = (longlong *)((longlong)plVar30 + 1);
      local_180 = plVar30;
    }
  }
  local_208 = local_180;
  local_218 = local_190;
  psStack_210 = uStack_188;
  bVar32 = *plVar22 == -2;
LAB_14033331c:
  lVar16 = local_2a8;
  local_198 = (undefined2)local_2b0;
  local_1c0 = *(undefined4 *)(param_3 + 0x58);
  uStack_1bc = *(undefined4 *)(param_3 + 0x5c);
  uStack_1b8 = *(undefined4 *)(param_3 + 0x60);
  uStack_1b4 = *(undefined4 *)(param_3 + 100);
  local_1b0 = *(undefined4 *)(param_3 + 0x68);
  uStack_1ac = *(undefined4 *)(param_3 + 0x6c);
  uStack_1a8 = *(undefined4 *)(param_3 + 0x70);
  uStack_1a4 = *(undefined4 *)(param_3 + 0x74);
  local_1a0 = *(undefined8 *)(param_3 + 0x78);
  local_200 = local_2c0;
  local_1f8 = local_2b8;
  lVar14 = *(longlong *)(param_3 + 0x30);
  *(undefined2 *)((longlong)puVar15 + 0x224) = *(undefined2 *)(lVar14 + 0x224);
  local_1f0 = puVar29;
  local_1e8 = puVar15;
  local_196 = uVar6;
  if (!bVar32) {
    FUN_140304ebe(plVar22);
  }
  *plVar22 = -1;
  bVar1 = *(byte *)(lVar16 + 0x70);
  bVar2 = *(byte *)(lVar16 + 0xe8);
  FUN_140324281(&local_278,lVar14);
  if (local_268 == 0) {
    lVar27 = 0;
    local_2a0 = 0;
    local_298 = 2;
    local_290 = 0;
  }
  else {
    uVar24 = local_268 * 4;
    plVar22 = (longlong *)0x0;
    lVar16 = FUN_140361f10(0,uVar24);
    if (lVar16 == 0) {
      uVar20 = 2;
      goto LAB_140333041;
    }
    local_2b0 = local_2a8 + 0x78;
    local_2a0 = local_268;
    local_290 = 0;
    local_2b8 = local_278;
    lVar27 = 0;
    local_2c0 = local_270;
    puVar29 = local_270;
    local_298 = lVar16;
    do {
      uVar9 = *puVar29;
      uVar24 = (ulonglong)uVar9;
      if (uVar24 < 0x23) {
        if ((0x61c012420U >> (uVar24 & 0x3f) & 1) != 0) {
          uVar10 = puVar29[1];
          if (lVar27 == local_2a0) {
            plVar22 = &local_2a0;
            FUN_14031d808();
            lVar16 = local_298;
          }
          *(ushort *)(lVar16 + lVar27 * 4) = uVar9;
          *(ushort *)(lVar16 + 2 + lVar27 * 4) = uVar10;
          lVar27 = lVar27 + 1;
          puVar15 = local_1e8;
          local_290 = lVar27;
          goto LAB_1403334c1;
        }
        if ((0xa00800UL >> (uVar24 & 0x3f) & 1) != 0) goto switchD_1403334d6_caseD_6;
        if (uVar24 != 0) goto LAB_1403334c1;
        if (((bVar1 ^ 1) & bVar2) == 0) goto switchD_1403334d6_caseD_6;
        FUN_140332f6e(&local_190,local_2b0);
        lVar31 = puVar15[0x41];
        if (((-0x7fffffffffffffff < lVar31) && (lVar31 != -2)) && (lVar31 != -1)) {
          FUN_1400011d8(lVar31,puVar15[0x42],1,1);
        }
        puVar18 = puVar15 + 0x41;
        puVar15[0x43] = local_180;
        plVar22 = local_180;
        uVar33 = (undefined4)local_190;
        uVar34 = local_190._4_4_;
        uVar35 = (undefined4)uStack_188;
        uVar36 = uStack_188._4_4_;
        goto LAB_140333ca4;
      }
LAB_1403334c1:
      uVar23 = (undefined7)((ulonglong)plVar22 >> 8);
      switch(uVar9) {
      case 5:
        uVar20 = 0xfffffffffffffffe;
        if (*(longlong *)(lVar14 + 0x150) != -2) {
          if (*(longlong *)(lVar14 + 0x150) == -1) {
            local_2e8 = *(undefined2 *)(lVar14 + 0x158);
            if (*(longlong *)(lVar14 + 0x160) == -1) {
              uStack_2e0 = (longlong *)0xffffffffffffffff;
              local_2d8 = *(undefined8 *)(lVar14 + 0x168);
              uStack_2d0 = *(undefined8 *)(lVar14 + 0x170);
            }
            else {
              plVar22 = &uStack_2e0;
              FUN_1403de402();
            }
            uVar20 = 0xffffffffffffffff;
          }
          else {
            FUN_140345da2(&local_318,*(undefined8 *)(lVar14 + 0x158),*(undefined8 *)(lVar14 + 0x160)
                         );
            FUN_1403de402(&local_300,*(undefined8 *)(lVar14 + 0x170),*(undefined8 *)(lVar14 + 0x178)
                         );
            local_2e8 = (undefined2)uStack_310;
            uStack_2e6 = (undefined2)((ulonglong)uStack_310 >> 0x10);
            uStack_2e4 = uStack_310._4_4_;
            uStack_2e0 = local_308;
            local_2d8 = local_300;
            uStack_2d0 = uStack_2f8;
            plVar22 = local_2f0;
            uVar20 = local_318;
          }
        }
        if (puVar15[0x2a] != -2) {
          FUN_140304da5(puVar15 + 0x2a);
        }
        puVar15[0x2a] = uVar20;
        *(uint *)(puVar15 + 0x2b) = CONCAT22(uStack_2e6,local_2e8);
        *(undefined4 *)((longlong)puVar15 + 0x15c) = uStack_2e4;
        *(undefined4 *)(puVar15 + 0x2c) = (undefined4)uStack_2e0;
        *(undefined4 *)((longlong)puVar15 + 0x164) = uStack_2e0._4_4_;
        puVar15[0x2d] = local_2d8;
        puVar15[0x2e] = uStack_2d0;
        puVar15[0x2f] = plVar22;
        break;
      case 10:
        if (*(longlong *)(lVar14 + 0x18) == -1) {
          local_318 = 0xffffffffffffffff;
        }
        else {
          FUN_140323f79(&local_318,*(undefined8 *)(lVar14 + 0x20),*(undefined8 *)(lVar14 + 0x28));
        }
        if (puVar15[3] != -1) {
          FUN_1400011d8(puVar15[3],puVar15[4],2,4);
        }
        puVar18 = puVar15 + 3;
        goto LAB_140333c96;
      case 0xb:
        *(undefined1 *)((longlong)puVar15 + 0x22b) = *(undefined1 *)(lVar14 + 0x22b);
        break;
      case 0xd:
        if (*(longlong *)(lVar14 + 0x30) == -1) {
          local_318 = 0xffffffffffffffff;
        }
        else {
          FUN_140323f79(&local_318,*(undefined8 *)(lVar14 + 0x38),*(undefined8 *)(lVar14 + 0x40));
        }
        if (puVar15[6] != -1) {
          FUN_1400011d8(puVar15[6],puVar15[7],2,4);
        }
        puVar18 = puVar15 + 6;
        goto LAB_140333c96;
      case 0x10:
        if (*(longlong *)(lVar14 + 0x48) == -1) {
          local_318 = 0xffffffffffffffff;
        }
        else {
          FUN_140345da2(&local_318,*(undefined8 *)(lVar14 + 0x50),*(undefined8 *)(lVar14 + 0x58));
        }
        plVar22 = puVar15 + 9;
        FUN_1400bbbdb();
        puVar15[0xb] = local_308;
        *(undefined4 *)(puVar15 + 9) = (undefined4)local_318;
        *(undefined4 *)((longlong)puVar15 + 0x4c) = local_318._4_4_;
        *(undefined4 *)(puVar15 + 10) = (undefined4)uStack_310;
        *(undefined4 *)((longlong)puVar15 + 0x54) = uStack_310._4_4_;
        break;
      case 0x12:
        if (*(longlong *)(lVar14 + 0x60) == -1) {
          local_318 = 0xffffffffffffffff;
        }
        else {
          FUN_140324012(&local_318,*(undefined8 *)(lVar14 + 0x68),*(undefined8 *)(lVar14 + 0x70));
        }
        if (puVar15[0xc] != -1) {
          FUN_1400011d8(puVar15[0xc],puVar15[0xd],1,2);
        }
        puVar18 = puVar15 + 0xc;
        goto LAB_140333c96;
      case 0x13:
        if (*(longlong *)(lVar14 + 0x78) == -1) {
          local_318 = 0xffffffffffffffff;
        }
        else {
          FUN_140324012(&local_318,*(undefined8 *)(lVar14 + 0x80),*(undefined8 *)(lVar14 + 0x88));
        }
        if (puVar15[0xf] != -1) {
          FUN_1400011d8(puVar15[0xf],puVar15[0x10],1,2);
        }
        puVar18 = puVar15 + 0xf;
        goto LAB_140333c96;
      case 0x15:
        *(undefined1 *)((longlong)puVar15 + 0x226) = *(undefined1 *)(lVar14 + 0x226);
        break;
      case 0x16:
        if (*(longlong *)(lVar14 + 0x90) == -1) {
          local_318 = 0xffffffffffffffff;
        }
        else {
          FUN_140323f79(&local_318,*(undefined8 *)(lVar14 + 0x98),*(undefined8 *)(lVar14 + 0xa0));
        }
        if (puVar15[0x12] != -1) {
          FUN_1400011d8(puVar15[0x12],puVar15[0x13],2,4);
        }
        puVar18 = puVar15 + 0x12;
        goto LAB_140333c96;
      case 0x17:
        lVar31 = *(longlong *)(lVar14 + 0x1f0);
        if (1 < lVar31 + 3U) {
          if (lVar31 == -1) {
            local_258 = *(undefined4 *)(lVar14 + 0x1f8);
            uStack_254 = *(undefined4 *)(lVar14 + 0x1fc);
            uStack_250 = *(undefined4 *)(lVar14 + 0x200);
            uStack_24c = *(undefined4 *)(lVar14 + 0x204);
            lVar31 = -1;
          }
          else {
            FUN_1403de402(&local_260,*(undefined8 *)(lVar14 + 0x1f8),*(undefined8 *)(lVar14 + 0x200)
                         );
            lVar31 = local_260;
          }
        }
        plVar22 = (longlong *)puVar15[0x3e];
        if (-1 < (longlong)plVar22) {
          FUN_1400011d8(plVar22,puVar15[0x3f],1,1);
        }
        puVar15[0x3e] = lVar31;
        *(undefined4 *)(puVar15 + 0x3f) = local_258;
        *(undefined4 *)((longlong)puVar15 + 0x1fc) = uStack_254;
        *(undefined4 *)(puVar15 + 0x40) = uStack_250;
        *(undefined4 *)((longlong)puVar15 + 0x204) = uStack_24c;
        break;
      case 0x18:
        if (*(longlong *)(lVar14 + 0xa8) == -1) {
          uVar20 = 0xffffffffffffffff;
        }
        else {
          FUN_140324091(&local_e8,*(undefined8 *)(lVar14 + 0xb0),*(undefined8 *)(lVar14 + 0xb8));
          plVar22 = &local_d0;
          FUN_140345da2(plVar22,*(undefined8 *)(lVar14 + 200),*(undefined8 *)(lVar14 + 0xd0));
          uVar20 = CONCAT44(uStack_e4,local_e8);
        }
        if (puVar15[0x15] != -1) {
          plVar22 = puVar15 + 0x15;
          FUN_140304e1d();
        }
        puVar15[0x15] = uVar20;
        *(undefined4 *)(puVar15 + 0x16) = uStack_e0;
        *(undefined4 *)((longlong)puVar15 + 0xb4) = uStack_dc;
        *(undefined4 *)(puVar15 + 0x17) = (undefined4)local_d8;
        *(undefined4 *)((longlong)puVar15 + 0xbc) = local_d8._4_4_;
        puVar15[0x18] = local_d0;
        puVar15[0x19] = uStack_c8;
        puVar15[0x1a] = local_c0;
        break;
      case 0x19:
        *(undefined1 *)((longlong)puVar15 + 0x227) = *(undefined1 *)(lVar14 + 0x227);
        break;
      case 0x1a:
        uVar4 = *(undefined1 *)(lVar14 + 0x221);
        plVar22 = (longlong *)CONCAT71(uVar23,uVar4);
        *(undefined1 *)(puVar15 + 0x44) = *(undefined1 *)(lVar14 + 0x220);
        *(undefined1 *)((longlong)puVar15 + 0x221) = uVar4;
        break;
      case 0x1b:
        if (*(longlong *)(lVar14 + 0xd8) == -1) {
          local_318 = 0xffffffffffffffff;
        }
        else {
          FUN_1403de402(&local_318,*(undefined8 *)(lVar14 + 0xe0),*(undefined8 *)(lVar14 + 0xe8));
        }
        if (puVar15[0x1b] != -1) {
          FUN_1400011d8(puVar15[0x1b],puVar15[0x1c],1,1);
        }
        puVar18 = puVar15 + 0x1b;
        goto LAB_140333c96;
      case 0x1c:
        uVar4 = *(undefined1 *)(lVar14 + 0x223);
        plVar22 = (longlong *)CONCAT71(uVar23,uVar4);
        *(undefined1 *)((longlong)puVar15 + 0x222) = *(undefined1 *)(lVar14 + 0x222);
        *(undefined1 *)((longlong)puVar15 + 0x223) = uVar4;
        break;
      case 0x1e:
        if (*(longlong *)(lVar14 + 0xf0) == -1) {
          local_318 = 0xffffffffffffffff;
        }
        else {
          FUN_140345da2(&local_318,*(undefined8 *)(lVar14 + 0xf8),*(undefined8 *)(lVar14 + 0x100));
        }
        plVar22 = puVar15 + 0x1e;
        FUN_1400bbbdb();
        puVar15[0x20] = local_308;
        *(undefined4 *)(puVar15 + 0x1e) = (undefined4)local_318;
        *(undefined4 *)((longlong)puVar15 + 0xf4) = local_318._4_4_;
        *(undefined4 *)(puVar15 + 0x1f) = (undefined4)uStack_310;
        *(undefined4 *)((longlong)puVar15 + 0xfc) = uStack_310._4_4_;
        break;
      case 0x22:
        if (*(longlong *)(lVar14 + 0x108) == -1) {
          local_318 = 0xffffffffffffffff;
        }
        else {
          FUN_14032418a(&local_318,*(undefined8 *)(lVar14 + 0x110),*(undefined8 *)(lVar14 + 0x118));
        }
        plVar22 = puVar15 + 0x21;
        FUN_140304e7b();
        puVar15[0x23] = local_308;
        *(undefined4 *)(puVar15 + 0x21) = (undefined4)local_318;
        *(undefined4 *)((longlong)puVar15 + 0x10c) = local_318._4_4_;
        *(undefined4 *)(puVar15 + 0x22) = (undefined4)uStack_310;
        *(undefined4 *)((longlong)puVar15 + 0x114) = uStack_310._4_4_;
        break;
      case 0x23:
        lVar31 = *(longlong *)(lVar14 + 0x180);
        if (lVar31 != -2) {
          if (lVar31 == -1) {
            local_240 = *(undefined4 *)(lVar14 + 0x188);
            uStack_23c = *(undefined4 *)(lVar14 + 0x18c);
            uStack_238 = *(undefined4 *)(lVar14 + 400);
            uStack_234 = *(undefined4 *)(lVar14 + 0x194);
            lVar31 = -1;
          }
          else {
            FUN_1403de402(&local_248,*(undefined8 *)(lVar14 + 0x188),*(undefined8 *)(lVar14 + 400));
            lVar31 = local_248;
          }
        }
        plVar22 = (longlong *)puVar15[0x30];
        if (plVar22 < (longlong *)0xfffffffffffffffe) {
          FUN_1400011d8(plVar22,puVar15[0x31],1,1);
        }
        puVar15[0x30] = lVar31;
        *(undefined4 *)(puVar15 + 0x31) = local_240;
        *(undefined4 *)((longlong)puVar15 + 0x18c) = uStack_23c;
        *(undefined4 *)(puVar15 + 0x32) = uStack_238;
        *(undefined4 *)((longlong)puVar15 + 0x194) = uStack_234;
        break;
      case 0x24:
        bVar3 = *(byte *)(lVar14 + 0x228);
        uVar19 = (uint)*(ushort *)(lVar14 + 0x229) << 8;
        if (bVar3 == 0) {
          uVar19 = 0;
        }
        plVar22 = (longlong *)(ulonglong)(uVar19 >> 0x10);
        *(char *)((longlong)puVar15 + 0x22a) = (char)(uVar19 >> 0x10);
        *(ushort *)(puVar15 + 0x45) = (ushort)bVar3 | (ushort)uVar19;
        break;
      case 0x27:
        if (*(longlong *)(lVar14 + 0x120) == -1) {
          local_318 = 0xffffffffffffffff;
        }
        else {
          FUN_1403de402(&local_318,*(undefined8 *)(lVar14 + 0x128),*(undefined8 *)(lVar14 + 0x130));
        }
        if (puVar15[0x24] != -1) {
          FUN_1400011d8(puVar15[0x24],puVar15[0x25],1,1);
        }
        puVar18 = puVar15 + 0x24;
        goto LAB_140333c96;
      case 0x28:
        lVar31 = *(longlong *)(lVar14 + 0x198);
        if (lVar31 != -2) {
          if (lVar31 == -1) {
            local_228 = *(undefined4 *)(lVar14 + 0x1a0);
            uStack_224 = *(undefined4 *)(lVar14 + 0x1a4);
            uStack_220 = *(undefined4 *)(lVar14 + 0x1a8);
            uStack_21c = *(undefined4 *)(lVar14 + 0x1ac);
            lVar31 = -1;
          }
          else {
            FUN_1403de402(&local_230,*(undefined8 *)(lVar14 + 0x1a0),*(undefined8 *)(lVar14 + 0x1a8)
                         );
            lVar31 = local_230;
          }
        }
        plVar22 = (longlong *)puVar15[0x33];
        if (plVar22 < (longlong *)0xfffffffffffffffe) {
          FUN_1400011d8(plVar22,puVar15[0x34],1,1);
        }
        puVar15[0x33] = lVar31;
        *(undefined4 *)(puVar15 + 0x34) = local_228;
        *(undefined4 *)((longlong)puVar15 + 0x1a4) = uStack_224;
        *(undefined4 *)(puVar15 + 0x35) = uStack_220;
        *(undefined4 *)((longlong)puVar15 + 0x1ac) = uStack_21c;
        break;
      case 0x29:
        plVar30 = *(longlong **)(lVar14 + 0x1b0);
        if (*(longlong **)(lVar14 + 0x1b0) < (longlong *)0xfffffffffffffffe) {
          uVar20 = *(undefined8 *)(lVar14 + 0x1e0);
          uVar4 = *(undefined1 *)(lVar14 + 0x1e8);
          FUN_1403de402(&local_190,*(undefined8 *)(lVar14 + 0x1b8),*(undefined8 *)(lVar14 + 0x1c0));
          plVar22 = &local_178;
          FUN_1403de402(plVar22,*(undefined8 *)(lVar14 + 0x1d0),*(undefined8 *)(lVar14 + 0x1d8));
          plVar30 = local_190;
          uStack_160 = uVar20;
          local_158 = uVar4;
        }
        if (puVar15[0x36] != -2) {
          plVar22 = puVar15 + 0x36;
          FUN_140304ebe();
        }
        puVar15[0x36] = plVar30;
        *(undefined4 *)(puVar15 + 0x37) = (undefined4)uStack_188;
        *(undefined4 *)((longlong)puVar15 + 0x1bc) = uStack_188._4_4_;
        *(undefined4 *)(puVar15 + 0x38) = (undefined4)local_180;
        *(undefined4 *)((longlong)puVar15 + 0x1c4) = local_180._4_4_;
        puVar15[0x39] = local_178;
        puVar15[0x3a] = uStack_170;
        puVar15[0x3b] = local_168;
        puVar15[0x3c] = uStack_160;
        puVar15[0x3d] = CONCAT71(uStack_157,local_158);
        break;
      case 0x2a:
        if (*(longlong *)(lVar14 + 0x138) == -1) {
          local_318 = 0xffffffffffffffff;
        }
        else {
          FUN_140323f79(&local_318,*(undefined8 *)(lVar14 + 0x140),*(undefined8 *)(lVar14 + 0x148));
        }
        if (puVar15[0x27] != -1) {
          FUN_1400011d8(puVar15[0x27],puVar15[0x28],2,4);
        }
        puVar18 = puVar15 + 0x27;
LAB_140333c96:
        puVar18[2] = local_308;
        plVar22 = local_308;
        uVar33 = (undefined4)local_318;
        uVar34 = local_318._4_4_;
        uVar35 = (undefined4)uStack_310;
        uVar36 = uStack_310._4_4_;
LAB_140333ca4:
        *(undefined4 *)puVar18 = uVar33;
        *(undefined4 *)((longlong)puVar18 + 4) = uVar34;
        *(undefined4 *)(puVar18 + 1) = uVar35;
        *(undefined4 *)((longlong)puVar18 + 0xc) = uVar36;
      }
switchD_1403334d6_caseD_6:
      puVar29 = puVar29 + 2;
    } while (puVar29 != local_270 + local_268 * 2);
    local_278 = local_2b8;
    local_270 = local_2c0;
    lVar16 = local_2a8;
    puVar15 = local_1e8;
  }
  lVar14 = local_298;
  FUN_1400011d8(local_278,local_270,2,4);
  FUN_140323f79(&local_190,lVar14,lVar27);
  FUN_1400011d8(*puVar15,puVar15[1],2,4);
  puVar15[2] = local_180;
  *(undefined4 *)puVar15 = (undefined4)local_190;
  *(undefined4 *)((longlong)puVar15 + 4) = local_190._4_4_;
  *(undefined4 *)(puVar15 + 1) = (undefined4)uStack_188;
  *(undefined4 *)((longlong)puVar15 + 0xc) = uStack_188._4_4_;
  FUN_14032485e(&local_190,puVar15);
  FUN_1400011d8(*(undefined8 *)(lVar16 + 0x38),*(undefined8 *)(lVar16 + 0x40),2,4);
  lVar14 = local_280;
  *(longlong **)(lVar16 + 0x48) = local_180;
  *(undefined4 *)(lVar16 + 0x38) = (undefined4)local_190;
  *(undefined4 *)(lVar16 + 0x3c) = local_190._4_4_;
  *(undefined4 *)(lVar16 + 0x40) = (undefined4)uStack_188;
  *(undefined4 *)(lVar16 + 0x44) = uStack_188._4_4_;
  if (param_5 != 0) {
    FUN_140469a10(&local_190,&local_218,0x88);
    FUN_140334428(&local_e8,param_5,*(undefined8 *)(lVar16 + 8),*(undefined8 *)(lVar16 + 0x10),
                  &local_190);
    lVar27 = *(longlong *)(lVar16 + 0xb0);
    if (lVar27 != 0) {
      puVar18 = *(undefined8 **)(lVar16 + 0xb8);
      if ((code *)*puVar18 != (code *)0x0) {
        (*(code *)*puVar18)(lVar27);
      }
      if (puVar18[1] != 0) {
        FUN_140006e1f(lVar27,puVar18[2]);
      }
    }
    *(undefined8 *)(lVar16 + 0xc0) = local_d8;
    *(undefined4 *)(lVar16 + 0xb0) = local_e8;
    *(undefined4 *)(lVar16 + 0xb4) = uStack_e4;
    *(undefined4 *)(lVar16 + 0xb8) = uStack_e0;
    *(undefined4 *)(lVar16 + 0xbc) = uStack_dc;
    if ((longlong)local_190 < 0) {
      FUN_14046c120("internal error: entered unreachable code",0x28,
                    &PTR_s____cargo_registry_src_index_crat_1405518f0);
                    /* WARNING: Does not return */
      pcVar13 = (code *)invalidInstructionException();
      (*pcVar13)();
    }
  }
  local_190 = (longlong *)0x0;
  uStack_188 = (short *)0x1;
  local_180 = (longlong *)0x0;
  FUN_14031f854(&local_218,&local_190,&local_2a0);
  local_2d8 = (longlong)local_180;
  local_2e8 = SUB82(local_190,0);
  uStack_2e6 = (undefined2)((ulonglong)local_190 >> 0x10);
  uStack_2e4 = local_190._4_4_;
  uStack_2e0 = (longlong *)uStack_188;
  uVar24 = (ulonglong)(byte)(-(*(byte *)(lVar16 + 0xeb) == 0) | *(byte *)(lVar16 + 0xeb));
  if (((longlong)puVar15[0x41] < -0x7ffffffffffffffe) || (puVar15[0x41] == -2)) {
    uVar28 = uVar24 + 9;
    if ((ulonglong)((longlong)local_190 - (longlong)local_180) < uVar28) {
      FUN_14046c962(&local_2e8,local_180,uVar28,1,1);
    }
LAB_1403340e6:
    lVar27 = local_2d8;
    FUN_14046a0b0((longlong)uStack_2e0 + local_2d8,0,uVar28);
    local_2d8 = lVar27 + uVar28;
  }
  else {
    uVar12 = puVar15[0x43];
    uVar28 = 0;
    if (uVar12 <= uVar24) {
      uVar28 = uVar24 - uVar12;
    }
    if ((ulonglong)((longlong)local_190 - (longlong)local_180) < uVar28) {
      FUN_14046c962(&local_2e8,local_180,uVar28,1,1);
    }
    if (uVar12 < uVar24) goto LAB_1403340e6;
  }
  uVar24 = (ulonglong)(-(int)local_2d8 & 0x1f);
  if ((ulonglong)(CONCAT44(uStack_2e4,CONCAT22(uStack_2e6,local_2e8)) - local_2d8) < uVar24) {
    FUN_14046c962(&local_2e8,local_2d8,uVar24,1,1);
  }
  else if (uVar24 == 0) goto LAB_14033413c;
  lVar27 = local_2d8;
  FUN_14046a0b0((longlong)uStack_2e0 + local_2d8,0,uVar24);
  local_2d8 = lVar27 + uVar24;
LAB_14033413c:
  FUN_140469a10(&local_190,&local_218,0x88);
  local_318 = 0;
  uStack_310 = 1;
  local_308 = (longlong *)0x0;
  FUN_14031f264(&local_190,&local_318,0x8000000000000000);
  local_d8 = local_308;
  local_e8 = (undefined4)local_318;
  uStack_e4 = local_318._4_4_;
  uStack_e0 = (undefined4)uStack_310;
  uStack_dc = uStack_310._4_4_;
  FUN_140469a10(&local_d0,&local_218,0x88);
  local_f0 = (ushort)(lVar14 != 0) * 2 + 2;
  FUN_140469a10(&local_190,&local_e8,0xa0);
  FUN_14033471d(lVar16,&local_190);
  *(longlong *)(local_288 + 4) = local_2d8;
  *local_288 = CONCAT22(uStack_2e6,local_2e8);
  local_288[1] = uStack_2e4;
  local_288[2] = (undefined4)uStack_2e0;
  local_288[3] = uStack_2e0._4_4_;
  FUN_140300b17(&local_190);
  return;
}


