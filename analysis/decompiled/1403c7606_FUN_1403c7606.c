// FUN_1403c7606 @ 1403c7606 size=2428

void FUN_1403c7606(ulonglong *param_1,ulonglong param_2,ulonglong *param_3,int param_4)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong *puVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong *puVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong *puVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong *puVar25;
  bool bVar26;
  ulonglong local_148 [33];
  
  if (0x20 < param_2) {
    puVar18 = param_1;
    do {
      if (param_4 == 0) {
        FUN_1403c7f82(puVar18,param_2);
        return;
      }
      puVar3 = puVar18 + (param_2 >> 3) * 4;
      if (param_2 < 0x40) {
        uVar5 = *puVar18;
        uVar20 = *puVar3;
        uVar9 = puVar18[(param_2 >> 3) * 7];
        if (uVar20 < uVar9 != uVar5 < uVar20) {
          puVar3 = puVar18 + (param_2 >> 3) * 7;
        }
        if (uVar5 < uVar9 != uVar5 < uVar20) {
          puVar3 = puVar18;
        }
      }
      else {
        puVar3 = (ulonglong *)FUN_1403c8015(puVar18,puVar3);
      }
      param_4 = param_4 + -1;
      lVar4 = (longlong)puVar3 - (longlong)puVar18;
      if (param_3 == (ulonglong *)0x0) {
        uVar20 = *puVar18;
        uVar5 = *(ulonglong *)((longlong)puVar18 + lVar4);
LAB_1403c771d:
        *puVar18 = uVar5;
        *(ulonglong *)((longlong)puVar18 + lVar4) = uVar20;
        puVar3 = puVar18 + 1;
        uVar5 = *puVar18;
        uVar20 = puVar18[1];
        puVar15 = puVar18 + 2;
        if (puVar15 < puVar18 + (param_2 - 1)) {
          lVar4 = 0;
          do {
            puVar22 = puVar15;
            uVar6 = (ulonglong)(*puVar22 < uVar5);
            puVar22[-1] = puVar3[lVar4];
            puVar3[lVar4] = *puVar22;
            lVar1 = lVar4 + uVar6;
            uVar9 = puVar22[1];
            *puVar22 = puVar3[lVar1];
            puVar3[lVar1] = uVar9;
            lVar4 = lVar4 + uVar6 + (ulonglong)(uVar9 < uVar5);
            puVar15 = puVar22 + 2;
          } while (puVar15 < puVar18 + (param_2 - 1));
          puVar22 = puVar22 + 1;
        }
        else {
          lVar4 = 0;
          puVar22 = puVar3;
        }
        while (puVar11 = puVar15, puVar11 != puVar18 + param_2) {
          uVar9 = *puVar11;
          *puVar22 = puVar3[lVar4];
          puVar3[lVar4] = uVar9;
          lVar4 = lVar4 + (ulonglong)(uVar9 < uVar5);
          puVar22 = puVar11;
          puVar15 = puVar11 + 1;
        }
        *puVar22 = puVar3[lVar4];
        puVar3[lVar4] = uVar20;
        uVar5 = lVar4 + (ulonglong)(uVar20 < uVar5);
        if (param_2 <= uVar5) goto LAB_1403c7f80;
        puVar3 = puVar18 + uVar5;
        uVar20 = *puVar18;
        *puVar18 = *puVar3;
        *puVar3 = uVar20;
        param_1 = puVar18 + uVar5 + 1;
        uVar20 = ~uVar5;
        FUN_1403c7606(puVar18,uVar5,param_3,param_4);
      }
      else {
        uVar5 = *(ulonglong *)((longlong)puVar18 + lVar4);
        uVar20 = *puVar18;
        if (*param_3 < uVar5) goto LAB_1403c771d;
        *puVar18 = uVar5;
        *(ulonglong *)((longlong)puVar18 + lVar4) = uVar20;
        puVar3 = puVar18 + 1;
        uVar5 = *puVar18;
        uVar20 = puVar18[1];
        puVar15 = puVar18 + 2;
        if (puVar15 < puVar18 + (param_2 - 1)) {
          lVar4 = 0;
          do {
            puVar22 = puVar15;
            uVar9 = *puVar22;
            puVar22[-1] = puVar3[lVar4];
            puVar3[lVar4] = uVar9;
            lVar4 = (lVar4 + 1) - (ulonglong)(uVar5 < uVar9);
            uVar9 = puVar22[1];
            *puVar22 = puVar3[lVar4];
            puVar3[lVar4] = uVar9;
            lVar4 = (lVar4 + 1) - (ulonglong)(uVar5 < uVar9);
            puVar15 = puVar22 + 2;
          } while (puVar15 < puVar18 + (param_2 - 1));
          puVar22 = puVar22 + 1;
        }
        else {
          lVar4 = 0;
          puVar22 = puVar3;
        }
        while (puVar11 = puVar15, puVar11 != puVar18 + param_2) {
          uVar9 = *puVar11;
          *puVar22 = puVar3[lVar4];
          puVar3[lVar4] = uVar9;
          lVar4 = (lVar4 + 1) - (ulonglong)(uVar5 < uVar9);
          puVar22 = puVar11;
          puVar15 = puVar11 + 1;
        }
        *puVar22 = puVar3[lVar4];
        puVar3[lVar4] = uVar20;
        uVar5 = (lVar4 + 1) - (ulonglong)(uVar5 < uVar20);
        if (param_2 <= uVar5) goto LAB_1403c7f80;
        uVar20 = *puVar18;
        param_1 = puVar18 + uVar5 + 1;
        *puVar18 = param_1[-1];
        param_1[-1] = uVar20;
        uVar20 = -(uVar5 + 1);
        puVar3 = (ulonglong *)0x0;
      }
      param_2 = param_2 + uVar20;
      puVar18 = param_1;
      param_3 = puVar3;
    } while (0x20 < param_2);
  }
  if (1 < param_2) {
    uVar20 = param_2 >> 1;
    uVar5 = uVar20;
    if (param_2 < 0x12) {
      uVar5 = param_2;
    }
    puVar18 = param_1 + uVar20;
    local_148[0] = param_2 - uVar20;
    puVar3 = param_1;
    do {
      if (uVar5 < 0xd) {
        uVar9 = 1;
        if (8 < uVar5) {
          uVar9 = puVar3[3];
          uVar6 = *puVar3;
          uVar8 = puVar3[1];
          uVar24 = uVar6;
          if (uVar6 < uVar9) {
            uVar24 = uVar9;
          }
          if (uVar9 < uVar6) {
            uVar6 = uVar9;
          }
          uVar9 = puVar3[7];
          uVar12 = uVar8;
          if (uVar8 < uVar9) {
            uVar12 = uVar9;
          }
          if (uVar9 < uVar8) {
            uVar8 = uVar9;
          }
          uVar9 = puVar3[5];
          uVar21 = puVar3[2];
          uVar23 = uVar21;
          if (uVar21 < uVar9) {
            uVar23 = uVar9;
          }
          if (uVar9 < uVar21) {
            uVar21 = uVar9;
          }
          uVar9 = puVar3[8];
          uVar7 = puVar3[4];
          uVar10 = uVar7;
          if (uVar7 < uVar9) {
            uVar10 = uVar9;
          }
          if (uVar9 < uVar7) {
            uVar7 = uVar9;
          }
          uVar9 = uVar6;
          if (uVar6 < uVar12) {
            uVar9 = uVar12;
          }
          if (uVar6 <= uVar12) {
            uVar12 = uVar6;
          }
          uVar6 = uVar21;
          if (uVar21 < uVar7) {
            uVar6 = uVar7;
          }
          if (uVar21 <= uVar7) {
            uVar7 = uVar21;
          }
          uVar21 = uVar24;
          if (uVar24 < uVar10) {
            uVar21 = uVar10;
          }
          if (uVar24 <= uVar10) {
            uVar10 = uVar24;
          }
          uVar24 = puVar3[6];
          uVar17 = uVar23;
          if (uVar23 < uVar24) {
            uVar17 = uVar24;
          }
          if (uVar24 < uVar23) {
            uVar23 = uVar24;
          }
          uVar24 = uVar12;
          if (uVar12 < uVar7) {
            uVar24 = uVar7;
          }
          if (uVar12 <= uVar7) {
            uVar7 = uVar12;
          }
          uVar12 = uVar8;
          if (uVar8 < uVar10) {
            uVar12 = uVar10;
          }
          if (uVar8 <= uVar10) {
            uVar10 = uVar8;
          }
          uVar8 = uVar6;
          if (uVar6 < uVar23) {
            uVar8 = uVar23;
          }
          if (uVar6 <= uVar23) {
            uVar23 = uVar6;
          }
          uVar6 = uVar9;
          if (uVar9 < uVar21) {
            uVar6 = uVar21;
          }
          if (uVar9 <= uVar21) {
            uVar21 = uVar9;
          }
          uVar9 = uVar10;
          if (uVar10 < uVar23) {
            uVar9 = uVar23;
          }
          if (uVar10 <= uVar23) {
            uVar23 = uVar10;
          }
          uVar10 = uVar12;
          if (uVar12 < uVar17) {
            uVar10 = uVar17;
          }
          if (uVar17 < uVar12) {
            uVar12 = uVar17;
          }
          uVar17 = uVar8;
          if (uVar8 < uVar21) {
            uVar17 = uVar21;
          }
          if (uVar8 <= uVar21) {
            uVar21 = uVar8;
          }
          uVar8 = uVar7;
          if (uVar7 < uVar23) {
            uVar8 = uVar23;
          }
          if (uVar7 <= uVar23) {
            uVar23 = uVar7;
          }
          uVar7 = uVar24;
          if (uVar24 < uVar9) {
            uVar7 = uVar9;
          }
          if (uVar24 <= uVar9) {
            uVar9 = uVar24;
          }
          uVar24 = uVar12;
          if (uVar12 < uVar21) {
            uVar24 = uVar21;
          }
          if (uVar12 <= uVar21) {
            uVar21 = uVar12;
          }
          uVar12 = uVar10;
          if (uVar10 < uVar6) {
            uVar12 = uVar6;
          }
          if (uVar6 < uVar10) {
            uVar10 = uVar6;
          }
          uVar6 = uVar9;
          if (uVar9 < uVar21) {
            uVar6 = uVar21;
          }
          if (uVar9 <= uVar21) {
            uVar21 = uVar9;
          }
          uVar9 = uVar7;
          if (uVar7 < uVar24) {
            uVar9 = uVar24;
          }
          *puVar3 = uVar23;
          if (uVar7 <= uVar24) {
            uVar24 = uVar7;
          }
          uVar23 = uVar10;
          if (uVar10 < uVar17) {
            uVar23 = uVar17;
          }
          puVar3[8] = uVar12;
          if (uVar17 < uVar10) {
            uVar10 = uVar17;
          }
          uVar12 = uVar8;
          if (uVar8 < uVar21) {
            uVar12 = uVar21;
          }
          puVar3[7] = uVar23;
          if (uVar8 <= uVar21) {
            uVar21 = uVar8;
          }
          uVar8 = uVar6;
          if (uVar6 < uVar24) {
            uVar8 = uVar24;
          }
          puVar3[1] = uVar21;
          if (uVar6 <= uVar24) {
            uVar24 = uVar6;
          }
          uVar6 = uVar9;
          if (uVar9 < uVar10) {
            uVar6 = uVar10;
          }
          puVar3[2] = uVar12;
          puVar3[3] = uVar24;
          if (uVar9 <= uVar10) {
            uVar10 = uVar9;
          }
          puVar3[4] = uVar8;
          puVar3[5] = uVar10;
          puVar3[6] = uVar6;
          uVar9 = 9;
        }
      }
      else {
        uVar9 = puVar3[0xc];
        uVar6 = *puVar3;
        uVar8 = puVar3[1];
        uVar24 = uVar6;
        if (uVar6 < uVar9) {
          uVar24 = uVar9;
        }
        if (uVar9 < uVar6) {
          uVar6 = uVar9;
        }
        uVar9 = puVar3[10];
        uVar12 = uVar8;
        if (uVar8 < uVar9) {
          uVar12 = uVar9;
        }
        if (uVar9 < uVar8) {
          uVar8 = uVar9;
        }
        uVar9 = puVar3[9];
        uVar21 = puVar3[2];
        uVar23 = uVar21;
        if (uVar21 < uVar9) {
          uVar23 = uVar9;
        }
        if (uVar9 < uVar21) {
          uVar21 = uVar9;
        }
        uVar9 = puVar3[7];
        uVar7 = puVar3[3];
        uVar10 = uVar7;
        if (uVar7 < uVar9) {
          uVar10 = uVar9;
        }
        if (uVar9 < uVar7) {
          uVar7 = uVar9;
        }
        uVar9 = puVar3[0xb];
        uVar17 = puVar3[5];
        uVar13 = uVar17;
        if (uVar17 < uVar9) {
          uVar13 = uVar9;
        }
        if (uVar9 < uVar17) {
          uVar17 = uVar9;
        }
        uVar9 = puVar3[8];
        uVar14 = puVar3[6];
        uVar19 = uVar14;
        if (uVar14 < uVar9) {
          uVar19 = uVar9;
        }
        if (uVar9 < uVar14) {
          uVar14 = uVar9;
        }
        uVar9 = uVar8;
        if (uVar8 < uVar14) {
          uVar9 = uVar14;
        }
        if (uVar8 <= uVar14) {
          uVar14 = uVar8;
        }
        uVar8 = uVar21;
        if (uVar21 < uVar7) {
          uVar8 = uVar7;
        }
        if (uVar21 <= uVar7) {
          uVar7 = uVar21;
        }
        uVar21 = puVar3[4];
        uVar16 = uVar21;
        if (uVar21 < uVar13) {
          uVar16 = uVar13;
        }
        if (uVar21 <= uVar13) {
          uVar13 = uVar21;
        }
        uVar21 = uVar10;
        if (uVar10 < uVar23) {
          uVar21 = uVar23;
        }
        if (uVar23 < uVar10) {
          uVar10 = uVar23;
        }
        uVar23 = uVar19;
        if (uVar19 < uVar12) {
          uVar23 = uVar12;
        }
        if (uVar12 < uVar19) {
          uVar19 = uVar12;
        }
        uVar12 = uVar6;
        if (uVar6 < uVar13) {
          uVar12 = uVar13;
        }
        if (uVar6 <= uVar13) {
          uVar13 = uVar6;
        }
        uVar6 = uVar14;
        if (uVar14 < uVar7) {
          uVar6 = uVar7;
        }
        if (uVar14 <= uVar7) {
          uVar7 = uVar14;
        }
        uVar14 = uVar8;
        if (uVar8 < uVar9) {
          uVar14 = uVar9;
        }
        if (uVar9 < uVar8) {
          uVar8 = uVar9;
        }
        uVar9 = uVar10;
        if (uVar10 < uVar19) {
          uVar9 = uVar19;
        }
        if (uVar10 <= uVar19) {
          uVar19 = uVar10;
        }
        uVar10 = uVar21;
        if (uVar21 < uVar23) {
          uVar10 = uVar23;
        }
        if (uVar21 <= uVar23) {
          uVar23 = uVar21;
        }
        uVar21 = uVar16;
        if (uVar16 < uVar24) {
          uVar21 = uVar24;
        }
        if (uVar24 < uVar16) {
          uVar16 = uVar24;
        }
        uVar24 = uVar12;
        if (uVar12 < uVar14) {
          uVar24 = uVar14;
        }
        if (uVar12 <= uVar14) {
          uVar14 = uVar12;
        }
        uVar12 = uVar17;
        if (uVar17 < uVar23) {
          uVar12 = uVar23;
        }
        if (uVar17 <= uVar23) {
          uVar23 = uVar17;
        }
        uVar17 = uVar9;
        if (uVar9 < uVar16) {
          uVar17 = uVar16;
        }
        if (uVar9 <= uVar16) {
          uVar16 = uVar9;
        }
        uVar9 = uVar10;
        if (uVar10 < uVar21) {
          uVar9 = uVar21;
        }
        if (uVar10 <= uVar21) {
          uVar21 = uVar10;
        }
        uVar10 = uVar13;
        if (uVar13 < uVar23) {
          uVar10 = uVar23;
        }
        if (uVar13 <= uVar23) {
          uVar23 = uVar13;
        }
        uVar13 = uVar8;
        if (uVar8 < uVar16) {
          uVar13 = uVar16;
        }
        if (uVar8 <= uVar16) {
          uVar16 = uVar8;
        }
        uVar8 = uVar14;
        if (uVar14 < uVar19) {
          uVar8 = uVar19;
        }
        if (uVar19 < uVar14) {
          uVar14 = uVar19;
        }
        uVar19 = uVar24;
        if (uVar24 < uVar17) {
          uVar19 = uVar17;
        }
        if (uVar24 <= uVar17) {
          uVar17 = uVar24;
        }
        uVar24 = uVar12;
        if (uVar12 < uVar21) {
          uVar24 = uVar21;
        }
        if (uVar12 <= uVar21) {
          uVar21 = uVar12;
        }
        uVar12 = uVar23;
        if (uVar23 < uVar7) {
          uVar12 = uVar7;
        }
        if (uVar7 < uVar23) {
          uVar23 = uVar7;
        }
        uVar7 = uVar6;
        if (uVar6 < uVar10) {
          uVar7 = uVar10;
        }
        if (uVar6 <= uVar10) {
          uVar10 = uVar6;
        }
        uVar6 = uVar17;
        if (uVar17 < uVar21) {
          uVar6 = uVar21;
        }
        if (uVar17 <= uVar21) {
          uVar21 = uVar17;
        }
        uVar17 = uVar8;
        if (uVar8 < uVar13) {
          uVar17 = uVar13;
        }
        if (uVar13 < uVar8) {
          uVar8 = uVar13;
        }
        uVar13 = uVar24;
        if (uVar24 < uVar19) {
          uVar13 = uVar19;
        }
        if (uVar19 < uVar24) {
          uVar24 = uVar19;
        }
        uVar19 = uVar12;
        if (uVar12 < uVar16) {
          uVar19 = uVar16;
        }
        if (uVar16 < uVar12) {
          uVar12 = uVar16;
        }
        uVar16 = uVar10;
        if (uVar10 < uVar14) {
          uVar16 = uVar14;
        }
        if (uVar14 < uVar10) {
          uVar10 = uVar14;
        }
        uVar14 = uVar7;
        if (uVar7 < uVar21) {
          uVar14 = uVar21;
        }
        if (uVar7 <= uVar21) {
          uVar21 = uVar7;
        }
        uVar7 = uVar6;
        if (uVar6 < uVar24) {
          uVar7 = uVar24;
        }
        if (uVar6 <= uVar24) {
          uVar24 = uVar6;
        }
        uVar6 = uVar12;
        if (uVar12 < uVar10) {
          uVar6 = uVar10;
        }
        if (uVar12 <= uVar10) {
          uVar10 = uVar12;
        }
        uVar12 = uVar19;
        if (uVar19 < uVar16) {
          uVar12 = uVar16;
        }
        puVar3[0xc] = uVar9;
        if (uVar19 <= uVar16) {
          uVar16 = uVar19;
        }
        uVar9 = uVar21;
        if (uVar21 < uVar8) {
          uVar9 = uVar8;
        }
        *puVar3 = uVar23;
        if (uVar8 < uVar21) {
          uVar21 = uVar8;
        }
        uVar8 = uVar14;
        if (uVar14 < uVar17) {
          uVar8 = uVar17;
        }
        puVar3[0xb] = uVar13;
        if (uVar17 < uVar14) {
          uVar14 = uVar17;
        }
        uVar23 = uVar6;
        if (uVar6 < uVar16) {
          uVar23 = uVar16;
        }
        puVar3[10] = uVar7;
        if (uVar6 <= uVar16) {
          uVar16 = uVar6;
        }
        uVar6 = uVar12;
        if (uVar12 < uVar21) {
          uVar6 = uVar21;
        }
        puVar3[1] = uVar10;
        if (uVar12 <= uVar21) {
          uVar21 = uVar12;
        }
        uVar12 = uVar14;
        if (uVar14 < uVar9) {
          uVar12 = uVar9;
        }
        puVar3[2] = uVar16;
        if (uVar9 < uVar14) {
          uVar14 = uVar9;
        }
        uVar9 = uVar8;
        if (uVar8 < uVar24) {
          uVar9 = uVar24;
        }
        puVar3[7] = uVar12;
        if (uVar24 < uVar8) {
          uVar8 = uVar24;
        }
        uVar24 = uVar23;
        if (uVar23 < uVar21) {
          uVar24 = uVar21;
        }
        puVar3[8] = uVar8;
        if (uVar23 <= uVar21) {
          uVar21 = uVar23;
        }
        uVar8 = uVar6;
        if (uVar6 < uVar14) {
          uVar8 = uVar14;
        }
        puVar3[9] = uVar9;
        puVar3[3] = uVar21;
        if (uVar6 <= uVar14) {
          uVar14 = uVar6;
        }
        puVar3[4] = uVar24;
        puVar3[5] = uVar14;
        puVar3[6] = uVar8;
        uVar9 = 0xd;
      }
      if (uVar5 <= uVar9 - 1) goto LAB_1403c7f80;
      if (uVar9 != uVar5) {
        uVar9 = (ulonglong)(uint)((int)uVar9 << 3);
        puVar15 = (ulonglong *)((longlong)puVar3 + uVar9);
        do {
          uVar6 = puVar15[-1];
          uVar8 = *puVar15;
          if (uVar8 < uVar6) {
            uVar24 = uVar9;
            do {
              *(ulonglong *)((longlong)puVar3 + uVar24) = uVar6;
              if (uVar24 == 8) {
                puVar22 = puVar3;
                goto LAB_1403c7e42;
              }
              uVar6 = *(ulonglong *)((longlong)puVar3 + (uVar24 - 0x10));
              uVar24 = uVar24 - 8;
            } while (uVar8 < uVar6);
            puVar22 = (ulonglong *)(uVar24 + (longlong)puVar3);
LAB_1403c7e42:
            *puVar22 = uVar8;
          }
          puVar15 = puVar15 + 1;
          uVar9 = uVar9 + 8;
        } while (puVar15 != puVar3 + uVar5);
      }
      if (param_2 < 0x12) {
        return;
      }
      bVar26 = puVar3 == param_1;
      uVar5 = local_148[0];
      puVar3 = puVar18;
    } while (bVar26);
    puVar22 = puVar18 + -1;
    puVar15 = param_1 + (param_2 - 1);
    puVar11 = local_148 + 1;
    lVar4 = 0;
    puVar3 = param_1;
    do {
      bVar26 = *puVar18 < *puVar3;
      uVar5 = *puVar3;
      if (bVar26) {
        uVar5 = *puVar18;
      }
      uVar9 = *puVar15;
      uVar6 = *puVar22;
      *puVar11 = uVar5;
      puVar18 = puVar18 + bVar26;
      puVar3 = puVar3 + !bVar26;
      uVar5 = uVar6;
      if (uVar6 < uVar9) {
        uVar5 = uVar9;
      }
      puVar11 = puVar11 + 1;
      local_148[param_2 + lVar4] = uVar5;
      puVar15 = puVar15 + ((ulonglong)(uVar9 < uVar6) - 1);
      puVar22 = puVar22 + -(ulonglong)(uVar9 < uVar6);
      lVar4 = lVar4 + -1;
    } while (-uVar20 != lVar4);
    if ((param_2 & 1) != 0) {
      bVar26 = puVar3 < puVar22 + 1;
      puVar25 = puVar18;
      if (bVar26) {
        puVar25 = puVar3;
      }
      *puVar11 = *puVar25;
      puVar3 = puVar3 + bVar26;
      puVar18 = puVar18 + !bVar26;
    }
    if ((puVar3 != puVar22 + 1) || (puVar18 != puVar15 + 1)) {
      FUN_14046c420();
LAB_1403c7f80:
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_140469a10(param_1,local_148 + 1,param_2 << 3);
  }
  return;
}


