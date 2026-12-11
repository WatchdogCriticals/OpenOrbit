// FUN_14007d555 @ 14007d555 size=669

void FUN_14007d555(longlong *param_1,ulonglong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong *plVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  char *pcVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  undefined **ppuVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined8 local_150 [11];
  undefined8 local_f8 [12];
  undefined4 local_98 [22];
  
  if (param_2 == 0) {
    pcVar11 = "assertion failed: count > 0";
    ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577100;
    uVar13 = 0x1b;
  }
  else {
    lVar7 = param_1[3];
    uVar17 = (ulonglong)*(ushort *)(lVar7 + 0x3fe);
    if (param_2 + uVar17 < 0xc) {
      lVar3 = param_1[5];
      lVar18 = *(ushort *)(lVar3 + 0x3fe) - param_2;
      if (*(ushort *)(lVar3 + 0x3fe) < param_2) {
        pcVar11 = &DAT_140577168;
        ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577190;
      }
      else {
        *(short *)(lVar7 + 0x3fe) = (short)(param_2 + uVar17);
        *(short *)(lVar3 + 0x3fe) = (short)lVar18;
        uVar1 = *(undefined4 *)(param_2 * 4 + lVar3 + 0x3cc);
        lVar6 = param_2 * 0x58;
        puVar14 = (undefined8 *)(lVar6 + lVar3 + -0x50);
        puVar12 = local_150;
        for (lVar8 = 0xb; lVar8 != 0; lVar8 = lVar8 + -1) {
          *puVar12 = *puVar14;
          puVar14 = puVar14 + 1;
          puVar12 = puVar12 + 1;
        }
        lVar8 = *param_1;
        lVar9 = param_1[2];
        puVar12 = (undefined8 *)(lVar9 * 0x58 + lVar8 + 8);
        uVar2 = *(undefined4 *)(lVar8 + 0x3d0 + lVar9 * 4);
        *(undefined4 *)(lVar8 + 0x3d0 + lVar9 * 4) = uVar1;
        puVar14 = puVar12;
        puVar15 = local_98;
        for (lVar8 = 0x16; lVar8 != 0; lVar8 = lVar8 + -1) {
          *puVar15 = *(undefined4 *)puVar14;
          puVar14 = (undefined8 *)((longlong)puVar14 + 4);
          puVar15 = puVar15 + 1;
        }
        puVar14 = local_150;
        for (lVar8 = 0xb; lVar8 != 0; lVar8 = lVar8 + -1) {
          *puVar12 = *puVar14;
          puVar14 = puVar14 + 1;
          puVar12 = puVar12 + 1;
        }
        puVar15 = local_98;
        puVar14 = local_f8;
        for (lVar8 = 0x16; lVar8 != 0; lVar8 = lVar8 + -1) {
          *(undefined4 *)puVar14 = *puVar15;
          puVar15 = puVar15 + 1;
          puVar14 = (undefined8 *)((longlong)puVar14 + 4);
        }
        lVar8 = lVar7 + uVar17 * 4;
        *(undefined4 *)(lVar8 + 0x3d0) = uVar2;
        puVar14 = (undefined8 *)(lVar7 + uVar17 * 0x58);
        puVar12 = local_f8;
        for (lVar9 = 0xb; puVar14 = puVar14 + 1, lVar9 != 0; lVar9 = lVar9 + -1) {
          *puVar14 = *puVar12;
          puVar12 = puVar12 + 1;
        }
        FUN_140469a10(lVar8 + 0x3d4,lVar3 + 0x3d0,param_2 * 4 + -4);
        FUN_140469a10(lVar7 + uVar17 * 0x58 + 0x60,lVar3 + 8,lVar6 + -0x58);
        FUN_140469a10(lVar3 + 0x3d0,param_2 * 4 + 0x3d0 + lVar3,(int)lVar18 * 4);
        FUN_140469a10(lVar3 + 8,lVar6 + lVar3 + 8,lVar18 * 0x58);
        if (param_1[4] == 0) {
          if (param_1[6] == 0) {
            return;
          }
        }
        else if (param_1[6] != 0) {
          FUN_140469a10(lVar7 + (uVar17 + 1) * 8 + 0x400,lVar3 + 0x400,param_2 * 8);
          FUN_140469a10(lVar3 + 0x400,param_2 * 8 + 0x400 + lVar3,lVar18 * 8 + 8);
          uVar10 = 0;
          do {
            plVar4 = *(longlong **)(lVar7 + uVar17 * 8 + 0x408 + uVar10 * 8);
            *plVar4 = lVar7;
            *(short *)((longlong)plVar4 + 0x3fc) = (short)(uVar17 + 1) + (short)uVar10;
            uVar10 = uVar10 + 1;
          } while (param_2 != uVar10);
          lVar7 = 0;
          do {
            plVar4 = *(longlong **)(lVar3 + 0x400 + lVar7 * 8);
            *plVar4 = lVar3;
            *(short *)((longlong)plVar4 + 0x3fc) = (short)lVar7;
            lVar7 = lVar7 + 1;
          } while (lVar18 + 1 != lVar7);
          return;
        }
        pcVar11 = "internal error: entered unreachable code";
        ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405771a8;
      }
      uVar13 = 0x28;
    }
    else {
      pcVar11 = "assertion failed: old_left_len + count <= CAPACITY";
      ppuVar16 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140577150;
      uVar13 = 0x32;
    }
  }
  FUN_14046c120(pcVar11,uVar13,ppuVar16);
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


