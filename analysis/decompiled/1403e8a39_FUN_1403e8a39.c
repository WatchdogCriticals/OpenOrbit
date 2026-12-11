// FUN_1403e8a39 @ 1403e8a39 size=1923

void FUN_1403e8a39(undefined8 *param_1,ulonglong param_2,undefined8 *param_3,ulonglong param_4,
                  int param_5,longlong param_6)

{
  void *_Buf1;
  void *_Buf2;
  void *_Buf2_00;
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  bool bVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined4 *puVar21;
  ulonglong uVar22;
  undefined4 *puVar23;
  undefined8 *puVar24;
  bool bVar25;
  longlong local_a0;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong local_58 [3];
  
  if (param_2 < 0x21) {
LAB_1403e8a60:
    if (1 < param_2) {
      if (param_4 < param_2 + 0x10) {
LAB_1403e919c:
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      uVar12 = param_2 >> 1;
      puVar13 = param_1 + uVar12 * 3;
      puVar9 = param_3 + uVar12 * 3;
      if (param_2 < 8) {
        param_3[2] = param_1[2];
        uVar5 = param_1[1];
        *param_3 = *param_1;
        param_3[1] = uVar5;
        puVar9[2] = puVar13[2];
        uVar5 = puVar13[1];
        *puVar9 = *puVar13;
        puVar9[1] = uVar5;
        uVar15 = 1;
      }
      else {
        FUN_1403e92e3(param_1,param_3);
        FUN_1403e92e3(puVar13,puVar9);
        uVar15 = 4;
      }
      local_58[0] = 0;
      local_58[1] = uVar12;
      lVar16 = (ulonglong)(uint)((int)uVar15 * 8) * 3;
      bVar25 = false;
      lVar11 = 0;
      do {
        lVar11 = local_58[lVar11];
        uVar22 = param_2 - uVar12;
        if (lVar11 == 0) {
          uVar22 = uVar12;
        }
        if (uVar15 < uVar22) {
          puVar21 = (undefined4 *)((longlong)param_3 + lVar11 * 0x18 + lVar16);
          puVar23 = (undefined4 *)((longlong)param_1 + lVar11 * 0x18 + lVar16);
          lVar17 = uVar22 - uVar15;
          do {
            *(undefined8 *)(puVar21 + 4) = *(undefined8 *)(puVar23 + 4);
            uVar2 = puVar23[1];
            uVar3 = puVar23[2];
            uVar4 = puVar23[3];
            *puVar21 = *puVar23;
            puVar21[1] = uVar2;
            puVar21[2] = uVar3;
            puVar21[3] = uVar4;
            FUN_1403e946f(param_3 + lVar11 * 3,puVar21);
            puVar21 = puVar21 + 6;
            puVar23 = puVar23 + 6;
            lVar17 = lVar17 + -1;
          } while (lVar17 != 0);
        }
        lVar11 = 1;
        bVar6 = !bVar25;
        bVar25 = true;
      } while (bVar6);
      puVar13 = puVar9 + -3;
      puVar8 = param_3 + param_2 * 3 + -3;
      puVar10 = param_1 + param_2 * 3 + -3;
      do {
        puVar24 = param_1;
        uVar15 = puVar9[2];
        uVar22 = param_3[2];
        uVar20 = uVar22;
        if (uVar15 < uVar22) {
          uVar20 = uVar15;
        }
        iVar7 = memcmp((void *)puVar9[1],(void *)param_3[1],uVar20);
        lVar16 = uVar15 - uVar22;
        if (iVar7 != 0) {
          lVar16 = (longlong)iVar7;
        }
        puVar14 = puVar9;
        if (-1 < lVar16) {
          puVar14 = param_3;
        }
        uVar5 = puVar14[1];
        *puVar24 = *puVar14;
        puVar24[1] = uVar5;
        puVar24[2] = puVar14[2];
        puVar9 = puVar9 + (lVar16 >> 0x3f) * -3;
        param_3 = param_3 + (ulonglong)(-1 < lVar16) * 3;
        uVar15 = puVar8[2];
        uVar22 = puVar13[2];
        uVar20 = uVar22;
        if (uVar15 < uVar22) {
          uVar20 = uVar15;
        }
        iVar7 = memcmp((void *)puVar8[1],(void *)puVar13[1],uVar20);
        lVar16 = uVar15 - uVar22;
        if (iVar7 != 0) {
          lVar16 = (longlong)iVar7;
        }
        puVar14 = puVar13;
        if (-1 < lVar16) {
          puVar14 = puVar8;
        }
        uVar2 = *(undefined4 *)((longlong)puVar14 + 4);
        uVar3 = *(undefined4 *)(puVar14 + 1);
        uVar4 = *(undefined4 *)((longlong)puVar14 + 0xc);
        *(undefined4 *)puVar10 = *(undefined4 *)puVar14;
        *(undefined4 *)((longlong)puVar10 + 4) = uVar2;
        *(undefined4 *)(puVar10 + 1) = uVar3;
        *(undefined4 *)((longlong)puVar10 + 0xc) = uVar4;
        puVar10[2] = puVar14[2];
        puVar8 = puVar8 + (ulonglong)(-1 < lVar16) * -3;
        puVar13 = puVar13 + (lVar16 >> 0x3f) * 3;
        puVar10 = puVar10 + -3;
        uVar12 = uVar12 - 1;
        param_1 = puVar24 + 3;
      } while (uVar12 != 0);
      if ((param_2 & 1) != 0) {
        bVar25 = param_3 < puVar13 + 3;
        puVar10 = puVar9;
        if (bVar25) {
          puVar10 = param_3;
        }
        puVar24[5] = puVar10[2];
        uVar2 = *(undefined4 *)((longlong)puVar10 + 4);
        uVar3 = *(undefined4 *)(puVar10 + 1);
        uVar4 = *(undefined4 *)((longlong)puVar10 + 0xc);
        *(undefined4 *)(puVar24 + 3) = *(undefined4 *)puVar10;
        *(undefined4 *)((longlong)puVar24 + 0x1c) = uVar2;
        *(undefined4 *)(puVar24 + 4) = uVar3;
        *(undefined4 *)((longlong)puVar24 + 0x24) = uVar4;
        param_3 = param_3 + (ulonglong)bVar25 * 3;
        puVar9 = puVar9 + (ulonglong)!bVar25 * 3;
      }
      if ((param_3 != puVar13 + 3) || (puVar9 != puVar8 + 3)) {
        FUN_14046c420();
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
    }
    return;
  }
  local_a0 = param_6;
LAB_1403e8ad6:
  uVar12 = param_2;
  do {
    if (param_5 == 0) {
      FUN_1403e838d(param_1,uVar12,param_3,param_4,1);
      return;
    }
    puVar9 = param_1 + (uVar12 >> 3) * 0xc;
    puVar13 = param_1 + (uVar12 >> 3) * 0x15;
    if (uVar12 < 0x40) {
      _Buf1 = (void *)param_1[1];
      uVar15 = param_1[2];
      _Buf2 = (void *)puVar9[1];
      uVar22 = puVar9[2];
      uVar20 = uVar22;
      if (uVar15 < uVar22) {
        uVar20 = uVar15;
      }
      iVar7 = memcmp(_Buf1,_Buf2,uVar20);
      uVar20 = uVar15 - uVar22;
      if (iVar7 != 0) {
        uVar20 = (longlong)iVar7;
      }
      _Buf2_00 = (void *)puVar13[1];
      uVar19 = puVar13[2];
      uVar18 = uVar15;
      if (uVar19 <= uVar15) {
        uVar18 = uVar19;
      }
      iVar7 = memcmp(_Buf1,_Buf2_00,uVar18);
      uVar15 = uVar15 - uVar19;
      if (iVar7 != 0) {
        uVar15 = (longlong)iVar7;
      }
      puVar8 = param_1;
      if (-1 < (longlong)(uVar15 ^ uVar20)) {
        uVar15 = uVar19;
        if (uVar22 < uVar19) {
          uVar15 = uVar22;
        }
        iVar7 = memcmp(_Buf2,_Buf2_00,uVar15);
        uVar15 = uVar22 - uVar19;
        if (iVar7 != 0) {
          uVar15 = (longlong)iVar7;
        }
        puVar8 = puVar9;
        if ((longlong)(uVar15 ^ uVar20) < 0) {
          puVar8 = puVar13;
        }
      }
    }
    else {
      puVar8 = (undefined8 *)FUN_1403e91bc(param_1,puVar9,puVar13);
    }
    param_5 = param_5 + -1;
    uVar15 = ((ulonglong)((longlong)puVar8 - (longlong)param_1) >> 3) * -0x5555555555555555;
    local_58[0] = puVar8[2];
    local_68 = *(undefined4 *)puVar8;
    uStack_64 = *(undefined4 *)((longlong)puVar8 + 4);
    uStack_60 = *(undefined4 *)(puVar8 + 1);
    uStack_5c = *(undefined4 *)((longlong)puVar8 + 0xc);
    if (local_a0 != 0) {
      uVar22 = *(ulonglong *)(local_a0 + 0x10);
      uVar20 = puVar8[2];
      uVar19 = uVar20;
      if (uVar22 < uVar20) {
        uVar19 = uVar22;
      }
      iVar7 = memcmp(*(void **)(local_a0 + 8),(void *)puVar8[1],uVar19);
      lVar16 = uVar22 - uVar20;
      if (iVar7 != 0) {
        lVar16 = (longlong)iVar7;
      }
      if (-1 < lVar16) break;
    }
    if (param_4 < uVar12) goto LAB_1403e919c;
    puVar13 = param_3 + uVar12 * 3;
    param_2 = 0;
    puVar9 = param_1;
    uVar22 = uVar15;
    while( true ) {
      for (; puVar9 < param_1 + uVar22 * 3; puVar9 = puVar9 + 3) {
        uVar20 = puVar9[2];
        uVar19 = puVar8[2];
        uVar18 = uVar19;
        if (uVar20 < uVar19) {
          uVar18 = uVar20;
        }
        iVar7 = memcmp((void *)puVar9[1],(void *)puVar8[1],uVar18);
        lVar16 = uVar20 - uVar19;
        if (iVar7 != 0) {
          lVar16 = (longlong)iVar7;
        }
        puVar13 = puVar13 + -3;
        puVar10 = puVar13;
        if (lVar16 < 0) {
          puVar10 = param_3;
        }
        uVar2 = *(undefined4 *)((longlong)puVar9 + 4);
        uVar3 = *(undefined4 *)(puVar9 + 1);
        uVar4 = *(undefined4 *)((longlong)puVar9 + 0xc);
        puVar24 = puVar10 + param_2 * 3;
        *(undefined4 *)puVar24 = *(undefined4 *)puVar9;
        *(undefined4 *)((longlong)puVar24 + 4) = uVar2;
        *(undefined4 *)(puVar24 + 1) = uVar3;
        *(undefined4 *)((longlong)puVar24 + 0xc) = uVar4;
        puVar10[param_2 * 3 + 2] = puVar9[2];
        param_2 = param_2 - (lVar16 >> 0x3f);
      }
      if (uVar22 == uVar12) break;
      puVar13[param_2 * 3 + -1] = puVar9[2];
      uVar2 = *(undefined4 *)((longlong)puVar9 + 4);
      uVar3 = *(undefined4 *)(puVar9 + 1);
      uVar4 = *(undefined4 *)((longlong)puVar9 + 0xc);
      puVar10 = puVar13 + param_2 * 3 + -3;
      *(undefined4 *)puVar10 = *(undefined4 *)puVar9;
      *(undefined4 *)((longlong)puVar10 + 4) = uVar2;
      *(undefined4 *)(puVar10 + 1) = uVar3;
      *(undefined4 *)((longlong)puVar10 + 0xc) = uVar4;
      puVar13 = puVar13 + -3;
      puVar9 = puVar9 + 3;
      uVar22 = uVar12;
    }
    FUN_140469a10(param_1,param_3,param_2 * 0x18);
    lVar16 = uVar12 - param_2;
    if (lVar16 != 0) {
      puVar9 = param_1 + param_2 * 3;
      puVar13 = param_3 + uVar12 * 3 + -3;
      lVar11 = lVar16;
      do {
        puVar9[2] = puVar13[2];
        uVar2 = *(undefined4 *)((longlong)puVar13 + 4);
        uVar3 = *(undefined4 *)(puVar13 + 1);
        uVar4 = *(undefined4 *)((longlong)puVar13 + 0xc);
        *(undefined4 *)puVar9 = *(undefined4 *)puVar13;
        *(undefined4 *)((longlong)puVar9 + 4) = uVar2;
        *(undefined4 *)(puVar9 + 1) = uVar3;
        *(undefined4 *)((longlong)puVar9 + 0xc) = uVar4;
        puVar9 = puVar9 + 3;
        puVar13 = puVar13 + -3;
        lVar11 = lVar11 + -1;
      } while (lVar11 != 0);
    }
    if (param_2 == 0) break;
    if (uVar12 < param_2) {
      FUN_14046bfb0("mid > len",0x13,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405724f0);
      goto LAB_1403e919c;
    }
    FUN_1403e8a39(param_1 + param_2 * 3,lVar16,param_3,param_4,param_5,&local_68);
    uVar12 = param_2;
    if (param_2 < 0x21) goto LAB_1403e8a60;
  } while( true );
  if (param_4 < uVar12) goto LAB_1403e919c;
  puVar13 = param_3 + uVar12 * 3;
  uVar22 = 0;
  puVar9 = param_1;
  while( true ) {
    for (; puVar9 < param_1 + uVar15 * 3; puVar9 = puVar9 + 3) {
      uVar20 = puVar8[2];
      uVar19 = puVar9[2];
      uVar18 = uVar19;
      if (uVar20 < uVar19) {
        uVar18 = uVar20;
      }
      iVar7 = memcmp((void *)puVar8[1],(void *)puVar9[1],uVar18);
      lVar16 = uVar20 - uVar19;
      if (iVar7 != 0) {
        lVar16 = (longlong)iVar7;
      }
      puVar13 = puVar13 + -3;
      puVar10 = puVar13;
      if (-1 < lVar16) {
        puVar10 = param_3;
      }
      uVar2 = *(undefined4 *)((longlong)puVar9 + 4);
      uVar3 = *(undefined4 *)(puVar9 + 1);
      uVar4 = *(undefined4 *)((longlong)puVar9 + 0xc);
      puVar24 = puVar10 + uVar22 * 3;
      *(undefined4 *)puVar24 = *(undefined4 *)puVar9;
      *(undefined4 *)((longlong)puVar24 + 4) = uVar2;
      *(undefined4 *)(puVar24 + 1) = uVar3;
      *(undefined4 *)((longlong)puVar24 + 0xc) = uVar4;
      puVar10[uVar22 * 3 + 2] = puVar9[2];
      uVar22 = (-1 < lVar16) + uVar22;
    }
    if (uVar15 == uVar12) break;
    puVar13 = puVar13 + -3;
    param_3[uVar22 * 3 + 2] = puVar9[2];
    uVar2 = *(undefined4 *)((longlong)puVar9 + 4);
    uVar3 = *(undefined4 *)(puVar9 + 1);
    uVar4 = *(undefined4 *)((longlong)puVar9 + 0xc);
    puVar10 = param_3 + uVar22 * 3;
    *(undefined4 *)puVar10 = *(undefined4 *)puVar9;
    *(undefined4 *)((longlong)puVar10 + 4) = uVar2;
    *(undefined4 *)(puVar10 + 1) = uVar3;
    *(undefined4 *)((longlong)puVar10 + 0xc) = uVar4;
    uVar22 = uVar22 + 1;
    puVar9 = puVar9 + 3;
    uVar15 = uVar12;
  }
  FUN_140469a10(param_1,param_3,uVar22 * 0x18);
  param_2 = uVar12 - uVar22;
  if (param_2 == 0) {
    return;
  }
  puVar9 = param_1 + uVar22 * 3;
  puVar13 = param_3 + uVar12 * 3 + -3;
  uVar15 = param_2;
  do {
    puVar9[2] = puVar13[2];
    uVar2 = *(undefined4 *)((longlong)puVar13 + 4);
    uVar3 = *(undefined4 *)(puVar13 + 1);
    uVar4 = *(undefined4 *)((longlong)puVar13 + 0xc);
    *(undefined4 *)puVar9 = *(undefined4 *)puVar13;
    *(undefined4 *)((longlong)puVar9 + 4) = uVar2;
    *(undefined4 *)(puVar9 + 1) = uVar3;
    *(undefined4 *)((longlong)puVar9 + 0xc) = uVar4;
    puVar9 = puVar9 + 3;
    puVar13 = puVar13 + -3;
    uVar15 = uVar15 - 1;
  } while (uVar15 != 0);
  if (uVar12 < uVar22) {
    FUN_14046c060(uVar22,uVar12,uVar12,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140572508);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  param_1 = param_1 + uVar22 * 3;
  local_a0 = 0;
  if (param_2 < 0x21) goto LAB_1403e8a60;
  goto LAB_1403e8ad6;
}


