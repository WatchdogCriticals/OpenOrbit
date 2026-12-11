// FUN_14007d041 @ 14007d041 size=634

void FUN_14007d041(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong *plVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  char *pcVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined **ppuVar18;
  ulonglong uVar19;
  undefined8 local_150 [11];
  undefined8 local_f8 [12];
  undefined4 local_98 [22];
  
  if (param_2 == 0) {
    pcVar10 = "assertion failed: count > 0";
    ppuVar18 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577040;
    uVar11 = 0x1b;
  }
  else {
    lVar5 = param_1[5];
    uVar2 = *(ushort *)(lVar5 + 0x3fe);
    uVar19 = (ulonglong)uVar2;
    uVar1 = param_2 + uVar19;
    if (uVar1 < 0xc) {
      lVar9 = param_1[3];
      uVar16 = (ulonglong)*(ushort *)(lVar9 + 0x3fe);
      lVar12 = uVar16 - param_2;
      if (uVar16 < param_2) {
        pcVar10 = "assertion failed: old_left_len >= count";
        ppuVar18 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405770d0;
        uVar11 = 0x27;
      }
      else {
        *(short *)(lVar9 + 0x3fe) = (short)lVar12;
        *(short *)(lVar5 + 0x3fe) = (short)uVar1;
        FUN_140469a10(param_2 * 4 + 0x3d0 + lVar5,lVar5 + 0x3d0,(uint)uVar2 * 4);
        FUN_140469a10(param_2 * 0x58 + lVar5 + 8,lVar5 + 8,uVar19 * 0x58);
        lVar17 = uVar16 - (lVar12 + 1);
        lVar8 = lVar9 + lVar12 * 4;
        FUN_140469a10(lVar5 + 0x3d0,lVar8 + 0x3d4,(int)lVar17 * 4);
        FUN_140469a10(lVar5 + 8,lVar9 + lVar12 * 0x58 + 0x60,lVar17 * 0x58);
        uVar3 = *(undefined4 *)(lVar8 + 0x3d0);
        puVar13 = (undefined8 *)(lVar12 * 0x58 + lVar9);
        puVar15 = local_150;
        for (lVar8 = 0xb; puVar13 = puVar13 + 1, lVar8 != 0; lVar8 = lVar8 + -1) {
          *puVar15 = *puVar13;
          puVar15 = puVar15 + 1;
        }
        lVar8 = *param_1;
        lVar17 = param_1[2];
        puVar13 = (undefined8 *)(lVar17 * 0x58 + lVar8 + 8);
        uVar4 = *(undefined4 *)(lVar8 + 0x3d0 + lVar17 * 4);
        *(undefined4 *)(lVar8 + 0x3d0 + lVar17 * 4) = uVar3;
        puVar15 = puVar13;
        puVar14 = local_98;
        for (lVar8 = 0x16; lVar8 != 0; lVar8 = lVar8 + -1) {
          *puVar14 = *(undefined4 *)puVar15;
          puVar15 = (undefined8 *)((longlong)puVar15 + 4);
          puVar14 = puVar14 + 1;
        }
        puVar15 = local_150;
        for (lVar8 = 0xb; lVar8 != 0; lVar8 = lVar8 + -1) {
          *puVar13 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar13 = puVar13 + 1;
        }
        puVar14 = local_98;
        puVar15 = local_f8;
        for (lVar8 = 0x16; lVar8 != 0; lVar8 = lVar8 + -1) {
          *(undefined4 *)puVar15 = *puVar14;
          puVar14 = puVar14 + 1;
          puVar15 = (undefined8 *)((longlong)puVar15 + 4);
        }
        *(undefined4 *)(lVar5 + param_2 * 4 + 0x3cc) = uVar4;
        puVar15 = local_f8;
        puVar13 = (undefined8 *)(lVar5 + -0x50 + param_2 * 0x58);
        for (lVar8 = 0xb; lVar8 != 0; lVar8 = lVar8 + -1) {
          *puVar13 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar13 = puVar13 + 1;
        }
        if (param_1[4] == 0) {
          if (param_1[6] == 0) {
            return;
          }
        }
        else if (param_1[6] != 0) {
          FUN_140469a10(param_2 * 8 + 0x400 + lVar5,lVar5 + 0x400,(uVar1 - param_2) * 8 + 8);
          FUN_140469a10(lVar5 + 0x400,lVar9 + (lVar12 + 1) * 8 + 0x400,param_2 * 8);
          lVar9 = 0;
          do {
            plVar6 = *(longlong **)(lVar5 + 0x400 + lVar9 * 8);
            *plVar6 = lVar5;
            *(short *)((longlong)plVar6 + 0x3fc) = (short)lVar9;
            lVar9 = lVar9 + 1;
          } while (uVar19 + param_2 + 1 != lVar9);
          return;
        }
        pcVar10 = "internal error: entered unreachable code";
        ppuVar18 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405770e8;
        uVar11 = 0x28;
      }
    }
    else {
      pcVar10 = "assertion failed: old_right_len + count <= CAPACITY";
      ppuVar18 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577090;
      uVar11 = 0x33;
    }
  }
  FUN_14046c120(pcVar10,uVar11,ppuVar18);
                    /* WARNING: Does not return */
  pcVar7 = (code *)invalidInstructionException();
  (*pcVar7)();
}


