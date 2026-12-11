// FUN_1403e7241 @ 1403e7241 size=2139

void FUN_1403e7241(undefined8 *param_1,ulonglong param_2,undefined8 *param_3,ulonglong param_4,
                  int param_5,longlong param_6)

{
  void *_Buf1;
  void *_Buf2;
  void *_Buf2_00;
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  bool bVar18;
  int iVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  longlong lVar22;
  undefined8 *puVar23;
  ulonglong uVar24;
  undefined8 *puVar25;
  ulonglong uVar26;
  longlong lVar27;
  ulonglong uVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  bool bVar34;
  longlong local_90;
  undefined8 local_78;
  undefined8 uStack_70;
  longlong local_68 [4];
  undefined8 local_48;
  
  if (param_2 < 0x21) {
LAB_1403e7268:
    if (1 < param_2) {
      if (param_4 < param_2 + 0x10) {
LAB_1403e7a7c:
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar32 = param_2 >> 1;
      puVar21 = param_1 + uVar32 * 7;
      puVar29 = param_3 + uVar32 * 7;
      if (param_2 < 8) {
        param_3[6] = param_1[6];
        uVar13 = *param_1;
        uVar14 = param_1[1];
        uVar15 = param_1[2];
        uVar16 = param_1[3];
        uVar17 = param_1[5];
        param_3[4] = param_1[4];
        param_3[5] = uVar17;
        param_3[2] = uVar15;
        param_3[3] = uVar16;
        *param_3 = uVar13;
        param_3[1] = uVar14;
        puVar29[6] = puVar21[6];
        uVar13 = *puVar21;
        uVar14 = puVar21[1];
        uVar15 = puVar21[2];
        uVar16 = puVar21[3];
        uVar17 = puVar21[5];
        puVar29[4] = puVar21[4];
        puVar29[5] = uVar17;
        puVar29[2] = uVar15;
        puVar29[3] = uVar16;
        *puVar29 = uVar13;
        puVar29[1] = uVar14;
        uVar24 = 1;
      }
      else {
        FUN_1403e7bbf(param_1,param_3);
        FUN_1403e7bbf(puVar21,puVar29);
        uVar24 = 4;
      }
      local_68[0] = 0;
      local_68[1] = uVar32;
      bVar34 = false;
      lVar22 = 0;
      do {
        lVar22 = local_68[lVar22];
        uVar33 = param_2 - uVar32;
        if (lVar22 == 0) {
          uVar33 = uVar32;
        }
        if (uVar24 < uVar33) {
          puVar21 = param_3 + uVar24 * 7 + lVar22 * 7;
          puVar20 = param_1 + uVar24 * 7 + lVar22 * 7;
          lVar27 = uVar33 - uVar24;
          do {
            puVar21[6] = puVar20[6];
            uVar2 = *(undefined4 *)puVar20;
            uVar3 = *(undefined4 *)((longlong)puVar20 + 4);
            uVar4 = *(undefined4 *)(puVar20 + 1);
            uVar5 = *(undefined4 *)((longlong)puVar20 + 0xc);
            uVar6 = *(undefined4 *)(puVar20 + 2);
            uVar7 = *(undefined4 *)((longlong)puVar20 + 0x14);
            uVar8 = *(undefined4 *)(puVar20 + 3);
            uVar9 = *(undefined4 *)((longlong)puVar20 + 0x1c);
            uVar10 = *(undefined4 *)((longlong)puVar20 + 0x24);
            uVar11 = *(undefined4 *)(puVar20 + 5);
            uVar12 = *(undefined4 *)((longlong)puVar20 + 0x2c);
            *(undefined4 *)(puVar21 + 4) = *(undefined4 *)(puVar20 + 4);
            *(undefined4 *)((longlong)puVar21 + 0x24) = uVar10;
            *(undefined4 *)(puVar21 + 5) = uVar11;
            *(undefined4 *)((longlong)puVar21 + 0x2c) = uVar12;
            *(undefined4 *)(puVar21 + 2) = uVar6;
            *(undefined4 *)((longlong)puVar21 + 0x14) = uVar7;
            *(undefined4 *)(puVar21 + 3) = uVar8;
            *(undefined4 *)((longlong)puVar21 + 0x1c) = uVar9;
            *(undefined4 *)puVar21 = uVar2;
            *(undefined4 *)((longlong)puVar21 + 4) = uVar3;
            *(undefined4 *)(puVar21 + 1) = uVar4;
            *(undefined4 *)((longlong)puVar21 + 0xc) = uVar5;
            FUN_1403e6a89(param_3 + lVar22 * 7,puVar21);
            puVar21 = puVar21 + 7;
            puVar20 = puVar20 + 7;
            lVar27 = lVar27 + -1;
          } while (lVar27 != 0);
        }
        lVar22 = 1;
        bVar18 = !bVar34;
        bVar34 = true;
      } while (bVar18);
      puVar21 = puVar29 + -7;
      puVar23 = param_3 + param_2 * 7 + -7;
      puVar20 = param_1 + param_2 * 7;
      do {
        puVar30 = param_1;
        uVar24 = puVar29[2];
        uVar33 = param_3[2];
        uVar26 = uVar33;
        if (uVar24 < uVar33) {
          uVar26 = uVar24;
        }
        iVar19 = memcmp((void *)puVar29[1],(void *)param_3[1],uVar26);
        lVar22 = uVar24 - uVar33;
        if (iVar19 != 0) {
          lVar22 = (longlong)iVar19;
        }
        puVar25 = puVar29;
        if (-1 < lVar22) {
          puVar25 = param_3;
        }
        uVar13 = puVar25[1];
        uVar14 = puVar25[2];
        uVar15 = puVar25[3];
        uVar16 = puVar25[4];
        uVar17 = puVar25[5];
        *puVar30 = *puVar25;
        puVar30[1] = uVar13;
        puVar30[2] = uVar14;
        puVar30[3] = uVar15;
        puVar30[4] = uVar16;
        puVar30[5] = uVar17;
        puVar30[6] = puVar25[6];
        puVar29 = puVar29 + (lVar22 >> 0x3f) * -7;
        param_3 = param_3 + (ulonglong)(-1 < lVar22) * 7;
        uVar24 = puVar23[2];
        uVar33 = puVar21[2];
        uVar26 = uVar33;
        if (uVar24 < uVar33) {
          uVar26 = uVar24;
        }
        iVar19 = memcmp((void *)puVar23[1],(void *)puVar21[1],uVar26);
        lVar22 = uVar24 - uVar33;
        if (iVar19 != 0) {
          lVar22 = (longlong)iVar19;
        }
        puVar25 = puVar21;
        if (-1 < lVar22) {
          puVar25 = puVar23;
        }
        uVar2 = *(undefined4 *)((longlong)puVar25 + 4);
        uVar3 = *(undefined4 *)(puVar25 + 1);
        uVar4 = *(undefined4 *)((longlong)puVar25 + 0xc);
        uVar5 = *(undefined4 *)(puVar25 + 2);
        uVar6 = *(undefined4 *)((longlong)puVar25 + 0x14);
        uVar7 = *(undefined4 *)(puVar25 + 3);
        uVar8 = *(undefined4 *)((longlong)puVar25 + 0x1c);
        uVar9 = *(undefined4 *)(puVar25 + 4);
        uVar10 = *(undefined4 *)((longlong)puVar25 + 0x24);
        uVar11 = *(undefined4 *)(puVar25 + 5);
        uVar12 = *(undefined4 *)((longlong)puVar25 + 0x2c);
        *(undefined4 *)(puVar20 + -7) = *(undefined4 *)puVar25;
        *(undefined4 *)((longlong)puVar20 + -0x34) = uVar2;
        *(undefined4 *)(puVar20 + -6) = uVar3;
        *(undefined4 *)((longlong)puVar20 + -0x2c) = uVar4;
        *(undefined4 *)(puVar20 + -5) = uVar5;
        *(undefined4 *)((longlong)puVar20 + -0x24) = uVar6;
        *(undefined4 *)(puVar20 + -4) = uVar7;
        *(undefined4 *)((longlong)puVar20 + -0x1c) = uVar8;
        *(undefined4 *)(puVar20 + -3) = uVar9;
        *(undefined4 *)((longlong)puVar20 + -0x14) = uVar10;
        *(undefined4 *)(puVar20 + -2) = uVar11;
        *(undefined4 *)((longlong)puVar20 + -0xc) = uVar12;
        puVar20[-1] = puVar25[6];
        puVar23 = puVar23 + (ulonglong)(-1 < lVar22) * -7;
        puVar21 = puVar21 + (lVar22 >> 0x3f) * 7;
        uVar32 = uVar32 - 1;
        param_1 = puVar30 + 7;
        puVar20 = puVar20 + -7;
      } while (uVar32 != 0);
      if ((param_2 & 1) != 0) {
        bVar34 = param_3 < puVar21 + 7;
        puVar20 = puVar29;
        if (bVar34) {
          puVar20 = param_3;
        }
        puVar30[0xd] = puVar20[6];
        uVar2 = *(undefined4 *)puVar20;
        uVar3 = *(undefined4 *)((longlong)puVar20 + 4);
        uVar4 = *(undefined4 *)(puVar20 + 1);
        uVar5 = *(undefined4 *)((longlong)puVar20 + 0xc);
        uVar6 = *(undefined4 *)(puVar20 + 2);
        uVar7 = *(undefined4 *)((longlong)puVar20 + 0x14);
        uVar8 = *(undefined4 *)(puVar20 + 3);
        uVar9 = *(undefined4 *)((longlong)puVar20 + 0x1c);
        uVar10 = *(undefined4 *)((longlong)puVar20 + 0x24);
        uVar11 = *(undefined4 *)(puVar20 + 5);
        uVar12 = *(undefined4 *)((longlong)puVar20 + 0x2c);
        *(undefined4 *)(puVar30 + 0xb) = *(undefined4 *)(puVar20 + 4);
        *(undefined4 *)((longlong)puVar30 + 0x5c) = uVar10;
        *(undefined4 *)(puVar30 + 0xc) = uVar11;
        *(undefined4 *)((longlong)puVar30 + 100) = uVar12;
        *(undefined4 *)(puVar30 + 9) = uVar6;
        *(undefined4 *)((longlong)puVar30 + 0x4c) = uVar7;
        *(undefined4 *)(puVar30 + 10) = uVar8;
        *(undefined4 *)((longlong)puVar30 + 0x54) = uVar9;
        *(undefined4 *)(puVar30 + 7) = uVar2;
        *(undefined4 *)((longlong)puVar30 + 0x3c) = uVar3;
        *(undefined4 *)(puVar30 + 8) = uVar4;
        *(undefined4 *)((longlong)puVar30 + 0x44) = uVar5;
        param_3 = param_3 + (ulonglong)bVar34 * 7;
        puVar29 = puVar29 + (ulonglong)!bVar34 * 7;
      }
      if ((param_3 != puVar21 + 7) || (puVar29 != puVar23 + 7)) {
        FUN_14046c420();
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
    }
    return;
  }
  local_90 = param_6;
LAB_1403e72e3:
  uVar32 = param_2;
  do {
    if (param_5 == 0) {
      FUN_1403e6b7d(param_1,uVar32,param_3,param_4,1);
      return;
    }
    puVar29 = param_1 + (uVar32 >> 3) * 0x1c;
    puVar21 = param_1 + (uVar32 >> 3) * 0x31;
    if (uVar32 < 0x40) {
      _Buf1 = (void *)param_1[1];
      uVar24 = param_1[2];
      _Buf2 = (void *)puVar29[1];
      uVar33 = puVar29[2];
      uVar26 = uVar33;
      if (uVar24 < uVar33) {
        uVar26 = uVar24;
      }
      iVar19 = memcmp(_Buf1,_Buf2,uVar26);
      uVar26 = uVar24 - uVar33;
      if (iVar19 != 0) {
        uVar26 = (longlong)iVar19;
      }
      _Buf2_00 = (void *)puVar21[1];
      uVar31 = puVar21[2];
      uVar28 = uVar24;
      if (uVar31 <= uVar24) {
        uVar28 = uVar31;
      }
      iVar19 = memcmp(_Buf1,_Buf2_00,uVar28);
      uVar24 = uVar24 - uVar31;
      if (iVar19 != 0) {
        uVar24 = (longlong)iVar19;
      }
      puVar20 = param_1;
      if (-1 < (longlong)(uVar24 ^ uVar26)) {
        uVar24 = uVar31;
        if (uVar33 < uVar31) {
          uVar24 = uVar33;
        }
        iVar19 = memcmp(_Buf2,_Buf2_00,uVar24);
        uVar24 = uVar33 - uVar31;
        if (iVar19 != 0) {
          uVar24 = (longlong)iVar19;
        }
        puVar20 = puVar29;
        if ((longlong)(uVar24 ^ uVar26) < 0) {
          puVar20 = puVar21;
        }
      }
    }
    else {
      puVar20 = (undefined8 *)FUN_1403e7a9c(param_1,puVar29,puVar21);
    }
    param_5 = param_5 + -1;
    uVar24 = ((ulonglong)((longlong)puVar20 - (longlong)param_1) >> 3) * 0x6db6db6db6db6db7;
    local_48 = puVar20[6];
    local_78 = *puVar20;
    uStack_70 = puVar20[1];
    local_68[0] = puVar20[2];
    local_68[1] = puVar20[3];
    local_68[2] = puVar20[4];
    local_68[3] = puVar20[5];
    if (local_90 != 0) {
      uVar33 = *(ulonglong *)(local_90 + 0x10);
      uVar26 = puVar20[2];
      uVar31 = uVar26;
      if (uVar33 < uVar26) {
        uVar31 = uVar33;
      }
      iVar19 = memcmp(*(void **)(local_90 + 8),(void *)puVar20[1],uVar31);
      lVar22 = uVar33 - uVar26;
      if (iVar19 != 0) {
        lVar22 = (longlong)iVar19;
      }
      if (-1 < lVar22) break;
    }
    if (param_4 < uVar32) goto LAB_1403e7a7c;
    puVar21 = param_3 + uVar32 * 7;
    param_2 = 0;
    puVar29 = param_1;
    uVar33 = uVar24;
    while( true ) {
      for (; puVar29 < param_1 + uVar33 * 7; puVar29 = puVar29 + 7) {
        uVar26 = puVar29[2];
        uVar31 = puVar20[2];
        uVar28 = uVar31;
        if (uVar26 < uVar31) {
          uVar28 = uVar26;
        }
        iVar19 = memcmp((void *)puVar29[1],(void *)puVar20[1],uVar28);
        lVar22 = uVar26 - uVar31;
        if (iVar19 != 0) {
          lVar22 = (longlong)iVar19;
        }
        puVar21 = puVar21 + -7;
        puVar23 = puVar21;
        if (lVar22 < 0) {
          puVar23 = param_3;
        }
        uVar13 = puVar29[1];
        uVar14 = puVar29[2];
        uVar15 = puVar29[3];
        uVar16 = puVar29[4];
        uVar17 = puVar29[5];
        puVar23[param_2 * 7] = *puVar29;
        (puVar23 + param_2 * 7)[1] = uVar13;
        puVar23[param_2 * 7 + 2] = uVar14;
        (puVar23 + param_2 * 7 + 2)[1] = uVar15;
        puVar23[param_2 * 7 + 4] = uVar16;
        (puVar23 + param_2 * 7 + 4)[1] = uVar17;
        puVar23[param_2 * 7 + 6] = puVar29[6];
        param_2 = param_2 - (lVar22 >> 0x3f);
      }
      if (uVar33 == uVar32) break;
      puVar21[param_2 * 7 + -1] = puVar29[6];
      uVar13 = *puVar29;
      uVar14 = puVar29[1];
      uVar15 = puVar29[2];
      uVar16 = puVar29[3];
      uVar17 = puVar29[5];
      puVar21[param_2 * 7 + -3] = puVar29[4];
      (puVar21 + param_2 * 7 + -3)[1] = uVar17;
      puVar21[param_2 * 7 + -5] = uVar15;
      (puVar21 + param_2 * 7 + -5)[1] = uVar16;
      puVar21[param_2 * 7 + -7] = uVar13;
      (puVar21 + param_2 * 7 + -7)[1] = uVar14;
      puVar21 = puVar21 + -7;
      puVar29 = puVar29 + 7;
      uVar33 = uVar32;
    }
    FUN_140469a10(param_1,param_3,param_2 * 0x38);
    lVar22 = uVar32 - param_2;
    if (lVar22 != 0) {
      puVar21 = param_1 + param_2 * 7;
      puVar29 = param_3 + uVar32 * 7 + -7;
      lVar27 = lVar22;
      do {
        puVar21[6] = puVar29[6];
        uVar2 = *(undefined4 *)puVar29;
        uVar3 = *(undefined4 *)((longlong)puVar29 + 4);
        uVar4 = *(undefined4 *)(puVar29 + 1);
        uVar5 = *(undefined4 *)((longlong)puVar29 + 0xc);
        uVar13 = puVar29[2];
        uVar14 = puVar29[3];
        uVar15 = puVar29[5];
        puVar21[4] = puVar29[4];
        puVar21[5] = uVar15;
        puVar21[2] = uVar13;
        puVar21[3] = uVar14;
        *(undefined4 *)puVar21 = uVar2;
        *(undefined4 *)((longlong)puVar21 + 4) = uVar3;
        *(undefined4 *)(puVar21 + 1) = uVar4;
        *(undefined4 *)((longlong)puVar21 + 0xc) = uVar5;
        puVar21 = puVar21 + 7;
        puVar29 = puVar29 + -7;
        lVar27 = lVar27 + -1;
      } while (lVar27 != 0);
    }
    if (param_2 == 0) break;
    if (uVar32 < param_2) {
      FUN_14046bfb0("mid > len",0x13,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405724f0);
      goto LAB_1403e7a7c;
    }
    FUN_1403e7241(param_1 + param_2 * 7,lVar22,param_3,param_4,param_5,&local_78);
    uVar32 = param_2;
    if (param_2 < 0x21) goto LAB_1403e7268;
  } while( true );
  if (param_4 < uVar32) goto LAB_1403e7a7c;
  puVar21 = param_3 + uVar32 * 7;
  uVar33 = 0;
  puVar29 = param_1;
  while( true ) {
    for (; puVar29 < param_1 + uVar24 * 7; puVar29 = puVar29 + 7) {
      uVar26 = puVar20[2];
      uVar31 = puVar29[2];
      uVar28 = uVar31;
      if (uVar26 < uVar31) {
        uVar28 = uVar26;
      }
      iVar19 = memcmp((void *)puVar20[1],(void *)puVar29[1],uVar28);
      lVar22 = uVar26 - uVar31;
      if (iVar19 != 0) {
        lVar22 = (longlong)iVar19;
      }
      puVar21 = puVar21 + -7;
      puVar23 = puVar21;
      if (-1 < lVar22) {
        puVar23 = param_3;
      }
      uVar13 = puVar29[1];
      uVar14 = puVar29[2];
      uVar15 = puVar29[3];
      uVar16 = puVar29[4];
      uVar17 = puVar29[5];
      puVar23[uVar33 * 7] = *puVar29;
      (puVar23 + uVar33 * 7)[1] = uVar13;
      puVar23[uVar33 * 7 + 2] = uVar14;
      (puVar23 + uVar33 * 7 + 2)[1] = uVar15;
      puVar23[uVar33 * 7 + 4] = uVar16;
      (puVar23 + uVar33 * 7 + 4)[1] = uVar17;
      puVar23[uVar33 * 7 + 6] = puVar29[6];
      uVar33 = (-1 < lVar22) + uVar33;
    }
    if (uVar24 == uVar32) break;
    puVar21 = puVar21 + -7;
    param_3[uVar33 * 7 + 6] = puVar29[6];
    uVar13 = *puVar29;
    uVar14 = puVar29[1];
    uVar15 = puVar29[2];
    uVar16 = puVar29[3];
    uVar17 = puVar29[5];
    param_3[uVar33 * 7 + 4] = puVar29[4];
    (param_3 + uVar33 * 7 + 4)[1] = uVar17;
    param_3[uVar33 * 7 + 2] = uVar15;
    (param_3 + uVar33 * 7 + 2)[1] = uVar16;
    param_3[uVar33 * 7] = uVar13;
    (param_3 + uVar33 * 7)[1] = uVar14;
    uVar33 = uVar33 + 1;
    puVar29 = puVar29 + 7;
    uVar24 = uVar32;
  }
  FUN_140469a10(param_1,param_3,uVar33 * 0x38);
  param_2 = uVar32 - uVar33;
  if (param_2 == 0) {
    return;
  }
  puVar21 = param_1 + uVar33 * 7;
  puVar29 = param_3 + uVar32 * 7 + -7;
  uVar24 = param_2;
  do {
    puVar21[6] = puVar29[6];
    uVar2 = *(undefined4 *)puVar29;
    uVar3 = *(undefined4 *)((longlong)puVar29 + 4);
    uVar4 = *(undefined4 *)(puVar29 + 1);
    uVar5 = *(undefined4 *)((longlong)puVar29 + 0xc);
    uVar6 = *(undefined4 *)(puVar29 + 2);
    uVar7 = *(undefined4 *)((longlong)puVar29 + 0x14);
    uVar8 = *(undefined4 *)(puVar29 + 3);
    uVar9 = *(undefined4 *)((longlong)puVar29 + 0x1c);
    uVar10 = *(undefined4 *)((longlong)puVar29 + 0x24);
    uVar11 = *(undefined4 *)(puVar29 + 5);
    uVar12 = *(undefined4 *)((longlong)puVar29 + 0x2c);
    *(undefined4 *)(puVar21 + 4) = *(undefined4 *)(puVar29 + 4);
    *(undefined4 *)((longlong)puVar21 + 0x24) = uVar10;
    *(undefined4 *)(puVar21 + 5) = uVar11;
    *(undefined4 *)((longlong)puVar21 + 0x2c) = uVar12;
    *(undefined4 *)(puVar21 + 2) = uVar6;
    *(undefined4 *)((longlong)puVar21 + 0x14) = uVar7;
    *(undefined4 *)(puVar21 + 3) = uVar8;
    *(undefined4 *)((longlong)puVar21 + 0x1c) = uVar9;
    *(undefined4 *)puVar21 = uVar2;
    *(undefined4 *)((longlong)puVar21 + 4) = uVar3;
    *(undefined4 *)(puVar21 + 1) = uVar4;
    *(undefined4 *)((longlong)puVar21 + 0xc) = uVar5;
    puVar21 = puVar21 + 7;
    puVar29 = puVar29 + -7;
    uVar24 = uVar24 - 1;
  } while (uVar24 != 0);
  if (uVar32 < uVar33) {
    FUN_14046c060(uVar33,uVar32,uVar32,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140572508);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  param_1 = param_1 + uVar33 * 7;
  local_90 = 0;
  if (param_2 < 0x21) goto LAB_1403e7268;
  goto LAB_1403e72e3;
}


