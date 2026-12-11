// FUN_1400ca1b6 @ 1400ca1b6 size=1537

void FUN_1400ca1b6(undefined8 *param_1,ulonglong param_2,undefined8 *param_3,ulonglong param_4,
                  int param_5,longlong param_6)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  bool bVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  longlong lVar19;
  undefined8 *puVar20;
  ulonglong uVar21;
  longlong lVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  bool bVar29;
  longlong local_80;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong local_58 [3];
  
  if (0x20 < param_2) {
    local_80 = param_6;
    do {
      uVar25 = param_2;
      while( true ) {
        if (param_5 == 0) {
          FUN_1400c9c5d(param_1,uVar25,param_3,param_4,1);
          return;
        }
        puVar15 = param_1 + (uVar25 >> 3) * 0x10;
        if (uVar25 < 0x40) {
          uVar21 = param_1[3];
          uVar26 = puVar15[3];
          uVar18 = (param_1 + (uVar25 >> 3) * 0x1c)[3];
          if (uVar26 < uVar18 != uVar21 < uVar26) {
            puVar15 = param_1 + (uVar25 >> 3) * 0x1c;
          }
          if (uVar21 < uVar18 != uVar21 < uVar26) {
            puVar15 = param_1;
          }
        }
        else {
          puVar15 = (undefined8 *)FUN_1400ca7b7(param_1,puVar15);
        }
        param_5 = param_5 + -1;
        uVar21 = (ulonglong)((longlong)puVar15 - (longlong)param_1) >> 5;
        local_68 = *(undefined4 *)puVar15;
        uStack_64 = *(undefined4 *)((longlong)puVar15 + 4);
        uStack_60 = *(undefined4 *)(puVar15 + 1);
        uStack_5c = *(undefined4 *)((longlong)puVar15 + 0xc);
        local_58[0] = puVar15[2];
        local_58[1] = puVar15[3];
        if ((local_80 != 0) && ((ulonglong)puVar15[3] <= *(ulonglong *)(local_80 + 0x18))) break;
        if (param_4 < uVar25) goto LAB_1400ca797;
        puVar17 = param_3 + uVar25 * 4;
        param_2 = 0;
        puVar16 = param_1;
        uVar26 = uVar21;
        while( true ) {
          for (; puVar16 < param_1 + uVar26 * 4; puVar16 = puVar16 + 4) {
            uVar18 = puVar16[3];
            puVar17 = puVar17 + -4;
            uVar27 = puVar15[3];
            puVar20 = puVar17;
            if (uVar18 < uVar27) {
              puVar20 = param_3;
            }
            uVar3 = *(undefined4 *)puVar16;
            uVar4 = *(undefined4 *)((longlong)puVar16 + 4);
            uVar5 = *(undefined4 *)(puVar16 + 1);
            uVar6 = *(undefined4 *)((longlong)puVar16 + 0xc);
            uVar7 = *(undefined4 *)((longlong)puVar16 + 0x14);
            uVar8 = *(undefined4 *)(puVar16 + 3);
            uVar9 = *(undefined4 *)((longlong)puVar16 + 0x1c);
            puVar24 = puVar20 + param_2 * 4 + 2;
            *(undefined4 *)puVar24 = *(undefined4 *)(puVar16 + 2);
            *(undefined4 *)((longlong)puVar24 + 4) = uVar7;
            *(undefined4 *)(puVar24 + 1) = uVar8;
            *(undefined4 *)((longlong)puVar24 + 0xc) = uVar9;
            puVar20 = puVar20 + param_2 * 4;
            *(undefined4 *)puVar20 = uVar3;
            *(undefined4 *)((longlong)puVar20 + 4) = uVar4;
            *(undefined4 *)(puVar20 + 1) = uVar5;
            *(undefined4 *)((longlong)puVar20 + 0xc) = uVar6;
            param_2 = param_2 + (uVar18 < uVar27);
          }
          if (uVar26 == uVar25) break;
          uVar3 = *(undefined4 *)puVar16;
          uVar4 = *(undefined4 *)((longlong)puVar16 + 4);
          uVar5 = *(undefined4 *)(puVar16 + 1);
          uVar6 = *(undefined4 *)((longlong)puVar16 + 0xc);
          uVar7 = *(undefined4 *)((longlong)puVar16 + 0x14);
          uVar8 = *(undefined4 *)(puVar16 + 3);
          uVar9 = *(undefined4 *)((longlong)puVar16 + 0x1c);
          puVar20 = puVar17 + param_2 * 4 + -2;
          *(undefined4 *)puVar20 = *(undefined4 *)(puVar16 + 2);
          *(undefined4 *)((longlong)puVar20 + 4) = uVar7;
          *(undefined4 *)(puVar20 + 1) = uVar8;
          *(undefined4 *)((longlong)puVar20 + 0xc) = uVar9;
          puVar20 = puVar17 + param_2 * 4 + -4;
          *(undefined4 *)puVar20 = uVar3;
          *(undefined4 *)((longlong)puVar20 + 4) = uVar4;
          *(undefined4 *)(puVar20 + 1) = uVar5;
          *(undefined4 *)((longlong)puVar20 + 0xc) = uVar6;
          puVar17 = puVar17 + -4;
          puVar16 = puVar16 + 4;
          uVar26 = uVar25;
        }
        FUN_140469a10(param_1,param_3,param_2 * 0x20);
        lVar19 = uVar25 - param_2;
        if (lVar19 != 0) {
          puVar17 = param_1 + param_2 * 4;
          puVar16 = param_3 + uVar25 * 4 + -4;
          lVar22 = lVar19;
          do {
            uVar3 = *(undefined4 *)puVar16;
            uVar4 = *(undefined4 *)((longlong)puVar16 + 4);
            uVar5 = *(undefined4 *)(puVar16 + 1);
            uVar6 = *(undefined4 *)((longlong)puVar16 + 0xc);
            uVar10 = puVar16[3];
            puVar17[2] = puVar16[2];
            puVar17[3] = uVar10;
            *(undefined4 *)puVar17 = uVar3;
            *(undefined4 *)((longlong)puVar17 + 4) = uVar4;
            *(undefined4 *)(puVar17 + 1) = uVar5;
            *(undefined4 *)((longlong)puVar17 + 0xc) = uVar6;
            puVar17 = puVar17 + 4;
            puVar16 = puVar16 + -4;
            lVar22 = lVar22 + -1;
          } while (lVar22 != 0);
        }
        if (param_2 == 0) break;
        if (uVar25 < param_2) {
          FUN_14046bfb0("mid > len",0x13,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405724f0);
          goto LAB_1400ca797;
        }
        FUN_1400ca1b6(param_1 + param_2 * 4,lVar19,param_3,param_4,param_5,&local_68);
        uVar25 = param_2;
        if (param_2 < 0x21) goto LAB_1400ca1d8;
      }
      if (param_4 < uVar25) goto LAB_1400ca797;
      puVar17 = param_3 + uVar25 * 4;
      uVar26 = 0;
      puVar16 = param_1;
      while( true ) {
        for (; puVar16 < param_1 + uVar21 * 4; puVar16 = puVar16 + 4) {
          uVar18 = puVar15[3];
          puVar17 = puVar17 + -4;
          uVar27 = puVar16[3];
          puVar20 = puVar17;
          if (uVar18 >= uVar27) {
            puVar20 = param_3;
          }
          uVar3 = *(undefined4 *)puVar16;
          uVar4 = *(undefined4 *)((longlong)puVar16 + 4);
          uVar5 = *(undefined4 *)(puVar16 + 1);
          uVar6 = *(undefined4 *)((longlong)puVar16 + 0xc);
          uVar10 = puVar16[3];
          puVar20[uVar26 * 4 + 2] = puVar16[2];
          (puVar20 + uVar26 * 4 + 2)[1] = uVar10;
          puVar20 = puVar20 + uVar26 * 4;
          *(undefined4 *)puVar20 = uVar3;
          *(undefined4 *)((longlong)puVar20 + 4) = uVar4;
          *(undefined4 *)(puVar20 + 1) = uVar5;
          *(undefined4 *)((longlong)puVar20 + 0xc) = uVar6;
          uVar26 = (uVar26 + 1) - (ulonglong)(uVar18 < uVar27);
        }
        if (uVar21 == uVar25) break;
        puVar17 = puVar17 + -4;
        uVar3 = *(undefined4 *)puVar16;
        uVar4 = *(undefined4 *)((longlong)puVar16 + 4);
        uVar5 = *(undefined4 *)(puVar16 + 1);
        uVar6 = *(undefined4 *)((longlong)puVar16 + 0xc);
        uVar10 = puVar16[3];
        param_3[uVar26 * 4 + 2] = puVar16[2];
        (param_3 + uVar26 * 4 + 2)[1] = uVar10;
        puVar20 = param_3 + uVar26 * 4;
        *(undefined4 *)puVar20 = uVar3;
        *(undefined4 *)((longlong)puVar20 + 4) = uVar4;
        *(undefined4 *)(puVar20 + 1) = uVar5;
        *(undefined4 *)((longlong)puVar20 + 0xc) = uVar6;
        uVar26 = uVar26 + 1;
        puVar16 = puVar16 + 4;
        uVar21 = uVar25;
      }
      FUN_140469a10(param_1,param_3);
      param_2 = uVar25 - uVar26;
      if (param_2 == 0) {
        return;
      }
      puVar15 = param_1 + uVar26 * 4;
      puVar17 = param_3 + uVar25 * 4 + -4;
      uVar21 = param_2;
      do {
        uVar3 = *(undefined4 *)puVar17;
        uVar4 = *(undefined4 *)((longlong)puVar17 + 4);
        uVar5 = *(undefined4 *)(puVar17 + 1);
        uVar6 = *(undefined4 *)((longlong)puVar17 + 0xc);
        uVar7 = *(undefined4 *)((longlong)puVar17 + 0x14);
        uVar8 = *(undefined4 *)(puVar17 + 3);
        uVar9 = *(undefined4 *)((longlong)puVar17 + 0x1c);
        *(undefined4 *)(puVar15 + 2) = *(undefined4 *)(puVar17 + 2);
        *(undefined4 *)((longlong)puVar15 + 0x14) = uVar7;
        *(undefined4 *)(puVar15 + 3) = uVar8;
        *(undefined4 *)((longlong)puVar15 + 0x1c) = uVar9;
        *(undefined4 *)puVar15 = uVar3;
        *(undefined4 *)((longlong)puVar15 + 4) = uVar4;
        *(undefined4 *)(puVar15 + 1) = uVar5;
        *(undefined4 *)((longlong)puVar15 + 0xc) = uVar6;
        puVar15 = puVar15 + 4;
        puVar17 = puVar17 + -4;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
      if (uVar25 < uVar26) {
        FUN_14046c060(uVar26,uVar25,uVar25,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140572508);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      param_1 = param_1 + uVar26 * 4;
      local_80 = 0;
    } while (0x20 < param_2);
  }
LAB_1400ca1d8:
  if (1 < param_2) {
    if (param_4 < param_2 + 0x10) {
LAB_1400ca797:
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar25 = param_2 >> 1;
    puVar15 = param_1 + uVar25 * 4;
    puVar17 = param_3 + uVar25 * 4;
    if (param_2 < 8) {
      uVar10 = *param_1;
      uVar11 = param_1[1];
      uVar12 = param_1[3];
      param_3[2] = param_1[2];
      param_3[3] = uVar12;
      *param_3 = uVar10;
      param_3[1] = uVar11;
      uVar10 = *puVar15;
      uVar11 = puVar15[1];
      uVar12 = puVar15[3];
      puVar17[2] = puVar15[2];
      puVar17[3] = uVar12;
      *puVar17 = uVar10;
      puVar17[1] = uVar11;
      uVar21 = 1;
    }
    else {
      FUN_1400ca86b(param_1,param_3);
      FUN_1400ca86b(puVar15,puVar17);
      uVar21 = 4;
    }
    local_58[0] = 0;
    local_58[1] = uVar25;
    bVar29 = false;
    lVar19 = 0;
    do {
      lVar19 = local_58[lVar19];
      uVar26 = param_2 - uVar25;
      if (lVar19 == 0) {
        uVar26 = uVar25;
      }
      if (uVar21 < uVar26) {
        puVar15 = param_3 + lVar19 * 4;
        uVar18 = (ulonglong)(uint)((int)uVar21 << 5);
        uVar27 = uVar21;
        do {
          uVar10 = param_1[lVar19 * 4 + uVar27 * 4];
          uVar11 = (param_1 + lVar19 * 4 + uVar27 * 4)[1];
          uVar12 = (param_1 + lVar19 * 4 + uVar27 * 4 + 2)[1];
          puVar15[uVar27 * 4 + 2] = param_1[lVar19 * 4 + uVar27 * 4 + 2];
          (puVar15 + uVar27 * 4 + 2)[1] = uVar12;
          puVar15[uVar27 * 4] = uVar10;
          (puVar15 + uVar27 * 4)[1] = uVar11;
          uVar1 = puVar15[uVar27 * 4 + 3];
          if (uVar1 < (ulonglong)puVar15[uVar27 * 4 + -1]) {
            puVar16 = param_1 + lVar19 * 4 + uVar27 * 4;
            uVar14 = uVar18;
            do {
              uVar28 = uVar14;
              puVar20 = (undefined8 *)((longlong)puVar15 + (uVar28 - 0x20));
              uVar10 = *puVar20;
              uVar11 = puVar20[1];
              puVar20 = (undefined8 *)((longlong)puVar15 + (uVar28 - 0x10));
              uVar12 = puVar20[1];
              puVar24 = (undefined8 *)((longlong)puVar15 + uVar28 + 0x10);
              *puVar24 = *puVar20;
              puVar24[1] = uVar12;
              *(undefined8 *)((longlong)puVar15 + uVar28) = uVar10;
              ((undefined8 *)((longlong)puVar15 + uVar28))[1] = uVar11;
              if (uVar28 == 0x20) {
                puVar20 = puVar15;
                goto LAB_1400ca620;
              }
              uVar14 = uVar28 - 0x20;
            } while (uVar1 < *(ulonglong *)((longlong)puVar15 + (uVar28 - 0x28)));
            puVar20 = (undefined8 *)((uVar28 - 0x20) + (longlong)puVar15);
LAB_1400ca620:
            puVar20[2] = puVar16[2];
            uVar10 = puVar16[1];
            *puVar20 = *puVar16;
            puVar20[1] = uVar10;
            *(ulonglong *)((longlong)puVar15 + (uVar28 - 8)) = uVar1;
          }
          uVar27 = uVar27 + 1;
          uVar18 = uVar18 + 0x20;
        } while (uVar27 != uVar26);
      }
      lVar19 = 1;
      bVar13 = !bVar29;
      bVar29 = true;
    } while (bVar13);
    puVar15 = puVar17 + -4;
    puVar20 = param_3 + param_2 * 4 + -4;
    puVar16 = param_1 + param_2 * 4;
    do {
      puVar23 = param_1;
      bVar29 = (ulonglong)puVar17[3] < (ulonglong)param_3[3];
      puVar24 = puVar17;
      if (!bVar29) {
        puVar24 = param_3;
      }
      uVar10 = *puVar24;
      uVar11 = puVar24[1];
      uVar12 = puVar24[3];
      puVar23[2] = puVar24[2];
      puVar23[3] = uVar12;
      *puVar23 = uVar10;
      puVar23[1] = uVar11;
      uVar21 = puVar20[3];
      uVar26 = puVar15[3];
      puVar24 = puVar15;
      if (uVar21 >= uVar26) {
        puVar24 = puVar20;
      }
      puVar17 = puVar17 + (ulonglong)bVar29 * 4;
      param_3 = param_3 + (ulonglong)!bVar29 * 4;
      uVar3 = *(undefined4 *)puVar24;
      uVar4 = *(undefined4 *)((longlong)puVar24 + 4);
      uVar5 = *(undefined4 *)(puVar24 + 1);
      uVar6 = *(undefined4 *)((longlong)puVar24 + 0xc);
      uVar7 = *(undefined4 *)((longlong)puVar24 + 0x14);
      uVar8 = *(undefined4 *)(puVar24 + 3);
      uVar9 = *(undefined4 *)((longlong)puVar24 + 0x1c);
      *(undefined4 *)(puVar16 + -2) = *(undefined4 *)(puVar24 + 2);
      *(undefined4 *)((longlong)puVar16 + -0xc) = uVar7;
      *(undefined4 *)(puVar16 + -1) = uVar8;
      *(undefined4 *)((longlong)puVar16 + -4) = uVar9;
      *(undefined4 *)(puVar16 + -4) = uVar3;
      *(undefined4 *)((longlong)puVar16 + -0x1c) = uVar4;
      *(undefined4 *)(puVar16 + -3) = uVar5;
      *(undefined4 *)((longlong)puVar16 + -0x14) = uVar6;
      puVar20 = puVar20 + ((ulonglong)(uVar21 < uVar26) - 1) * 4;
      puVar15 = puVar15 + (ulonglong)(uVar21 < uVar26) * -4;
      uVar25 = uVar25 - 1;
      param_1 = puVar23 + 4;
      puVar16 = puVar16 + -4;
    } while (uVar25 != 0);
    if ((param_2 & 1) != 0) {
      bVar29 = param_3 < puVar15 + 4;
      puVar16 = puVar17;
      if (bVar29) {
        puVar16 = param_3;
      }
      uVar3 = *(undefined4 *)puVar16;
      uVar4 = *(undefined4 *)((longlong)puVar16 + 4);
      uVar5 = *(undefined4 *)(puVar16 + 1);
      uVar6 = *(undefined4 *)((longlong)puVar16 + 0xc);
      uVar7 = *(undefined4 *)((longlong)puVar16 + 0x14);
      uVar8 = *(undefined4 *)(puVar16 + 3);
      uVar9 = *(undefined4 *)((longlong)puVar16 + 0x1c);
      *(undefined4 *)(puVar23 + 6) = *(undefined4 *)(puVar16 + 2);
      *(undefined4 *)((longlong)puVar23 + 0x34) = uVar7;
      *(undefined4 *)(puVar23 + 7) = uVar8;
      *(undefined4 *)((longlong)puVar23 + 0x3c) = uVar9;
      *(undefined4 *)(puVar23 + 4) = uVar3;
      *(undefined4 *)((longlong)puVar23 + 0x24) = uVar4;
      *(undefined4 *)(puVar23 + 5) = uVar5;
      *(undefined4 *)((longlong)puVar23 + 0x2c) = uVar6;
      param_3 = param_3 + (ulonglong)bVar29 * 4;
      puVar17 = puVar17 + (ulonglong)!bVar29 * 4;
    }
    if ((param_3 != puVar15 + 4) || (puVar17 != puVar20 + 4)) {
      FUN_14046c420();
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
  }
  return;
}


