// FUN_14036dcc0 @ 14036dcc0 size=765

void FUN_14036dcc0(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  ushort uVar3;
  longlong lVar4;
  undefined8 uVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  ulonglong uVar26;
  char *pcVar27;
  longlong lVar28;
  undefined **ppuVar29;
  ulonglong uVar30;
  longlong lVar31;
  longlong lVar32;
  longlong lVar33;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  lVar23 = param_1[3];
  uVar3 = *(ushort *)(lVar23 + 0x3d2);
  uVar30 = (ulonglong)uVar3;
  if (0xb < param_2 + uVar30) {
    FUN_14046c120("assertion failed: old_left_len + count <= CAPACITY",0x32,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577150);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  lVar4 = param_1[5];
  lVar32 = *(ushort *)(lVar4 + 0x3d2) - param_2;
  if (*(ushort *)(lVar4 + 0x3d2) < param_2) {
    pcVar27 = &DAT_140577168;
    ppuVar29 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577190;
  }
  else {
    *(short *)(lVar23 + 0x3d2) = (short)(param_2 + uVar30);
    *(short *)(lVar4 + 0x3d2) = (short)lVar32;
    lVar28 = param_2 * 0x38;
    lVar33 = param_2 * 0x20;
    puVar1 = (undefined8 *)(lVar4 + -0x20 + lVar33);
    uVar7 = *puVar1;
    uVar8 = puVar1[1];
    puVar1 = (undefined8 *)(lVar4 + -0x10 + lVar33);
    uVar9 = *puVar1;
    uVar10 = puVar1[1];
    lVar25 = *param_1;
    lVar24 = param_1[2];
    lVar31 = lVar24 * 0x38;
    uVar5 = *(undefined8 *)(lVar25 + 0x198 + lVar31);
    puVar1 = (undefined8 *)(lVar25 + 0x168 + lVar31);
    uVar11 = *puVar1;
    uVar12 = puVar1[1];
    puVar1 = (undefined8 *)(lVar25 + 0x178 + lVar31);
    uVar13 = *puVar1;
    uVar14 = puVar1[1];
    puVar1 = (undefined8 *)(lVar25 + 0x188 + lVar31);
    uVar15 = *puVar1;
    uVar16 = puVar1[1];
    puVar1 = (undefined8 *)(lVar4 + 0x130 + lVar28);
    uVar17 = *puVar1;
    uVar18 = puVar1[1];
    puVar1 = (undefined8 *)(lVar4 + 0x140 + lVar28);
    uVar19 = *puVar1;
    uVar20 = puVar1[1];
    puVar1 = (undefined8 *)(lVar4 + 0x150 + lVar28);
    uVar21 = *puVar1;
    uVar22 = puVar1[1];
    *(undefined8 *)(lVar25 + 0x198 + lVar31) = *(undefined8 *)(lVar4 + 0x160 + lVar28);
    puVar1 = (undefined8 *)(lVar25 + 0x168 + lVar31);
    *puVar1 = uVar17;
    puVar1[1] = uVar18;
    puVar1 = (undefined8 *)(lVar25 + 0x188 + lVar31);
    *puVar1 = uVar21;
    puVar1[1] = uVar22;
    puVar1 = (undefined8 *)(lVar25 + 0x178 + lVar31);
    *puVar1 = uVar19;
    puVar1[1] = uVar20;
    lVar24 = lVar24 * 0x20;
    uVar17 = *(undefined8 *)(lVar25 + lVar24);
    uVar18 = ((undefined8 *)(lVar25 + lVar24))[1];
    puVar1 = (undefined8 *)(lVar25 + 0x10 + lVar24);
    uVar19 = *puVar1;
    uVar20 = puVar1[1];
    puVar1 = (undefined8 *)(lVar25 + 0x10 + lVar24);
    *puVar1 = uVar9;
    puVar1[1] = uVar10;
    *(undefined8 *)(lVar25 + lVar24) = uVar7;
    ((undefined8 *)(lVar25 + lVar24))[1] = uVar8;
    lVar24 = uVar30 * 0x38;
    *(undefined8 *)(lVar23 + 0x198 + lVar24) = uVar5;
    local_68 = (undefined4)uVar15;
    uStack_64 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uStack_60 = (undefined4)uVar16;
    uStack_5c = (undefined4)((ulonglong)uVar16 >> 0x20);
    puVar2 = (undefined4 *)(lVar23 + 0x188 + lVar24);
    *puVar2 = local_68;
    puVar2[1] = uStack_64;
    puVar2[2] = uStack_60;
    puVar2[3] = uStack_5c;
    puVar1 = (undefined8 *)(lVar23 + 0x178 + lVar24);
    *puVar1 = uVar13;
    puVar1[1] = uVar14;
    puVar1 = (undefined8 *)(lVar23 + 0x168 + lVar24);
    *puVar1 = uVar11;
    puVar1[1] = uVar12;
    lVar25 = (ulonglong)uVar3 * 0x20;
    local_c8 = (undefined4)uVar17;
    uStack_c4 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uStack_c0 = (undefined4)uVar18;
    uStack_bc = (undefined4)((ulonglong)uVar18 >> 0x20);
    local_b8 = (undefined4)uVar19;
    uStack_b4 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uStack_b0 = (undefined4)uVar20;
    uStack_ac = (undefined4)((ulonglong)uVar20 >> 0x20);
    puVar2 = (undefined4 *)(lVar23 + 0x10 + lVar25);
    *puVar2 = local_b8;
    puVar2[1] = uStack_b4;
    puVar2[2] = uStack_b0;
    puVar2[3] = uStack_ac;
    puVar2 = (undefined4 *)(lVar23 + lVar25);
    *puVar2 = local_c8;
    puVar2[1] = uStack_c4;
    puVar2[2] = uStack_c0;
    puVar2[3] = uStack_bc;
    lVar25 = uVar30 + 1;
    FUN_140469a10(lVar23 + lVar24 + 0x1a0,lVar4 + 0x168,lVar28 + -0x38);
    FUN_140469a10((ulonglong)(uint)((int)lVar25 << 5) + lVar23,lVar4,lVar33 + -0x20);
    FUN_140469a10(lVar4 + 0x168,lVar4 + lVar28 + 0x168,lVar32 * 0x38);
    FUN_140469a10(lVar4,lVar33 + lVar4,(int)lVar32 << 5);
    if (param_1[4] == 0) {
      if (param_1[6] == 0) {
        return;
      }
    }
    else if (param_1[6] != 0) {
      FUN_140469a10(lVar23 + lVar25 * 8 + 0x3d8,lVar4 + 0x3d8,param_2 * 8);
      FUN_140469a10(lVar4 + 0x3d8,lVar4 + param_2 * 8 + 0x3d8,lVar32 * 8 + 8);
      uVar26 = 0;
      do {
        lVar24 = *(longlong *)(lVar23 + uVar30 * 8 + 0x3e0 + uVar26 * 8);
        *(longlong *)(lVar24 + 0x160) = lVar23;
        *(short *)(lVar24 + 0x3d0) = (short)lVar25 + (short)uVar26;
        uVar26 = uVar26 + 1;
      } while (param_2 != uVar26);
      lVar23 = 0;
      do {
        lVar25 = *(longlong *)(lVar4 + 0x3d8 + lVar23 * 8);
        *(longlong *)(lVar25 + 0x160) = lVar4;
        *(short *)(lVar25 + 0x3d0) = (short)lVar23;
        lVar23 = lVar23 + 1;
      } while (lVar32 + 1 != lVar23);
      return;
    }
    pcVar27 = "internal error: entered unreachable code";
    ppuVar29 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405771a8;
  }
  FUN_14046c120(pcVar27,0x28,ppuVar29);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


