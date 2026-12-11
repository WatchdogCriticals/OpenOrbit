// FUN_14036d6c0 @ 14036d6c0 size=759

void FUN_14036d6c0(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  ushort uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  code *pcVar8;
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
  undefined8 uVar23;
  longlong lVar24;
  longlong lVar25;
  char *pcVar26;
  longlong lVar27;
  longlong lVar28;
  undefined **ppuVar29;
  ulonglong uVar30;
  longlong lVar31;
  ulonglong uVar32;
  longlong lVar33;
  longlong lVar34;
  ulonglong uVar35;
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
  
  lVar5 = param_1[5];
  uVar4 = *(ushort *)(lVar5 + 0x3d2);
  uVar30 = (ulonglong)uVar4;
  if (0xb < param_2 + uVar30) {
    FUN_14046c120("assertion failed: old_right_len + count <= CAPACITY",0x33,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577090);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  lVar25 = param_1[3];
  uVar32 = (ulonglong)*(ushort *)(lVar25 + 0x3d2);
  lVar34 = uVar32 - param_2;
  if (uVar32 < param_2) {
    FUN_14046c120("assertion failed: old_left_len >= count",0x27,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405770d0);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  *(short *)(lVar25 + 0x3d2) = (short)lVar34;
  *(short *)(lVar5 + 0x3d2) = (short)(param_2 + uVar30);
  FUN_140469a10(lVar5 + param_2 * 0x38 + 0x168,lVar5 + 0x168,uVar30 * 0x38);
  FUN_140469a10(param_2 * 0x20 + lVar5,lVar5,(ulonglong)uVar4 << 5);
  lVar33 = uVar32 - (lVar34 + 1);
  if (lVar33 == param_2 - 1) {
    lVar31 = lVar33 * 0x38;
    FUN_140469a10(lVar5 + 0x168,lVar25 + (lVar34 + 1) * 0x38 + 0x168,lVar31);
    uVar32 = (ulonglong)(uint)((int)lVar33 << 5);
    FUN_140469a10(lVar5,(ulonglong)(uint)((int)(lVar34 + 1) << 5) + lVar25,uVar32);
    lVar24 = lVar34 * 0x38;
    uVar35 = (ulonglong)(uint)((int)lVar34 << 5);
    puVar1 = (undefined8 *)(lVar25 + uVar35);
    uVar9 = *puVar1;
    uVar10 = puVar1[1];
    puVar1 = (undefined8 *)(lVar25 + 0x10 + uVar35);
    uVar11 = *puVar1;
    uVar12 = puVar1[1];
    lVar33 = *param_1;
    lVar28 = param_1[2] * 0x38;
    lVar27 = param_1[2] * 0x20;
    uVar6 = *(undefined8 *)(lVar33 + 0x198 + lVar28);
    puVar1 = (undefined8 *)(lVar33 + 0x168 + lVar28);
    uVar13 = *puVar1;
    uVar14 = puVar1[1];
    puVar1 = (undefined8 *)(lVar33 + 0x178 + lVar28);
    uVar15 = *puVar1;
    uVar16 = puVar1[1];
    puVar1 = (undefined8 *)(lVar33 + 0x188 + lVar28);
    uVar17 = *puVar1;
    uVar18 = puVar1[1];
    uVar7 = *(undefined8 *)(lVar25 + 0x198 + lVar24);
    puVar1 = (undefined8 *)(lVar25 + 0x168 + lVar24);
    uVar19 = puVar1[1];
    puVar3 = (undefined8 *)(lVar25 + 0x178 + lVar24);
    uVar20 = *puVar3;
    uVar21 = puVar3[1];
    puVar3 = (undefined8 *)(lVar25 + 0x188 + lVar24);
    uVar22 = *puVar3;
    uVar23 = puVar3[1];
    puVar3 = (undefined8 *)(lVar33 + 0x168 + lVar28);
    *puVar3 = *puVar1;
    puVar3[1] = uVar19;
    *(undefined8 *)(lVar33 + 0x198 + lVar28) = uVar7;
    puVar1 = (undefined8 *)(lVar33 + 0x188 + lVar28);
    *puVar1 = uVar22;
    puVar1[1] = uVar23;
    puVar1 = (undefined8 *)(lVar33 + 0x178 + lVar28);
    *puVar1 = uVar20;
    puVar1[1] = uVar21;
    uVar7 = *(undefined8 *)(lVar33 + lVar27);
    uVar19 = ((undefined8 *)(lVar33 + lVar27))[1];
    puVar1 = (undefined8 *)(lVar33 + 0x10 + lVar27);
    uVar20 = *puVar1;
    uVar21 = puVar1[1];
    puVar1 = (undefined8 *)(lVar33 + 0x10 + lVar27);
    *puVar1 = uVar11;
    puVar1[1] = uVar12;
    *(undefined8 *)(lVar33 + lVar27) = uVar9;
    ((undefined8 *)(lVar33 + lVar27))[1] = uVar10;
    *(undefined8 *)(lVar5 + 0x198 + lVar31) = uVar6;
    local_68 = (undefined4)uVar17;
    uStack_64 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uStack_60 = (undefined4)uVar18;
    uStack_5c = (undefined4)((ulonglong)uVar18 >> 0x20);
    puVar2 = (undefined4 *)(lVar5 + 0x188 + lVar31);
    *puVar2 = local_68;
    puVar2[1] = uStack_64;
    puVar2[2] = uStack_60;
    puVar2[3] = uStack_5c;
    puVar1 = (undefined8 *)(lVar5 + 0x178 + lVar31);
    *puVar1 = uVar15;
    puVar1[1] = uVar16;
    puVar1 = (undefined8 *)(lVar5 + 0x168 + lVar31);
    *puVar1 = uVar13;
    puVar1[1] = uVar14;
    local_c8 = (undefined4)uVar7;
    uStack_c4 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uStack_c0 = (undefined4)uVar19;
    uStack_bc = (undefined4)((ulonglong)uVar19 >> 0x20);
    local_b8 = (undefined4)uVar20;
    uStack_b4 = (undefined4)((ulonglong)uVar20 >> 0x20);
    uStack_b0 = (undefined4)uVar21;
    uStack_ac = (undefined4)((ulonglong)uVar21 >> 0x20);
    puVar2 = (undefined4 *)(lVar5 + 0x10 + uVar32);
    *puVar2 = local_b8;
    puVar2[1] = uStack_b4;
    puVar2[2] = uStack_b0;
    puVar2[3] = uStack_ac;
    puVar2 = (undefined4 *)(lVar5 + uVar32);
    *puVar2 = local_c8;
    puVar2[1] = uStack_c4;
    puVar2[2] = uStack_c0;
    puVar2[3] = uStack_bc;
    if (param_1[4] == 0) {
      if (param_1[6] == 0) {
        return;
      }
    }
    else if (param_1[6] != 0) {
      FUN_140469a10(lVar5 + param_2 * 8 + 0x3d8,lVar5 + 0x3d8,uVar30 * 8 + 8);
      FUN_140469a10(lVar5 + 0x3d8,lVar25 + (lVar34 + 1) * 8 + 0x3d8,param_2 * 8);
      lVar25 = 0;
      do {
        lVar34 = *(longlong *)(lVar5 + 0x3d8 + lVar25 * 8);
        *(longlong *)(lVar34 + 0x160) = lVar5;
        *(short *)(lVar34 + 0x3d0) = (short)lVar25;
        lVar25 = lVar25 + 1;
      } while (param_2 + uVar30 + 1 != lVar25);
      return;
    }
    pcVar26 = "internal error: entered unreachable code";
    ppuVar29 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405770e8;
  }
  else {
    pcVar26 = "assertion failed: src.len() == dst.len()";
    ppuVar29 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576ce8;
  }
  FUN_14046c120(pcVar26,0x28,ppuVar29);
                    /* WARNING: Does not return */
  pcVar8 = (code *)invalidInstructionException();
  (*pcVar8)();
}


