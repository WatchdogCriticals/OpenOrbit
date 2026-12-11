// FUN_1401f5997 @ 1401f5997 size=1933

void FUN_1401f5997(undefined8 *param_1,ulonglong param_2,undefined8 *param_3,ulonglong param_4,
                  int param_5,longlong param_6,undefined8 *param_7)

{
  undefined8 uVar1;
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
  char cVar14;
  char cVar15;
  byte bVar16;
  byte bVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  longlong lVar25;
  longlong lVar26;
  undefined4 *puVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  undefined4 *puVar30;
  undefined8 *puVar31;
  bool bVar32;
  ulonglong local_b8;
  longlong local_90;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong local_58 [3];
  
  if (0x20 < param_2) {
    local_90 = param_6;
    do {
      uVar22 = param_2;
      while( true ) {
        if (param_5 == 0) {
          FUN_1401f5339(param_1,uVar22,param_3,param_4,1,param_7);
          return;
        }
        uVar28 = uVar22 >> 3;
        puVar19 = param_1 + uVar28 * 0x14;
        puVar23 = param_1 + uVar28 * 0x23;
        if (uVar22 < 0x40) {
          cVar14 = FUN_1401f5227(*param_7,param_1,puVar19);
          cVar15 = FUN_1401f5227(*param_7,param_1,puVar23);
          puVar18 = param_1;
          if (cVar14 == cVar15) {
            cVar15 = FUN_1401f5227(*param_7,puVar19,puVar23);
            puVar18 = puVar19;
            if (cVar14 != cVar15) {
              puVar18 = puVar23;
            }
          }
        }
        else {
          puVar18 = (undefined8 *)FUN_1401f6124(param_1,puVar19,puVar23,uVar28,param_7);
        }
        param_5 = param_5 + -1;
        uVar28 = ((ulonglong)((longlong)puVar18 - (longlong)param_1) >> 3) * -0x3333333333333333;
        local_58[2] = puVar18[4];
        local_68 = *(undefined4 *)puVar18;
        uStack_64 = *(undefined4 *)((longlong)puVar18 + 4);
        uStack_60 = *(undefined4 *)(puVar18 + 1);
        uStack_5c = *(undefined4 *)((longlong)puVar18 + 0xc);
        local_58[0] = puVar18[2];
        local_58[1] = puVar18[3];
        if ((local_90 != 0) && (cVar14 = FUN_1401f5227(*param_7,local_90,puVar18), cVar14 == '\0'))
        break;
        if (param_4 < uVar22) goto LAB_1401f6104;
        uVar1 = *param_7;
        puVar19 = param_3 + uVar22 * 5;
        param_2 = 0;
        uVar29 = uVar28;
        puVar23 = param_1;
        while( true ) {
          for (; puVar23 < param_1 + uVar29 * 5; puVar23 = puVar23 + 5) {
            bVar16 = FUN_1401f5227(uVar1,puVar23,puVar18);
            puVar19 = puVar19 + -5;
            puVar20 = puVar19;
            if (bVar16 != 0) {
              puVar20 = param_3;
            }
            uVar3 = *(undefined4 *)((longlong)puVar23 + 4);
            uVar4 = *(undefined4 *)(puVar23 + 1);
            uVar5 = *(undefined4 *)((longlong)puVar23 + 0xc);
            uVar10 = puVar23[2];
            uVar11 = puVar23[3];
            puVar24 = puVar20 + param_2 * 5;
            *(undefined4 *)puVar24 = *(undefined4 *)puVar23;
            *(undefined4 *)((longlong)puVar24 + 4) = uVar3;
            *(undefined4 *)(puVar24 + 1) = uVar4;
            *(undefined4 *)((longlong)puVar24 + 0xc) = uVar5;
            puVar20[param_2 * 5 + 2] = uVar10;
            (puVar20 + param_2 * 5 + 2)[1] = uVar11;
            puVar20[param_2 * 5 + 4] = puVar23[4];
            param_2 = bVar16 + param_2;
          }
          if (uVar29 == uVar22) break;
          puVar19[param_2 * 5 + -1] = puVar23[4];
          uVar3 = *(undefined4 *)puVar23;
          uVar4 = *(undefined4 *)((longlong)puVar23 + 4);
          uVar5 = *(undefined4 *)(puVar23 + 1);
          uVar6 = *(undefined4 *)((longlong)puVar23 + 0xc);
          uVar10 = puVar23[3];
          puVar19[param_2 * 5 + -3] = puVar23[2];
          (puVar19 + param_2 * 5 + -3)[1] = uVar10;
          puVar20 = puVar19 + param_2 * 5 + -5;
          *(undefined4 *)puVar20 = uVar3;
          *(undefined4 *)((longlong)puVar20 + 4) = uVar4;
          *(undefined4 *)(puVar20 + 1) = uVar5;
          *(undefined4 *)((longlong)puVar20 + 0xc) = uVar6;
          puVar19 = puVar19 + -5;
          puVar23 = puVar23 + 5;
          uVar29 = uVar22;
        }
        FUN_140469a10(param_1,param_3,param_2 * 0x28);
        lVar25 = uVar22 - param_2;
        if (lVar25 != 0) {
          puVar19 = param_1 + param_2 * 5;
          puVar23 = param_3 + uVar22 * 5 + -5;
          lVar21 = lVar25;
          do {
            puVar19[4] = puVar23[4];
            uVar3 = *(undefined4 *)puVar23;
            uVar4 = *(undefined4 *)((longlong)puVar23 + 4);
            uVar5 = *(undefined4 *)(puVar23 + 1);
            uVar6 = *(undefined4 *)((longlong)puVar23 + 0xc);
            uVar1 = puVar23[3];
            puVar19[2] = puVar23[2];
            puVar19[3] = uVar1;
            *(undefined4 *)puVar19 = uVar3;
            *(undefined4 *)((longlong)puVar19 + 4) = uVar4;
            *(undefined4 *)(puVar19 + 1) = uVar5;
            *(undefined4 *)((longlong)puVar19 + 0xc) = uVar6;
            puVar19 = puVar19 + 5;
            puVar23 = puVar23 + -5;
            lVar21 = lVar21 + -1;
          } while (lVar21 != 0);
        }
        if (param_2 == 0) break;
        if (uVar22 < param_2) {
          FUN_14046bfb0("mid > len",0x13,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405724f0);
          goto LAB_1401f6104;
        }
        FUN_1401f5997(param_1 + param_2 * 5,lVar25,param_3,param_4,param_5,&local_68,param_7);
        uVar22 = param_2;
        if (param_2 < 0x21) goto LAB_1401f59c9;
      }
      if (param_4 < uVar22) goto LAB_1401f6104;
      puVar19 = param_3 + uVar22 * 5;
      uVar29 = 0;
      puVar23 = param_1;
      while( true ) {
        for (; puVar23 < param_1 + uVar28 * 5; puVar23 = puVar23 + 5) {
          bVar16 = FUN_1401f5227(*param_7,puVar18,puVar23);
          puVar19 = puVar19 + -5;
          puVar20 = param_3;
          if (bVar16 != 0) {
            puVar20 = puVar19;
          }
          uVar3 = *(undefined4 *)((longlong)puVar23 + 4);
          uVar4 = *(undefined4 *)(puVar23 + 1);
          uVar5 = *(undefined4 *)((longlong)puVar23 + 0xc);
          uVar1 = puVar23[2];
          uVar10 = puVar23[3];
          puVar24 = puVar20 + uVar29 * 5;
          *(undefined4 *)puVar24 = *(undefined4 *)puVar23;
          *(undefined4 *)((longlong)puVar24 + 4) = uVar3;
          *(undefined4 *)(puVar24 + 1) = uVar4;
          *(undefined4 *)((longlong)puVar24 + 0xc) = uVar5;
          puVar20[uVar29 * 5 + 2] = uVar1;
          (puVar20 + uVar29 * 5 + 2)[1] = uVar10;
          puVar20[uVar29 * 5 + 4] = puVar23[4];
          uVar29 = (bVar16 ^ 1) + uVar29;
        }
        if (uVar28 == uVar22) break;
        puVar19 = puVar19 + -5;
        param_3[uVar29 * 5 + 4] = puVar23[4];
        uVar3 = *(undefined4 *)puVar23;
        uVar4 = *(undefined4 *)((longlong)puVar23 + 4);
        uVar5 = *(undefined4 *)(puVar23 + 1);
        uVar6 = *(undefined4 *)((longlong)puVar23 + 0xc);
        uVar1 = puVar23[3];
        param_3[uVar29 * 5 + 2] = puVar23[2];
        (param_3 + uVar29 * 5 + 2)[1] = uVar1;
        puVar20 = param_3 + uVar29 * 5;
        *(undefined4 *)puVar20 = uVar3;
        *(undefined4 *)((longlong)puVar20 + 4) = uVar4;
        *(undefined4 *)(puVar20 + 1) = uVar5;
        *(undefined4 *)((longlong)puVar20 + 0xc) = uVar6;
        uVar29 = uVar29 + 1;
        puVar23 = puVar23 + 5;
        uVar28 = uVar22;
      }
      FUN_140469a10(param_1,param_3,uVar29 * 0x28);
      param_2 = uVar22 - uVar29;
      if (param_2 == 0) {
        return;
      }
      puVar19 = param_1 + uVar29 * 5;
      puVar23 = param_3 + uVar22 * 5 + -5;
      uVar28 = param_2;
      do {
        puVar19[4] = puVar23[4];
        uVar3 = *(undefined4 *)puVar23;
        uVar4 = *(undefined4 *)((longlong)puVar23 + 4);
        uVar5 = *(undefined4 *)(puVar23 + 1);
        uVar6 = *(undefined4 *)((longlong)puVar23 + 0xc);
        uVar7 = *(undefined4 *)((longlong)puVar23 + 0x14);
        uVar8 = *(undefined4 *)(puVar23 + 3);
        uVar9 = *(undefined4 *)((longlong)puVar23 + 0x1c);
        *(undefined4 *)(puVar19 + 2) = *(undefined4 *)(puVar23 + 2);
        *(undefined4 *)((longlong)puVar19 + 0x14) = uVar7;
        *(undefined4 *)(puVar19 + 3) = uVar8;
        *(undefined4 *)((longlong)puVar19 + 0x1c) = uVar9;
        *(undefined4 *)puVar19 = uVar3;
        *(undefined4 *)((longlong)puVar19 + 4) = uVar4;
        *(undefined4 *)(puVar19 + 1) = uVar5;
        *(undefined4 *)((longlong)puVar19 + 0xc) = uVar6;
        puVar19 = puVar19 + 5;
        puVar23 = puVar23 + -5;
        uVar28 = uVar28 - 1;
      } while (uVar28 != 0);
      if (uVar22 < uVar29) {
        FUN_14046c060(uVar29,uVar22,uVar22,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140572508);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      param_1 = param_1 + uVar29 * 5;
      local_90 = 0;
    } while (0x20 < param_2);
  }
LAB_1401f59c9:
  if (1 < param_2) {
    if (param_4 < param_2 + 0x10) {
LAB_1401f6104:
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar1 = *param_7;
    local_b8 = param_2 >> 1;
    puVar19 = param_1 + local_b8 * 5;
    puVar23 = param_3 + local_b8 * 5;
    if (param_2 < 8) {
      param_3[4] = param_1[4];
      uVar10 = *param_1;
      uVar11 = param_1[1];
      uVar12 = param_1[3];
      param_3[2] = param_1[2];
      param_3[3] = uVar12;
      *param_3 = uVar10;
      param_3[1] = uVar11;
      puVar23[4] = puVar19[4];
      uVar3 = *(undefined4 *)puVar19;
      uVar4 = *(undefined4 *)((longlong)puVar19 + 4);
      uVar5 = *(undefined4 *)(puVar19 + 1);
      uVar6 = *(undefined4 *)((longlong)puVar19 + 0xc);
      uVar10 = puVar19[3];
      puVar23[2] = puVar19[2];
      puVar23[3] = uVar10;
      *(undefined4 *)puVar23 = uVar3;
      *(undefined4 *)((longlong)puVar23 + 4) = uVar4;
      *(undefined4 *)(puVar23 + 1) = uVar5;
      *(undefined4 *)((longlong)puVar23 + 0xc) = uVar6;
      uVar22 = 1;
    }
    else {
      FUN_1401f620b(param_1,param_3,uVar1);
      FUN_1401f620b(puVar19,puVar23,uVar1);
      uVar22 = 4;
    }
    local_58[0] = 0;
    local_58[1] = local_b8;
    lVar25 = (ulonglong)(uint)((int)uVar22 * 8) * 5;
    bVar32 = false;
    lVar21 = 0;
    do {
      lVar21 = local_58[lVar21];
      uVar28 = param_2 - local_b8;
      if (lVar21 == 0) {
        uVar28 = local_b8;
      }
      if (uVar22 < uVar28) {
        puVar30 = (undefined4 *)((longlong)param_3 + lVar21 * 0x28 + lVar25);
        puVar27 = (undefined4 *)((longlong)param_1 + lVar21 * 0x28 + lVar25);
        lVar26 = uVar28 - uVar22;
        do {
          *(undefined8 *)(puVar30 + 8) = *(undefined8 *)(puVar27 + 8);
          uVar3 = *puVar27;
          uVar4 = puVar27[1];
          uVar5 = puVar27[2];
          uVar6 = puVar27[3];
          uVar7 = puVar27[5];
          uVar8 = puVar27[6];
          uVar9 = puVar27[7];
          puVar30[4] = puVar27[4];
          puVar30[5] = uVar7;
          puVar30[6] = uVar8;
          puVar30[7] = uVar9;
          *puVar30 = uVar3;
          puVar30[1] = uVar4;
          puVar30[2] = uVar5;
          puVar30[3] = uVar6;
          FUN_1401f5023(param_3 + lVar21 * 5,puVar30,uVar1);
          puVar30 = puVar30 + 10;
          puVar27 = puVar27 + 10;
          lVar26 = lVar26 + -1;
        } while (lVar26 != 0);
      }
      lVar21 = 1;
      bVar13 = !bVar32;
      bVar32 = true;
    } while (bVar13);
    puVar19 = puVar23 + -5;
    puVar18 = param_3 + param_2 * 5;
    puVar20 = param_1 + param_2 * 5;
    do {
      puVar31 = param_1;
      puVar18 = puVar18 + -5;
      bVar16 = FUN_1401f5227(uVar1,puVar23,param_3);
      puVar24 = puVar23;
      if (bVar16 == 0) {
        puVar24 = param_3;
      }
      uVar3 = *(undefined4 *)((longlong)puVar24 + 4);
      uVar4 = *(undefined4 *)(puVar24 + 1);
      uVar5 = *(undefined4 *)((longlong)puVar24 + 0xc);
      uVar6 = *(undefined4 *)(puVar24 + 2);
      uVar7 = *(undefined4 *)((longlong)puVar24 + 0x14);
      uVar8 = *(undefined4 *)(puVar24 + 3);
      uVar9 = *(undefined4 *)((longlong)puVar24 + 0x1c);
      *(undefined4 *)puVar31 = *(undefined4 *)puVar24;
      *(undefined4 *)((longlong)puVar31 + 4) = uVar3;
      *(undefined4 *)(puVar31 + 1) = uVar4;
      *(undefined4 *)((longlong)puVar31 + 0xc) = uVar5;
      *(undefined4 *)(puVar31 + 2) = uVar6;
      *(undefined4 *)((longlong)puVar31 + 0x14) = uVar7;
      *(undefined4 *)(puVar31 + 3) = uVar8;
      *(undefined4 *)((longlong)puVar31 + 0x1c) = uVar9;
      puVar31[4] = puVar24[4];
      bVar17 = FUN_1401f5227(uVar1,puVar18,puVar19);
      puVar24 = puVar19;
      if (bVar17 == 0) {
        puVar24 = puVar18;
      }
      puVar23 = puVar23 + (ulonglong)bVar16 * 5;
      param_3 = param_3 + (ulonglong)(bVar16 ^ 1) * 5;
      uVar3 = *(undefined4 *)((longlong)puVar24 + 4);
      uVar4 = *(undefined4 *)(puVar24 + 1);
      uVar5 = *(undefined4 *)((longlong)puVar24 + 0xc);
      uVar6 = *(undefined4 *)(puVar24 + 2);
      uVar7 = *(undefined4 *)((longlong)puVar24 + 0x14);
      uVar8 = *(undefined4 *)(puVar24 + 3);
      uVar9 = *(undefined4 *)((longlong)puVar24 + 0x1c);
      *(undefined4 *)(puVar20 + -5) = *(undefined4 *)puVar24;
      *(undefined4 *)((longlong)puVar20 + -0x24) = uVar3;
      *(undefined4 *)(puVar20 + -4) = uVar4;
      *(undefined4 *)((longlong)puVar20 + -0x1c) = uVar5;
      *(undefined4 *)(puVar20 + -3) = uVar6;
      *(undefined4 *)((longlong)puVar20 + -0x14) = uVar7;
      *(undefined4 *)(puVar20 + -2) = uVar8;
      *(undefined4 *)((longlong)puVar20 + -0xc) = uVar9;
      puVar20[-1] = puVar24[4];
      puVar18 = puVar18 + (ulonglong)bVar17 * 5;
      puVar19 = puVar19 + (ulonglong)bVar17 * -5;
      local_b8 = local_b8 - 1;
      param_1 = puVar31 + 5;
      puVar20 = puVar20 + -5;
    } while (local_b8 != 0);
    if ((param_2 & 1) != 0) {
      bVar32 = param_3 < puVar19 + 5;
      puVar20 = puVar23;
      if (bVar32) {
        puVar20 = param_3;
      }
      puVar31[9] = puVar20[4];
      uVar3 = *(undefined4 *)puVar20;
      uVar4 = *(undefined4 *)((longlong)puVar20 + 4);
      uVar5 = *(undefined4 *)(puVar20 + 1);
      uVar6 = *(undefined4 *)((longlong)puVar20 + 0xc);
      uVar7 = *(undefined4 *)((longlong)puVar20 + 0x14);
      uVar8 = *(undefined4 *)(puVar20 + 3);
      uVar9 = *(undefined4 *)((longlong)puVar20 + 0x1c);
      *(undefined4 *)(puVar31 + 7) = *(undefined4 *)(puVar20 + 2);
      *(undefined4 *)((longlong)puVar31 + 0x3c) = uVar7;
      *(undefined4 *)(puVar31 + 8) = uVar8;
      *(undefined4 *)((longlong)puVar31 + 0x44) = uVar9;
      *(undefined4 *)(puVar31 + 5) = uVar3;
      *(undefined4 *)((longlong)puVar31 + 0x2c) = uVar4;
      *(undefined4 *)(puVar31 + 6) = uVar5;
      *(undefined4 *)((longlong)puVar31 + 0x34) = uVar6;
      param_3 = param_3 + (ulonglong)bVar32 * 5;
      puVar23 = puVar23 + (ulonglong)!bVar32 * 5;
    }
    if ((param_3 != puVar19 + 5) || (puVar23 != puVar18)) {
      FUN_14046c420();
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
  }
  return;
}


