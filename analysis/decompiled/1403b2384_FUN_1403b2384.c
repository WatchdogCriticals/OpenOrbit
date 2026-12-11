// FUN_1403b2384 @ 1403b2384 size=559

void FUN_1403b2384(longlong *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  char *pcVar18;
  undefined8 uVar19;
  undefined **ppuVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  
  if (param_2 == 0) {
    pcVar18 = "assertion failed: count > 0";
    ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577100;
    uVar19 = 0x1b;
  }
  else {
    lVar15 = param_1[3];
    uVar2 = *(ushort *)(lVar15 + 0xe6);
    uVar23 = (ulonglong)uVar2;
    if (param_2 + uVar23 < 0xc) {
      lVar4 = param_1[5];
      lVar22 = *(ushort *)(lVar4 + 0xe6) - param_2;
      if (*(ushort *)(lVar4 + 0xe6) < param_2) {
        pcVar18 = &DAT_140577168;
        ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577190;
      }
      else {
        *(short *)(lVar15 + 0xe6) = (short)(param_2 + uVar23);
        *(short *)(lVar4 + 0xe6) = (short)lVar22;
        lVar21 = (param_2 - 1) * 0x10;
        puVar1 = (undefined4 *)(lVar4 + lVar21);
        uVar7 = *puVar1;
        uVar8 = puVar1[1];
        uVar9 = puVar1[2];
        uVar10 = puVar1[3];
        lVar5 = *param_1;
        lVar16 = param_1[2];
        uVar3 = *(undefined4 *)(lVar5 + 0xb8 + lVar16 * 4);
        *(undefined4 *)(lVar5 + 0xb8 + lVar16 * 4) = *(undefined4 *)(lVar4 + param_2 * 4 + 0xb4);
        puVar1 = (undefined4 *)(lVar5 + lVar16 * 0x10);
        uVar11 = *puVar1;
        uVar12 = puVar1[1];
        uVar13 = puVar1[2];
        uVar14 = puVar1[3];
        puVar1 = (undefined4 *)(lVar5 + lVar16 * 0x10);
        *puVar1 = uVar7;
        puVar1[1] = uVar8;
        puVar1[2] = uVar9;
        puVar1[3] = uVar10;
        lVar16 = uVar23 * 4 + 0xbc + lVar15;
        *(undefined4 *)(lVar16 + -4) = uVar3;
        puVar1 = (undefined4 *)(lVar15 + (ulonglong)uVar2 * 0x10);
        *puVar1 = uVar11;
        puVar1[1] = uVar12;
        puVar1[2] = uVar13;
        puVar1[3] = uVar14;
        lVar5 = uVar23 + 1;
        FUN_140469a10(lVar16,lVar4 + 0xb8,param_2 * 4 + -4);
        FUN_140469a10((ulonglong)(uint)((int)lVar5 << 4) + lVar15,lVar4,lVar21);
        FUN_140469a10(lVar4 + 0xb8,lVar4 + param_2 * 4 + 0xb8,(int)lVar22 * 4);
        FUN_140469a10(lVar4,param_2 * 0x10 + lVar4,(int)lVar22 << 4);
        if (param_1[4] == 0) {
          if (param_1[6] == 0) {
            return;
          }
        }
        else if (param_1[6] != 0) {
          FUN_140469a10(lVar5 * 8 + lVar15 + 0xe8,lVar4 + 0xe8,param_2 * 8);
          FUN_140469a10(lVar4 + 0xe8,lVar4 + param_2 * 8 + 0xe8,lVar22 * 8 + 8);
          uVar17 = 0;
          do {
            lVar16 = *(longlong *)(uVar23 * 8 + 0xf0 + lVar15 + uVar17 * 8);
            *(longlong *)(lVar16 + 0xb0) = lVar15;
            *(short *)(lVar16 + 0xe4) = (short)lVar5 + (short)uVar17;
            uVar17 = uVar17 + 1;
          } while (param_2 != uVar17);
          lVar15 = 0;
          do {
            lVar5 = *(longlong *)(lVar4 + 0xe8 + lVar15 * 8);
            *(longlong *)(lVar5 + 0xb0) = lVar4;
            *(short *)(lVar5 + 0xe4) = (short)lVar15;
            lVar15 = lVar15 + 1;
          } while (lVar22 + 1 != lVar15);
          return;
        }
        pcVar18 = "internal error: entered unreachable code";
        ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405771a8;
      }
      uVar19 = 0x28;
    }
    else {
      pcVar18 = "assertion failed: old_left_len + count <= CAPACITY";
      ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577150;
      uVar19 = 0x32;
    }
  }
  FUN_14046c120(pcVar18,uVar19,ppuVar20);
                    /* WARNING: Does not return */
  pcVar6 = (code *)invalidInstructionException();
  (*pcVar6)();
}


