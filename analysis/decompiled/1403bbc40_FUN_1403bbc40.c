// FUN_1403bbc40 @ 1403bbc40 size=2198

void FUN_1403bbc40(undefined8 *param_1,undefined8 *param_2,longlong *param_3,undefined8 *param_4)

{
  ushort uVar1;
  ushort uVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  char *pcVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined8 **ppuVar15;
  undefined **ppuVar16;
  undefined8 *unaff_R12;
  undefined8 *puVar17;
  longlong lVar18;
  ulonglong uVar19;
  longlong lVar20;
  bool bVar21;
  undefined8 *local_180;
  undefined8 *local_178;
  undefined8 *local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 *local_148;
  longlong local_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined8 *local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 *local_e8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 *local_b8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  longlong local_90;
  undefined8 *puStack_88;
  ulonglong local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 *local_48;
  
  puVar7 = (undefined8 *)*param_2;
  local_170 = param_1;
  if (puVar7 != (undefined8 *)0x0) {
    lVar18 = param_2[1];
    puVar9 = (undefined8 *)param_3[1];
    uVar14 = param_3[2];
    do {
      unaff_R12 = (undefined8 *)(ulonglong)*(ushort *)((longlong)puVar7 + 0x21a);
      lVar20 = (ulonglong)((uint)*(ushort *)((longlong)puVar7 + 0x21a) * 8) * 3;
      puVar17 = (undefined8 *)0xffffffffffffffff;
      puVar8 = puVar7 + 1;
      do {
        if (lVar20 == 0) goto LAB_1403bbcfa;
        uVar12 = puVar8[2];
        uVar19 = uVar12;
        if (uVar14 < uVar12) {
          uVar19 = uVar14;
        }
        iVar6 = memcmp(puVar9,(void *)puVar8[1],uVar19);
        lVar10 = uVar14 - uVar12;
        if (iVar6 != 0) {
          lVar10 = (longlong)iVar6;
        }
        puVar17 = (undefined8 *)((longlong)puVar17 + 1);
        lVar20 = lVar20 + -0x18;
        puVar8 = puVar8 + 3;
      } while ((char)((0 < lVar10) - (lVar10 < 0)) == '\x01');
      unaff_R12 = puVar17;
      if (0 < lVar10 == lVar10 < 0) {
        FUN_1400011d8(*param_3,puVar9,1,1);
        puVar9 = puVar7;
        param_2 = puVar17;
        goto LAB_1403bbdc3;
      }
LAB_1403bbcfa:
      bVar21 = lVar18 == 0;
      lVar18 = lVar18 + -1;
      if (bVar21) goto LAB_1403bbd42;
      puVar7 = (undefined8 *)puVar7[(longlong)unaff_R12 + 0x44];
    } while( true );
  }
  puVar9 = (undefined8 *)param_3[1];
  uVar14 = param_3[2];
  puVar7 = (undefined8 *)0x0;
LAB_1403bbd42:
  local_90 = *param_3;
  if (local_90 == -1) {
LAB_1403bbdc3:
    local_170[2] = puVar9[(longlong)param_2 * 3 + 0x24];
    uVar13 = (puVar9 + (longlong)param_2 * 3 + 0x22)[1];
    *local_170 = puVar9[(longlong)param_2 * 3 + 0x22];
    local_170[1] = uVar13;
    uVar13 = param_4[1];
    puVar9[(longlong)param_2 * 3 + 0x22] = *param_4;
    (puVar9 + (longlong)param_2 * 3 + 0x22)[1] = uVar13;
    puVar9[(longlong)param_2 * 3 + 0x24] = param_4[2];
    return;
  }
  local_68 = 0;
  puStack_88 = puVar9;
  local_80 = uVar14;
  local_78 = param_2;
  local_70 = puVar7;
  local_60 = unaff_R12;
  if (puVar7 == (undefined8 *)0x0) {
    puVar7 = (undefined8 *)FUN_1403e5055();
    *puVar7 = 0;
    *(undefined2 *)((longlong)puVar7 + 0x21a) = 0;
    *param_2 = puVar7;
    param_2[1] = 0;
    uVar14 = (ulonglong)*(ushort *)((longlong)puVar7 + 0x21a);
    if (uVar14 < 0xb) {
      *(ushort *)((longlong)puVar7 + 0x21a) = *(ushort *)((longlong)puVar7 + 0x21a) + 1;
      puVar7[uVar14 * 3 + 3] = local_80;
      puVar7[uVar14 * 3 + 1] = local_90;
      (puVar7 + uVar14 * 3 + 1)[1] = puStack_88;
      uVar13 = param_4[1];
      puVar7[uVar14 * 3 + 0x22] = *param_4;
      (puVar7 + uVar14 * 3 + 0x22)[1] = uVar13;
      puVar7[uVar14 * 3 + 0x24] = param_4[2];
      goto LAB_1403bc41d;
    }
    ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405773b8;
  }
  else {
    if (*(ushort *)((longlong)puVar7 + 0x21a) < 0xb) {
      FUN_1403e5101(&local_d8,&local_70,&local_90,param_4);
LAB_1403bc41d:
      param_2[2] = param_2[2] + 1;
      *local_170 = 0xffffffffffffffff;
      return;
    }
    puVar9 = unaff_R12;
    if (&DAT_00000004 < unaff_R12) {
      if (unaff_R12 == (undefined8 *)&DAT_00000005) {
        bVar21 = false;
        uVar14 = 5;
      }
      else if (unaff_R12 == (undefined8 *)&DAT_00000006) {
        uVar14 = 5;
        bVar21 = true;
        puVar9 = (undefined8 *)0x0;
      }
      else {
        uVar14 = 6;
        bVar21 = true;
        puVar9 = (undefined8 *)((longlong)unaff_R12 + -7);
      }
    }
    else {
      uVar14 = 4;
      bVar21 = false;
    }
    puVar8 = (undefined8 *)FUN_1403e5055();
    *puVar8 = 0;
    *(undefined2 *)((longlong)puVar8 + 0x21a) = 0;
    uVar12 = ~uVar14 + (ulonglong)*(ushort *)((longlong)puVar7 + 0x21a);
    *(short *)((longlong)puVar8 + 0x21a) = (short)uVar12;
    lVar18 = puVar7[uVar14 * 3 + 1];
    local_a8 = puVar7[uVar14 * 3 + 2];
    uStack_a0 = (puVar7 + uVar14 * 3 + 2)[1];
    local_c8 = (undefined8 *)puVar7[uVar14 * 3 + 0x24];
    local_d8 = puVar7[uVar14 * 3 + 0x22];
    uStack_d0 = (puVar7 + uVar14 * 3 + 0x22)[1];
    if (0xb < uVar12) {
LAB_1403bc441:
      ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577328;
      uVar13 = 0xb;
LAB_1403bc464:
      FUN_14046c060(0,uVar12,uVar13,ppuVar16);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_140469a10(puVar8 + 1,puVar7 + uVar14 * 3 + 4,uVar12 * 0x18);
    FUN_140469a10(puVar8 + 0x22,puVar7 + uVar14 * 3 + 0x25,uVar12 * 0x18);
    *(short *)((longlong)puVar7 + 0x21a) = (short)uVar14;
    local_108 = local_a8;
    uStack_100 = uStack_a0;
    local_e8 = local_c8;
    local_f8 = (undefined4)local_d8;
    uStack_f4 = local_d8._4_4_;
    uStack_f0 = (undefined4)uStack_d0;
    uStack_ec = uStack_d0._4_4_;
    local_58 = puVar7;
    if (bVar21) {
      local_58 = puVar8;
    }
    uStack_50 = 0;
    local_48 = puVar9;
    FUN_1403e5101(&local_d8,&local_58,&local_90,param_4);
    local_158 = (undefined8 *)CONCAT44(uStack_f4,local_f8);
    uStack_150 = CONCAT44(uStack_ec,uStack_f0);
    local_168 = local_108;
    uVar13 = local_168;
    uStack_160 = uStack_100;
    uVar4 = uStack_160;
    if (lVar18 == -1) goto LAB_1403bc41d;
    local_168._0_4_ = (undefined4)local_108;
    local_168._4_4_ = (undefined4)((ulonglong)local_108 >> 0x20);
    uStack_160._0_4_ = (undefined4)uStack_100;
    uStack_160._4_4_ = (undefined4)((ulonglong)uStack_100 >> 0x20);
    uStack_130 = (undefined4)local_168;
    uStack_12c = local_168._4_4_;
    uStack_128 = (undefined4)uStack_160;
    uStack_124 = uStack_160._4_4_;
    local_120 = local_f8;
    uStack_11c = uStack_f4;
    uStack_118 = uStack_f0;
    uStack_114 = uStack_ec;
    local_110 = local_e8;
    lVar20 = 0;
    puVar9 = (undefined8 *)*puVar7;
    local_168 = uVar13;
    uStack_160 = uVar4;
    local_138 = lVar18;
    while (local_148 = local_110, puVar9 != (undefined8 *)0x0) {
      uVar1 = *(ushort *)(puVar7 + 0x43);
      uVar14 = (ulonglong)uVar1;
      uVar2 = *(ushort *)((longlong)puVar9 + 0x21a);
      if (uVar2 < 0xb) {
        FUN_1403e5312(puVar9,uVar14,&local_138,&local_120,puVar8);
        goto LAB_1403bc41d;
      }
      uVar19 = 4;
      if (uVar1 < 5) {
LAB_1403bc0c6:
        ppuVar15 = &local_178;
      }
      else {
        if (uVar1 == 5) {
          uVar19 = 5;
          goto LAB_1403bc0c6;
        }
        if (uVar1 == 6) {
          uVar19 = 5;
          uVar14 = 0;
        }
        else {
          uVar14 = uVar14 - 7;
          uVar19 = 6;
        }
        ppuVar15 = &local_180;
      }
      puVar17 = (undefined8 *)FUN_1403e50ab();
      *puVar17 = 0;
      *(undefined2 *)((longlong)puVar17 + 0x21a) = 0;
      uVar12 = ~uVar19 + (ulonglong)*(ushort *)((longlong)puVar9 + 0x21a);
      *(short *)((longlong)puVar17 + 0x21a) = (short)uVar12;
      lVar10 = (ulonglong)(uint)((int)uVar19 * 8) * 3;
      lVar18 = *(longlong *)((longlong)puVar9 + lVar10 + 8);
      puVar7 = (undefined8 *)((longlong)puVar9 + lVar10 + 0x10);
      local_a8 = *puVar7;
      uStack_a0 = puVar7[1];
      local_48 = *(undefined8 **)((longlong)puVar9 + lVar10 + 0x120);
      puVar7 = (undefined8 *)((longlong)puVar9 + lVar10 + 0x110);
      local_58 = (undefined8 *)*puVar7;
      uStack_50 = puVar7[1];
      if (0xb < uVar12) goto LAB_1403bc441;
      FUN_140469a10(puVar17 + 1,puVar9 + uVar19 * 3 + 4,uVar12 * 0x18);
      FUN_140469a10(puVar17 + 0x22,puVar9 + uVar19 * 3 + 0x25,uVar12 * 0x18);
      *(short *)((longlong)puVar9 + 0x21a) = (short)uVar19;
      local_108 = local_a8;
      uStack_100 = uStack_a0;
      local_e8 = local_48;
      local_f8 = (undefined4)local_58;
      uStack_f4 = local_58._4_4_;
      uStack_f0 = (undefined4)uStack_50;
      uStack_ec = uStack_50._4_4_;
      uVar12 = (ulonglong)*(ushort *)((longlong)puVar17 + 0x21a) + 1;
      if (0xb < (ulonglong)*(ushort *)((longlong)puVar17 + 0x21a)) {
        ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576a68;
        uVar13 = 0xc;
        goto LAB_1403bc464;
      }
      if ((uint)uVar2 - (int)uVar19 != (int)uVar12) {
        pcVar11 = "assertion failed: src.len() == dst.len()";
        ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576ce8;
        uVar13 = 0x28;
        goto LAB_1403bc4cf;
      }
      lVar20 = lVar20 + 1;
      FUN_140469a10(puVar17 + 0x44,puVar9 + uVar19 + 0x45,(int)uVar12 * 8);
      uVar19 = 0;
      do {
        puVar7 = (undefined8 *)puVar17[uVar19 + 0x44];
        *puVar7 = puVar17;
        *(short *)(puVar7 + 0x43) = (short)uVar19;
        uVar19 = uVar19 + 1;
      } while (uVar12 != uVar19);
      local_148 = local_e8;
      local_158 = (undefined8 *)CONCAT44(uStack_f4,local_f8);
      uStack_150 = CONCAT44(uStack_ec,uStack_f0);
      local_168 = local_108;
      uStack_160 = uStack_100;
      local_180 = puVar17;
      local_178 = puVar9;
      FUN_1403e5312(*ppuVar15,uVar14,&local_138,&local_120,puVar8);
      local_b8 = local_148;
      local_c8 = local_158;
      puVar17 = local_c8;
      uStack_c0 = uStack_150;
      uVar5 = uStack_c0;
      local_d8 = local_168;
      uVar13 = local_d8;
      uStack_d0 = uStack_160;
      uVar4 = uStack_d0;
      if (lVar18 == -1) goto LAB_1403bc41d;
      local_110 = local_148;
      local_d8._0_4_ = (undefined4)local_168;
      local_d8._4_4_ = (undefined4)((ulonglong)local_168 >> 0x20);
      uStack_d0._0_4_ = (undefined4)uStack_160;
      uStack_d0._4_4_ = (undefined4)((ulonglong)uStack_160 >> 0x20);
      local_c8._0_4_ = SUB84(local_158,0);
      local_c8._4_4_ = (undefined4)((ulonglong)local_158 >> 0x20);
      uStack_c0._0_4_ = (undefined4)uStack_150;
      uStack_c0._4_4_ = (undefined4)((ulonglong)uStack_150 >> 0x20);
      local_120 = (undefined4)local_c8;
      uStack_11c = local_c8._4_4_;
      uStack_118 = (undefined4)uStack_c0;
      uStack_114 = uStack_c0._4_4_;
      uStack_130 = (undefined4)local_d8;
      uStack_12c = local_d8._4_4_;
      uStack_128 = (undefined4)uStack_d0;
      uStack_124 = uStack_d0._4_4_;
      puVar7 = local_178;
      puVar8 = local_180;
      local_138 = lVar18;
      local_d8 = uVar13;
      uStack_d0 = uVar4;
      local_c8 = puVar17;
      uStack_c0 = uVar5;
      puVar9 = (undefined8 *)*local_178;
    }
    puVar7 = (undefined8 *)*param_2;
    if (puVar7 == (undefined8 *)0x0) {
      ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576df0;
LAB_1403bc4a0:
      FUN_14046c1e0(ppuVar16);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    lVar18 = param_2[1];
    puVar9 = (undefined8 *)FUN_1403e50ab();
    *puVar9 = 0;
    *(undefined2 *)((longlong)puVar9 + 0x21a) = 0;
    puVar9[0x44] = puVar7;
    lVar10 = lVar18 + 1;
    if (lVar10 == 0) {
      ppuVar16 = (undefined **)&DAT_140576a00;
      goto LAB_1403bc4a0;
    }
    *puVar7 = puVar9;
    *(undefined2 *)(puVar7 + 0x43) = 0;
    *param_2 = puVar9;
    param_2[1] = lVar10;
    if (lVar20 != lVar18) {
      pcVar11 = &DAT_1405773d0;
      ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577400;
      uVar13 = 0x30;
      goto LAB_1403bc4cf;
    }
    uVar1 = *(ushort *)((longlong)puVar9 + 0x21a);
    uVar14 = (ulonglong)uVar1;
    if (uVar14 < 0xb) {
      *(ushort *)((longlong)puVar9 + 0x21a) = uVar1 + 1;
      puVar9[uVar14 * 3 + 3] = CONCAT44(uStack_124,uStack_128);
      puVar9[uVar14 * 3 + 1] = local_138;
      (puVar9 + uVar14 * 3 + 1)[1] = CONCAT44(uStack_12c,uStack_130);
      puVar9[uVar14 * 3 + 0x22] = CONCAT44(uStack_11c,local_120);
      (puVar9 + uVar14 * 3 + 0x22)[1] = CONCAT44(uStack_114,uStack_118);
      puVar9[uVar14 * 3 + 0x24] = local_110;
      puVar9[uVar14 + 0x45] = puVar8;
      *puVar8 = puVar9;
      *(ushort *)(puVar8 + 0x43) = uVar1 + 1;
      goto LAB_1403bc41d;
    }
    ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577418;
  }
  pcVar11 = &DAT_140577398;
  uVar13 = 0x20;
LAB_1403bc4cf:
  FUN_14046c120(pcVar11,uVar13,ppuVar16);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


