// FUN_140431571 @ 140431571 size=495

void FUN_140431571(longlong *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  ushort uVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  char *pcVar17;
  undefined8 uVar18;
  undefined **ppuVar19;
  ulonglong uVar20;
  longlong lVar21;
  longlong lVar22;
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
    ppuVar19 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577100;
    uVar18 = 0x1b;
  }
  else {
    lVar14 = param_1[3];
    uVar4 = *(ushort *)(lVar14 + 0x16a);
    uVar20 = (ulonglong)uVar4;
    if (param_2 + uVar20 < 0xc) {
      lVar5 = param_1[5];
      lVar22 = *(ushort *)(lVar5 + 0x16a) - param_2;
      if (*(ushort *)(lVar5 + 0x16a) < param_2) {
        pcVar17 = &DAT_140577168;
        ppuVar19 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577190;
      }
      else {
        *(short *)(lVar14 + 0x16a) = (short)(param_2 + uVar20);
        *(short *)(lVar5 + 0x16a) = (short)lVar22;
        lVar21 = param_2 * 0x20;
        lVar13 = *param_1;
        lVar15 = param_1[2] * 0x20;
        uVar18 = *(undefined8 *)(lVar13 + lVar15);
        uVar7 = ((undefined8 *)(lVar13 + lVar15))[1];
        puVar1 = (undefined8 *)(lVar13 + 0x10 + lVar15);
        uVar8 = *puVar1;
        uVar9 = puVar1[1];
        puVar1 = (undefined8 *)(lVar5 + -0x20 + lVar21);
        uVar10 = puVar1[1];
        puVar2 = (undefined8 *)(lVar5 + -0x10 + lVar21);
        uVar11 = *puVar2;
        uVar12 = puVar2[1];
        *(undefined8 *)(lVar13 + lVar15) = *puVar1;
        ((undefined8 *)(lVar13 + lVar15))[1] = uVar10;
        puVar1 = (undefined8 *)(lVar13 + 0x10 + lVar15);
        *puVar1 = uVar11;
        puVar1[1] = uVar12;
        lVar13 = (ulonglong)uVar4 * 0x20;
        local_68 = (undefined4)uVar18;
        uStack_64 = (undefined4)((ulonglong)uVar18 >> 0x20);
        uStack_60 = (undefined4)uVar7;
        uStack_5c = (undefined4)((ulonglong)uVar7 >> 0x20);
        local_58 = (undefined4)uVar8;
        uStack_54 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uStack_50 = (undefined4)uVar9;
        uStack_4c = (undefined4)((ulonglong)uVar9 >> 0x20);
        puVar3 = (undefined4 *)(lVar14 + 0x10 + lVar13);
        *puVar3 = local_58;
        puVar3[1] = uStack_54;
        puVar3[2] = uStack_50;
        puVar3[3] = uStack_4c;
        puVar3 = (undefined4 *)(lVar14 + lVar13);
        *puVar3 = local_68;
        puVar3[1] = uStack_64;
        puVar3[2] = uStack_60;
        puVar3[3] = uStack_5c;
        lVar13 = uVar20 + 1;
        FUN_140469a10((ulonglong)(uint)((int)lVar13 << 5) + lVar14,lVar5,lVar21 + -0x20);
        FUN_140469a10(lVar5,lVar21 + lVar5,(int)lVar22 << 5);
        if (param_1[4] == 0) {
          if (param_1[6] == 0) {
            return;
          }
        }
        else if (param_1[6] != 0) {
          FUN_140469a10(lVar14 + lVar13 * 8 + 0x170,lVar5 + 0x170,param_2 * 8);
          FUN_140469a10(lVar5 + 0x170,lVar5 + param_2 * 8 + 0x170,lVar22 * 8 + 8);
          uVar16 = 0;
          do {
            lVar15 = *(longlong *)(lVar14 + uVar20 * 8 + 0x178 + uVar16 * 8);
            *(longlong *)(lVar15 + 0x160) = lVar14;
            *(short *)(lVar15 + 0x168) = (short)uVar16 + (short)lVar13;
            uVar16 = uVar16 + 1;
          } while (param_2 != uVar16);
          lVar14 = 0;
          do {
            lVar13 = *(longlong *)(lVar5 + 0x170 + lVar14 * 8);
            *(longlong *)(lVar13 + 0x160) = lVar5;
            *(short *)(lVar13 + 0x168) = (short)lVar14;
            lVar14 = lVar14 + 1;
          } while (lVar22 + 1 != lVar14);
          return;
        }
        pcVar17 = "internal error: entered unreachable code";
        ppuVar19 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405771a8;
      }
      uVar18 = 0x28;
    }
    else {
      pcVar17 = "assertion failed: old_left_len + count <= CAPACITY";
      ppuVar19 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577150;
      uVar18 = 0x32;
    }
  }
  FUN_14046c120(pcVar17,uVar18,ppuVar19);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


