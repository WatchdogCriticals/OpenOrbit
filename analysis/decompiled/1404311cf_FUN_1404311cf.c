// FUN_1404311cf @ 1404311cf size=469

void FUN_1404311cf(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  ushort uVar4;
  ushort uVar5;
  longlong lVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  longlong lVar16;
  char *pcVar17;
  undefined8 uVar18;
  longlong lVar19;
  ulonglong uVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined **ppuVar23;
  int iVar24;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (param_2 == 0) {
    pcVar17 = "assertion failed: count > 0";
    ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577040;
    uVar18 = 0x1b;
  }
  else {
    lVar6 = param_1[5];
    uVar4 = *(ushort *)(lVar6 + 0x16a);
    uVar22 = (ulonglong)uVar4;
    if (param_2 + uVar22 < 0xc) {
      lVar16 = param_1[3];
      uVar5 = *(ushort *)(lVar16 + 0x16a);
      lVar19 = uVar5 - param_2;
      if (uVar5 < param_2) {
        pcVar17 = "assertion failed: old_left_len >= count";
        ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405770d0;
        uVar18 = 0x27;
      }
      else {
        *(short *)(lVar16 + 0x16a) = (short)lVar19;
        *(short *)(lVar6 + 0x16a) = (short)(param_2 + uVar22);
        lVar21 = param_2 * 0x20;
        FUN_140469a10(lVar6 + lVar21,lVar6,(ulonglong)uVar4 << 5);
        iVar24 = (int)(lVar19 + 1);
        FUN_140469a10(lVar6,(ulonglong)(uint)(iVar24 << 5) + lVar16,((uint)uVar5 - iVar24) * 0x20);
        uVar20 = (ulonglong)(uint)((int)lVar19 << 5);
        lVar7 = *param_1;
        lVar15 = param_1[2] * 0x20;
        uVar18 = *(undefined8 *)(lVar7 + lVar15);
        uVar9 = ((undefined8 *)(lVar7 + lVar15))[1];
        puVar1 = (undefined8 *)(lVar7 + 0x10 + lVar15);
        uVar10 = *puVar1;
        uVar11 = puVar1[1];
        puVar1 = (undefined8 *)(lVar16 + uVar20);
        uVar12 = puVar1[1];
        puVar2 = (undefined8 *)(lVar16 + 0x10 + uVar20);
        uVar13 = *puVar2;
        uVar14 = puVar2[1];
        *(undefined8 *)(lVar7 + lVar15) = *puVar1;
        ((undefined8 *)(lVar7 + lVar15))[1] = uVar12;
        puVar1 = (undefined8 *)(lVar7 + 0x10 + lVar15);
        *puVar1 = uVar13;
        puVar1[1] = uVar14;
        local_68 = (undefined4)uVar18;
        uStack_64 = (undefined4)((ulonglong)uVar18 >> 0x20);
        uStack_60 = (undefined4)uVar9;
        uStack_5c = (undefined4)((ulonglong)uVar9 >> 0x20);
        local_58 = (undefined4)uVar10;
        uStack_54 = (undefined4)((ulonglong)uVar10 >> 0x20);
        uStack_50 = (undefined4)uVar11;
        uStack_4c = (undefined4)((ulonglong)uVar11 >> 0x20);
        puVar3 = (undefined4 *)(lVar6 + -0x10 + lVar21);
        *puVar3 = local_58;
        puVar3[1] = uStack_54;
        puVar3[2] = uStack_50;
        puVar3[3] = uStack_4c;
        puVar3 = (undefined4 *)(lVar6 + -0x20 + lVar21);
        *puVar3 = local_68;
        puVar3[1] = uStack_64;
        puVar3[2] = uStack_60;
        puVar3[3] = uStack_5c;
        if (param_1[4] == 0) {
          if (param_1[6] == 0) {
            return;
          }
        }
        else if (param_1[6] != 0) {
          FUN_140469a10(lVar6 + param_2 * 8 + 0x170,lVar6 + 0x170,uVar22 * 8 + 8);
          FUN_140469a10(lVar6 + 0x170,lVar16 + (lVar19 + 1) * 8 + 0x170,param_2 * 8);
          lVar16 = 0;
          do {
            lVar19 = *(longlong *)(lVar6 + 0x170 + lVar16 * 8);
            *(longlong *)(lVar19 + 0x160) = lVar6;
            *(short *)(lVar19 + 0x168) = (short)lVar16;
            lVar16 = lVar16 + 1;
          } while (param_2 + uVar22 + 1 != lVar16);
          return;
        }
        pcVar17 = "internal error: entered unreachable code";
        ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405770e8;
        uVar18 = 0x28;
      }
    }
    else {
      pcVar17 = "assertion failed: old_right_len + count <= CAPACITY";
      ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577090;
      uVar18 = 0x33;
    }
  }
  FUN_14046c120(pcVar17,uVar18,ppuVar23);
                    /* WARNING: Does not return */
  pcVar8 = (code *)invalidInstructionException();
  (*pcVar8)();
}


