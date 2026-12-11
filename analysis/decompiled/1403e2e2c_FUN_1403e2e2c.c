// FUN_1403e2e2c @ 1403e2e2c size=2180

void FUN_1403e2e2c(undefined8 *param_1,longlong *param_2,longlong *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  ushort uVar4;
  void *_Buf1;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong lVar12;
  ulonglong uVar13;
  char *pcVar14;
  undefined8 uVar15;
  longlong *plVar16;
  longlong lVar17;
  ulonglong uVar18;
  longlong lVar19;
  undefined **ppuVar20;
  longlong lVar21;
  ulonglong uVar22;
  bool bVar23;
  ulonglong local_210;
  longlong local_1e8;
  longlong local_1e0;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  longlong local_1c8;
  longlong *local_1c0;
  longlong local_1b8 [2];
  longlong *local_1a8;
  longlong local_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  longlong local_130;
  longlong local_128;
  longlong local_120;
  longlong local_118;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  lVar12 = *param_2;
  local_1c0 = param_2;
  if (lVar12 != 0) {
    lVar17 = param_2[1];
    _Buf1 = (void *)param_3[1];
    uVar18 = param_3[2];
    do {
      plVar11 = (longlong *)(ulonglong)*(ushort *)(lVar12 + 0x272);
      lVar21 = (ulonglong)((uint)*(ushort *)(lVar12 + 0x272) * 8) * 3;
      plVar16 = (longlong *)0xffffffffffffffff;
      lVar10 = lVar12 + 0x168;
      do {
        if (lVar21 == 0) goto LAB_1403e2eeb;
        uVar22 = *(ulonglong *)(lVar10 + 0x10);
        uVar13 = uVar22;
        if (uVar18 < uVar22) {
          uVar13 = uVar18;
        }
        iVar9 = memcmp(_Buf1,*(void **)(lVar10 + 8),uVar13);
        lVar19 = uVar18 - uVar22;
        if (iVar9 != 0) {
          lVar19 = (longlong)iVar9;
        }
        plVar16 = (longlong *)((longlong)plVar16 + 1);
        lVar21 = lVar21 + -0x18;
        lVar10 = lVar10 + 0x18;
      } while ((char)((0 < lVar19) - (lVar19 < 0)) == '\x01');
      plVar11 = plVar16;
      if (0 < lVar19 == lVar19 < 0) {
        FUN_1400011d8(*param_3,_Buf1,1,1);
        param_2 = plVar16;
        goto LAB_1403e3071;
      }
LAB_1403e2eeb:
      bVar23 = lVar17 == 0;
      lVar17 = lVar17 + -1;
      if (bVar23) goto LAB_1403e2fe8;
      lVar12 = *(longlong *)(lVar12 + 0x278 + (longlong)plVar11 * 8);
    } while( true );
  }
  local_1d8 = (undefined4)*param_3;
  uStack_1d4 = *(undefined4 *)((longlong)param_3 + 4);
  uStack_1d0 = (undefined4)param_3[1];
  uStack_1cc = *(undefined4 *)((longlong)param_3 + 0xc);
  local_1c8 = param_3[2];
  local_1b8[0] = 0;
  if (*param_3 == -1) goto LAB_1403e3069;
  lVar12 = FUN_140350797();
  *(undefined8 *)(lVar12 + 0x160) = 0;
  *(undefined2 *)(lVar12 + 0x272) = 0;
  *param_2 = lVar12;
  param_2[1] = 0;
  uVar3 = *(ushort *)(lVar12 + 0x272);
  uVar18 = (ulonglong)uVar3;
  if (10 < uVar18) {
    pcVar14 = &DAT_140577398;
    ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405773b8;
    uVar15 = 0x20;
LAB_1403e364a:
    FUN_14046c120(pcVar14,uVar15,ppuVar20);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  *(ushort *)(lVar12 + 0x272) = uVar3 + 1;
  *(longlong *)(lVar12 + 0x178 + uVar18 * 0x18) = local_1c8;
  puVar1 = (undefined8 *)(lVar12 + 0x168 + uVar18 * 0x18);
  *puVar1 = CONCAT44(uStack_1d4,local_1d8);
  puVar1[1] = CONCAT44(uStack_1cc,uStack_1d0);
  uVar15 = *param_4;
  uVar7 = param_4[1];
  uVar8 = param_4[3];
  puVar1 = (undefined8 *)(lVar12 + 0x10 + (ulonglong)uVar3 * 0x20);
  *puVar1 = param_4[2];
  puVar1[1] = uVar8;
  puVar1 = (undefined8 *)(lVar12 + (ulonglong)uVar3 * 0x20);
  *puVar1 = uVar15;
  puVar1[1] = uVar7;
LAB_1403e2fdc:
  param_2[2] = param_2[2] + 1;
  *(undefined1 *)param_1 = 0xff;
  return;
LAB_1403e2fe8:
  local_1d8 = (undefined4)*param_3;
  uStack_1d4 = *(undefined4 *)((longlong)param_3 + 4);
  uStack_1d0 = (undefined4)param_3[1];
  uStack_1cc = *(undefined4 *)((longlong)param_3 + 0xc);
  local_1c8 = param_3[2];
  local_1b8[1] = 0;
  if (*param_3 == -1) {
LAB_1403e3069:
    lVar12 = CONCAT44(uStack_1cc,uStack_1d0);
LAB_1403e3071:
    lVar17 = (longlong)param_2 * 0x20;
    uVar15 = *(undefined8 *)(lVar12 + lVar17);
    uVar7 = ((undefined8 *)(lVar12 + lVar17))[1];
    puVar1 = (undefined8 *)(lVar12 + 0x10 + lVar17);
    uVar8 = puVar1[1];
    param_1[2] = *puVar1;
    param_1[3] = uVar8;
    *param_1 = uVar15;
    param_1[1] = uVar7;
    uVar15 = param_4[1];
    uVar7 = param_4[2];
    uVar8 = param_4[3];
    *(undefined8 *)(lVar12 + lVar17) = *param_4;
    ((undefined8 *)(lVar12 + lVar17))[1] = uVar15;
    puVar1 = (undefined8 *)(lVar12 + 0x10 + lVar17);
    *puVar1 = uVar7;
    puVar1[1] = uVar8;
    return;
  }
  local_1b8[0] = lVar12;
  local_1a8 = plVar11;
  if (*(ushort *)(lVar12 + 0x272) < 0xb) {
    FUN_1403e3806(&local_168,local_1b8,&local_1d8,param_4);
  }
  else {
    if (&DAT_00000004 < plVar11) {
      if (plVar11 == (longlong *)&DAT_00000005) {
        bVar23 = false;
        uVar18 = 5;
      }
      else if (plVar11 == (longlong *)&DAT_00000006) {
        uVar18 = 5;
        bVar23 = true;
        plVar11 = (longlong *)0x0;
      }
      else {
        uVar18 = 6;
        bVar23 = true;
        plVar11 = (longlong *)((longlong)plVar11 + -7);
      }
    }
    else {
      uVar18 = 4;
      bVar23 = false;
    }
    lVar21 = FUN_140350797();
    *(undefined8 *)(lVar21 + 0x160) = 0;
    *(undefined2 *)(lVar21 + 0x272) = 0;
    uVar22 = ~uVar18 + (ulonglong)*(ushort *)(lVar12 + 0x272);
    *(short *)(lVar21 + 0x272) = (short)uVar22;
    lVar17 = *(longlong *)(lVar12 + 0x168 + uVar18 * 0x18);
    puVar1 = (undefined8 *)(lVar12 + 0x170 + uVar18 * 0x18);
    local_108 = *puVar1;
    uStack_100 = puVar1[1];
    puVar1 = (undefined8 *)(lVar12 + uVar18 * 0x20);
    local_168 = *puVar1;
    uStack_160 = puVar1[1];
    puVar2 = (undefined4 *)(lVar12 + 0x10 + uVar18 * 0x20);
    local_158 = *puVar2;
    uStack_154 = puVar2[1];
    uStack_150 = puVar2[2];
    uStack_14c = puVar2[3];
    if (0xb < uVar22) {
      ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577328;
      uVar15 = 0xb;
LAB_1403e3672:
      FUN_14046c060(0,uVar22,uVar15,ppuVar20);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    FUN_140469a10(lVar21 + 0x168,lVar12 + 0x168 + (uVar18 + 1) * 0x18,uVar22 * 0x18);
    FUN_140469a10(lVar21,(uVar18 + 1) * 0x20 + lVar12,uVar22 * 0x20);
    *(short *)(lVar12 + 0x272) = (short)uVar18;
    local_a8 = local_108;
    uStack_a0 = uStack_100;
    local_88 = local_158;
    uStack_84 = uStack_154;
    uStack_80 = uStack_150;
    uStack_7c = uStack_14c;
    local_98 = (undefined4)local_168;
    uStack_94 = local_168._4_4_;
    uStack_90 = (undefined4)uStack_160;
    uStack_8c = uStack_160._4_4_;
    local_1a0 = lVar21;
    if (!bVar23) {
      local_1a0 = lVar12;
    }
    local_198 = 0;
    uStack_190 = plVar11;
    FUN_1403e3806(&local_168,&local_1a0,&local_1d8,param_4);
    if (lVar17 != -1) {
      local_178 = local_88;
      uStack_174 = uStack_84;
      uStack_170 = uStack_80;
      uStack_16c = uStack_7c;
      local_188 = local_98;
      uStack_184 = uStack_94;
      uStack_180 = uStack_90;
      uStack_17c = uStack_8c;
      local_198 = local_a8;
      uStack_190 = (longlong *)uStack_a0;
      lVar10 = *(longlong *)(lVar12 + 0x160);
      lVar19 = 0;
      local_1a0 = lVar17;
      if (lVar10 != 0) {
        do {
          uVar3 = *(ushort *)(lVar12 + 0x270);
          local_210 = (ulonglong)uVar3;
          uVar4 = *(ushort *)(lVar10 + 0x272);
          if (uVar4 < 0xb) {
            FUN_1403e36b0(lVar10,local_210,&local_1a0,&local_188,lVar21);
            goto LAB_1403e2fdc;
          }
          uVar18 = 4;
          if (uVar3 < 5) {
LAB_1403e32d6:
            plVar11 = &local_1e0;
          }
          else {
            if (uVar3 == 5) {
              uVar18 = 5;
              goto LAB_1403e32d6;
            }
            if (uVar3 == 6) {
              uVar18 = 5;
              local_210 = 0;
            }
            else {
              local_210 = local_210 - 7;
              uVar18 = 6;
            }
            plVar11 = &local_1e8;
          }
          lVar12 = FUN_14035081b();
          *(undefined8 *)(lVar12 + 0x160) = 0;
          *(undefined2 *)(lVar12 + 0x272) = 0;
          uVar22 = ~uVar18 + (ulonglong)*(ushort *)(lVar10 + 0x272);
          *(short *)(lVar12 + 0x272) = (short)uVar22;
          lVar17 = *(longlong *)(lVar10 + 0x168 + uVar18 * 0x18);
          puVar1 = (undefined8 *)(lVar10 + 0x170 + uVar18 * 0x18);
          local_78 = *puVar1;
          uStack_70 = puVar1[1];
          uVar13 = (ulonglong)(uint)((int)uVar18 << 5);
          puVar2 = (undefined4 *)(lVar10 + uVar13);
          local_68 = *puVar2;
          uStack_64 = puVar2[1];
          uStack_60 = puVar2[2];
          uStack_5c = puVar2[3];
          puVar2 = (undefined4 *)(lVar10 + 0x10 + uVar13);
          local_58 = *puVar2;
          uStack_54 = puVar2[1];
          uStack_50 = puVar2[2];
          uStack_4c = puVar2[3];
          if (0xb < uVar22) {
            ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577328;
            uVar15 = 0xb;
            goto LAB_1403e3672;
          }
          FUN_140469a10(lVar12 + 0x168,lVar10 + 0x168 + (uVar18 + 1) * 0x18,uVar22 * 0x18);
          FUN_140469a10(lVar12,(ulonglong)(uint)((int)(uVar18 + 1) << 5) + lVar10,uVar22 * 0x20);
          *(short *)(lVar10 + 0x272) = (short)uVar18;
          local_168 = local_78;
          uStack_160 = uStack_70;
          local_148 = local_58;
          uStack_144 = uStack_54;
          uStack_140 = uStack_50;
          uStack_13c = uStack_4c;
          local_158 = local_68;
          uStack_154 = uStack_64;
          uStack_150 = uStack_60;
          uStack_14c = uStack_5c;
          uVar22 = (ulonglong)*(ushort *)(lVar12 + 0x272) + 1;
          if (0xb < (ulonglong)*(ushort *)(lVar12 + 0x272)) {
            ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576a68;
            uVar15 = 0xc;
            goto LAB_1403e3672;
          }
          if ((uint)uVar4 - (int)uVar18 != (int)uVar22) {
            pcVar14 = "assertion failed: src.len() == dst.len()";
            ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576ce8;
            uVar15 = 0x28;
            goto LAB_1403e364a;
          }
          lVar19 = lVar19 + 1;
          FUN_140469a10(lVar12 + 0x278,lVar10 + uVar18 * 8 + 0x280,(int)uVar22 * 8);
          uVar18 = 0;
          do {
            lVar5 = *(longlong *)(lVar12 + 0x278 + uVar18 * 8);
            *(longlong *)(lVar5 + 0x160) = lVar12;
            *(short *)(lVar5 + 0x270) = (short)uVar18;
            uVar18 = uVar18 + 1;
          } while (uVar22 != uVar18);
          local_e8 = local_148;
          uStack_e4 = uStack_144;
          uStack_e0 = uStack_140;
          uStack_dc = uStack_13c;
          local_f8 = local_158;
          uStack_f4 = uStack_154;
          uStack_f0 = uStack_150;
          uStack_ec = uStack_14c;
          local_108 = local_168;
          uStack_100 = uStack_160;
          local_1e8 = lVar12;
          local_1e0 = lVar10;
          FUN_1403e36b0(*plVar11,local_210,&local_1a0,&local_188,lVar21);
          local_c8 = CONCAT44(uStack_f4,local_f8);
          uStack_c0 = CONCAT44(uStack_ec,uStack_f0);
          local_b8 = CONCAT44(uStack_e4,local_e8);
          uStack_b0 = CONCAT44(uStack_dc,uStack_e0);
          local_d8 = local_108;
          uStack_d0 = uStack_100;
          if (lVar17 == -1) goto LAB_1403e2fdc;
          local_178 = local_e8;
          uStack_174 = uStack_e4;
          uStack_170 = uStack_e0;
          uStack_16c = uStack_dc;
          local_188 = local_f8;
          uStack_184 = uStack_f4;
          uStack_180 = uStack_f0;
          uStack_17c = uStack_ec;
          local_198 = local_108;
          uStack_190 = (longlong *)uStack_100;
          lVar10 = *(longlong *)(local_1e0 + 0x160);
          lVar12 = local_1e0;
          lVar21 = local_1e8;
          local_1a0 = lVar17;
        } while (lVar10 != 0);
      }
      local_138 = CONCAT44(uStack_16c,uStack_170);
      local_148 = uStack_180;
      uStack_144 = uStack_17c;
      uStack_140 = local_178;
      uStack_13c = uStack_174;
      local_158 = (undefined4)uStack_190;
      uStack_154 = uStack_190._4_4_;
      uStack_150 = local_188;
      uStack_14c = uStack_184;
      local_168 = local_1a0;
      uStack_160 = local_198;
      local_130 = lVar12;
      local_128 = lVar19;
      local_120 = lVar21;
      local_118 = lVar19;
      if (*param_2 == 0) {
        FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140576df0);
                    /* WARNING: Does not return */
        pcVar6 = (code *)invalidInstructionException();
        (*pcVar6)();
      }
      lVar12 = param_2[1];
      lVar17 = FUN_1403507c2();
      *param_2 = lVar17;
      param_2[1] = lVar12;
      FUN_140350af3(lVar17);
    }
  }
  goto LAB_1403e2fdc;
}


