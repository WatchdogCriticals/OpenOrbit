// FUN_140350ed7 @ 140350ed7 size=1931

void FUN_140350ed7(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  ushort uVar4;
  ushort uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  char *pcVar17;
  undefined8 uVar18;
  longlong *plVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined **ppuVar23;
  longlong lVar24;
  ulonglong uVar25;
  longlong lVar26;
  bool bVar27;
  ulonglong local_1f0;
  longlong local_1b0;
  longlong local_1a8;
  longlong local_1a0;
  longlong local_198;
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
  longlong local_108;
  longlong lStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  longlong local_d8;
  longlong lStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  longlong local_a8;
  longlong lStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong local_78;
  longlong lStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  plVar6 = (longlong *)param_2[3];
  lVar14 = param_2[4];
  if (lVar14 == 0) {
    lVar12 = FUN_140350797();
    *(undefined8 *)(lVar12 + 0x160) = 0;
    *(undefined2 *)(lVar12 + 0x272) = 0;
    *plVar6 = lVar12;
    plVar6[1] = 0;
    uVar4 = *(ushort *)(lVar12 + 0x272);
    uVar20 = (ulonglong)uVar4;
    if (10 < uVar20) {
      pcVar17 = &DAT_140577398;
      ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405773b8;
      uVar18 = 0x20;
LAB_14035164d:
      FUN_14046c120(pcVar17,uVar18,ppuVar23);
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
    *(ushort *)(lVar12 + 0x272) = uVar4 + 1;
    *(undefined8 *)(lVar12 + 0x178 + uVar20 * 0x18) = param_2[2];
    uVar18 = param_2[1];
    puVar2 = (undefined8 *)(lVar12 + 0x168 + uVar20 * 0x18);
    *puVar2 = *param_2;
    puVar2[1] = uVar18;
    uVar18 = *param_3;
    uVar10 = param_3[1];
    uVar11 = param_3[3];
    puVar2 = (undefined8 *)(lVar12 + 0x10 + (ulonglong)uVar4 * 0x20);
    *puVar2 = param_3[2];
    puVar2[1] = uVar11;
    puVar2 = (undefined8 *)(lVar12 + (ulonglong)uVar4 * 0x20);
    *puVar2 = uVar18;
    puVar2[1] = uVar10;
    lVar16 = 0;
  }
  else if (*(ushort *)(lVar14 + 0x272) < 0xb) {
    FUN_140350846(&local_168,param_2 + 4,param_2,param_3);
    uVar20 = CONCAT44(uStack_154,local_158);
    lVar12 = local_168;
    lVar16 = uStack_160;
  }
  else {
    local_1f0 = param_2[6];
    if (local_1f0 < 5) {
      uVar20 = 4;
      bVar27 = false;
    }
    else if (local_1f0 == 5) {
      bVar27 = false;
      uVar20 = 5;
    }
    else if (local_1f0 == 6) {
      uVar20 = 5;
      bVar27 = true;
      local_1f0 = 0;
    }
    else {
      local_1f0 = local_1f0 - 7;
      uVar20 = 6;
      bVar27 = true;
    }
    lVar26 = param_2[5];
    lVar13 = FUN_140350797();
    *(undefined8 *)(lVar13 + 0x160) = 0;
    *(undefined2 *)(lVar13 + 0x272) = 0;
    uVar22 = ~uVar20 + (ulonglong)*(ushort *)(lVar14 + 0x272);
    *(short *)(lVar13 + 0x272) = (short)uVar22;
    lVar7 = *(longlong *)(lVar14 + 0x168 + uVar20 * 0x18);
    plVar19 = (longlong *)(lVar14 + 0x170 + uVar20 * 0x18);
    local_108 = *plVar19;
    lStack_100 = plVar19[1];
    plVar19 = (longlong *)(lVar14 + uVar20 * 0x20);
    local_168 = *plVar19;
    uStack_160 = plVar19[1];
    puVar1 = (undefined4 *)(lVar14 + 0x10 + uVar20 * 0x20);
    local_158 = *puVar1;
    uStack_154 = puVar1[1];
    uStack_150 = puVar1[2];
    uStack_14c = puVar1[3];
    if (0xb < uVar22) {
      ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577328;
      uVar18 = 0xb;
LAB_1403515f5:
      FUN_14046c060(0,uVar22,uVar18,ppuVar23);
                    /* WARNING: Does not return */
      pcVar9 = (code *)invalidInstructionException();
      (*pcVar9)();
    }
    FUN_140469a10(lVar13 + 0x168,lVar14 + 0x168 + (uVar20 + 1) * 0x18,uVar22 * 0x18);
    FUN_140469a10(lVar13,(uVar20 + 1) * 0x20 + lVar14,uVar22 * 0x20);
    *(short *)(lVar14 + 0x272) = (short)uVar20;
    local_a8 = local_108;
    lStack_a0 = lStack_100;
    local_88 = local_158;
    uStack_84 = uStack_154;
    uStack_80 = uStack_150;
    uStack_7c = uStack_14c;
    local_198 = 0;
    if (!bVar27) {
      local_198 = lVar26;
    }
    local_98 = (undefined4)local_168;
    uStack_94 = local_168._4_4_;
    uStack_90 = (undefined4)uStack_160;
    uStack_8c = uStack_160._4_4_;
    local_1a0 = lVar13;
    if (!bVar27) {
      local_1a0 = lVar14;
    }
    uStack_190 = local_1f0;
    FUN_140350846(&local_168,&local_1a0,param_2,param_3);
    lVar16 = uStack_160;
    lVar12 = local_168;
    uVar20 = CONCAT44(uStack_154,local_158);
    if (lVar7 != -1) {
      local_178 = local_88;
      uStack_174 = uStack_84;
      uStack_170 = uStack_80;
      uStack_16c = uStack_7c;
      local_188 = local_98;
      uStack_184 = uStack_94;
      uStack_180 = uStack_90;
      uStack_17c = uStack_8c;
      local_198 = local_a8;
      uStack_190 = lStack_a0;
      lVar24 = *(longlong *)(lVar14 + 0x160);
      local_1a0 = lVar7;
      if (lVar24 == 0) {
        local_118 = 0;
      }
      else {
        bVar27 = lVar26 == 0;
        do {
          if (!bVar27) {
            pcVar17 = "assertion failed: edge.height == self.node.height - 1";
            ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576a50;
            uVar18 = 0x35;
            goto LAB_14035164d;
          }
          uVar4 = *(ushort *)(lVar14 + 0x270);
          uVar21 = (ulonglong)uVar4;
          uVar5 = *(ushort *)(lVar24 + 0x272);
          if (uVar5 < 0xb) {
            FUN_14035097a(lVar24,uVar21,&local_1a0,&local_188,lVar13);
            goto LAB_1403515a9;
          }
          uVar25 = 4;
          if (uVar4 < 5) {
LAB_140351221:
            plVar19 = &local_1a8;
          }
          else {
            if (uVar4 == 5) {
              uVar25 = 5;
              goto LAB_140351221;
            }
            if (uVar4 == 6) {
              uVar25 = 5;
              uVar21 = 0;
            }
            else {
              uVar21 = uVar21 - 7;
              uVar25 = 6;
            }
            plVar19 = &local_1b0;
          }
          lVar14 = FUN_14035081b();
          *(undefined8 *)(lVar14 + 0x160) = 0;
          *(undefined2 *)(lVar14 + 0x272) = 0;
          uVar22 = ~uVar25 + (ulonglong)*(ushort *)(lVar24 + 0x272);
          *(short *)(lVar14 + 0x272) = (short)uVar22;
          lVar7 = *(longlong *)(lVar24 + 0x168 + uVar25 * 0x18);
          plVar3 = (longlong *)(lVar24 + 0x170 + uVar25 * 0x18);
          local_78 = *plVar3;
          lStack_70 = plVar3[1];
          uVar15 = (ulonglong)(uint)((int)uVar25 << 5);
          puVar1 = (undefined4 *)(lVar24 + uVar15);
          local_68 = *puVar1;
          uStack_64 = puVar1[1];
          uStack_60 = puVar1[2];
          uStack_5c = puVar1[3];
          puVar1 = (undefined4 *)(lVar24 + 0x10 + uVar15);
          local_58 = *puVar1;
          uStack_54 = puVar1[1];
          uStack_50 = puVar1[2];
          uStack_4c = puVar1[3];
          if (0xb < uVar22) {
            ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577328;
            uVar18 = 0xb;
            goto LAB_1403515f5;
          }
          FUN_140469a10(lVar14 + 0x168,lVar24 + 0x168 + (uVar25 + 1) * 0x18,uVar22 * 0x18);
          FUN_140469a10(lVar14,(ulonglong)(uint)((int)(uVar25 + 1) << 5) + lVar24,uVar22 * 0x20);
          *(short *)(lVar24 + 0x272) = (short)uVar25;
          local_168 = local_78;
          uStack_160 = lStack_70;
          local_148 = local_58;
          uStack_144 = uStack_54;
          uStack_140 = uStack_50;
          uStack_13c = uStack_4c;
          local_158 = local_68;
          uStack_154 = uStack_64;
          uStack_150 = uStack_60;
          uStack_14c = uStack_5c;
          uVar22 = (ulonglong)*(ushort *)(lVar14 + 0x272) + 1;
          if (0xb < (ulonglong)*(ushort *)(lVar14 + 0x272)) {
            ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576a68;
            uVar18 = 0xc;
            goto LAB_1403515f5;
          }
          if ((uint)uVar5 - (int)uVar25 != (int)uVar22) {
            pcVar17 = "assertion failed: src.len() == dst.len()";
            ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576ce8;
            uVar18 = 0x28;
            goto LAB_14035164d;
          }
          lVar26 = lVar26 + 1;
          FUN_140469a10(lVar14 + 0x278,lVar24 + uVar25 * 8 + 0x280,(int)uVar22 * 8);
          uVar25 = 0;
          do {
            lVar8 = *(longlong *)(lVar14 + 0x278 + uVar25 * 8);
            *(longlong *)(lVar8 + 0x160) = lVar14;
            *(short *)(lVar8 + 0x270) = (short)uVar25;
            uVar25 = uVar25 + 1;
          } while (uVar22 != uVar25);
          local_e8 = local_148;
          uStack_e4 = uStack_144;
          uStack_e0 = uStack_140;
          uStack_dc = uStack_13c;
          local_f8 = local_158;
          uStack_f4 = uStack_154;
          uStack_f0 = uStack_150;
          uStack_ec = uStack_14c;
          local_108 = local_168;
          lStack_100 = uStack_160;
          local_1b0 = lVar14;
          local_1a8 = lVar24;
          FUN_14035097a(*plVar19,uVar21,&local_1a0,&local_188,lVar13);
          local_c8 = CONCAT44(uStack_f4,local_f8);
          uStack_c0 = CONCAT44(uStack_ec,uStack_f0);
          local_b8 = CONCAT44(uStack_e4,local_e8);
          uStack_b0 = CONCAT44(uStack_dc,uStack_e0);
          local_d8 = local_108;
          lStack_d0 = lStack_100;
          if (lVar7 == -1) goto LAB_1403515a9;
          local_178 = local_e8;
          uStack_174 = uStack_e4;
          uStack_170 = uStack_e0;
          uStack_16c = uStack_dc;
          local_188 = local_f8;
          uStack_184 = uStack_f4;
          uStack_180 = uStack_f0;
          uStack_17c = uStack_ec;
          local_198 = local_108;
          uStack_190 = lStack_100;
          lVar24 = *(longlong *)(local_1a8 + 0x160);
          bVar27 = true;
          lVar13 = local_1b0;
          lVar14 = local_1a8;
          local_118 = lVar26;
          local_1a0 = lVar7;
        } while (lVar24 != 0);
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
      local_130 = lVar14;
      local_128 = lVar26;
      local_120 = lVar13;
      if (*plVar6 == 0) {
        FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140576df0);
                    /* WARNING: Does not return */
        pcVar9 = (code *)invalidInstructionException();
        (*pcVar9)();
      }
      lVar14 = plVar6[1];
      lVar26 = FUN_1403507c2();
      *plVar6 = lVar26;
      plVar6[1] = lVar14;
      FUN_140350af3(lVar26);
    }
  }
LAB_1403515a9:
  plVar6[2] = plVar6[2] + 1;
  *param_1 = lVar12;
  param_1[1] = lVar16;
  param_1[2] = uVar20;
  param_1[3] = (longlong)plVar6;
  return;
}


