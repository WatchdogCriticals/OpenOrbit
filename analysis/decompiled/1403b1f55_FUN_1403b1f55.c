// FUN_1403b1f55 @ 1403b1f55 size=541

void FUN_1403b1f55(longlong *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  longlong lVar17;
  char *pcVar18;
  undefined8 uVar19;
  undefined **ppuVar20;
  int iVar21;
  ulonglong uVar22;
  int iVar23;
  longlong lVar24;
  
  if (param_2 == 0) {
    pcVar18 = "assertion failed: count > 0";
    ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577040;
    uVar19 = 0x1b;
  }
  else {
    lVar5 = param_1[5];
    uVar2 = *(ushort *)(lVar5 + 0xe6);
    uVar22 = (ulonglong)uVar2;
    if (param_2 + uVar22 < 0xc) {
      lVar17 = param_1[3];
      uVar3 = *(ushort *)(lVar17 + 0xe6);
      lVar24 = uVar3 - param_2;
      if (uVar3 < param_2) {
        pcVar18 = "assertion failed: old_left_len >= count";
        ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405770d0;
        uVar19 = 0x27;
      }
      else {
        *(short *)(lVar17 + 0xe6) = (short)lVar24;
        *(short *)(lVar5 + 0xe6) = (short)(param_2 + uVar22);
        FUN_140469a10(lVar5 + param_2 * 4 + 0xb8,lVar5 + 0xb8,(uint)uVar2 * 4);
        FUN_140469a10(param_2 * 0x10 + lVar5,lVar5,(ulonglong)uVar2 << 4);
        iVar21 = (int)(lVar24 + 1);
        iVar23 = (uint)uVar3 - iVar21;
        FUN_140469a10(lVar5 + 0xb8,lVar17 + lVar24 * 4 + 0xbc,iVar23 * 4);
        FUN_140469a10(lVar5,(ulonglong)(uint)(iVar21 << 4) + lVar17,iVar23 * 0x10);
        puVar1 = (undefined4 *)(lVar17 + (ulonglong)(uint)((int)lVar24 << 4));
        uVar9 = *puVar1;
        uVar10 = puVar1[1];
        uVar11 = puVar1[2];
        uVar12 = puVar1[3];
        lVar6 = *param_1;
        lVar7 = param_1[2];
        uVar4 = *(undefined4 *)(lVar6 + 0xb8 + lVar7 * 4);
        *(undefined4 *)(lVar6 + 0xb8 + lVar7 * 4) = *(undefined4 *)(lVar17 + lVar24 * 4 + 0xb8);
        puVar1 = (undefined4 *)(lVar6 + lVar7 * 0x10);
        uVar13 = *puVar1;
        uVar14 = puVar1[1];
        uVar15 = puVar1[2];
        uVar16 = puVar1[3];
        puVar1 = (undefined4 *)(lVar6 + lVar7 * 0x10);
        *puVar1 = uVar9;
        puVar1[1] = uVar10;
        puVar1[2] = uVar11;
        puVar1[3] = uVar12;
        *(undefined4 *)(lVar5 + param_2 * 4 + 0xb4) = uVar4;
        puVar1 = (undefined4 *)(lVar5 + (param_2 - 1) * 0x10);
        *puVar1 = uVar13;
        puVar1[1] = uVar14;
        puVar1[2] = uVar15;
        puVar1[3] = uVar16;
        if (param_1[4] == 0) {
          if (param_1[6] == 0) {
            return;
          }
        }
        else if (param_1[6] != 0) {
          FUN_140469a10(lVar5 + param_2 * 8 + 0xe8,lVar5 + 0xe8,uVar22 * 8 + 8);
          FUN_140469a10(lVar5 + 0xe8,lVar17 + (lVar24 + 1) * 8 + 0xe8,param_2 * 8);
          lVar17 = 0;
          do {
            lVar24 = *(longlong *)(lVar5 + 0xe8 + lVar17 * 8);
            *(longlong *)(lVar24 + 0xb0) = lVar5;
            *(short *)(lVar24 + 0xe4) = (short)lVar17;
            lVar17 = lVar17 + 1;
          } while (param_2 + uVar22 + 1 != lVar17);
          return;
        }
        pcVar18 = "internal error: entered unreachable code";
        ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405770e8;
        uVar19 = 0x28;
      }
    }
    else {
      pcVar18 = "assertion failed: old_right_len + count <= CAPACITY";
      ppuVar20 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577090;
      uVar19 = 0x33;
    }
  }
  FUN_14046c120(pcVar18,uVar19,ppuVar20);
                    /* WARNING: Does not return */
  pcVar8 = (code *)invalidInstructionException();
  (*pcVar8)();
}


