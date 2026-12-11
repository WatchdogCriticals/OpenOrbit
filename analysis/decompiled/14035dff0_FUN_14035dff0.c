// FUN_14035dff0 @ 14035dff0 size=437

undefined8 FUN_14035dff0(LPCWSTR param_1,undefined8 param_2,undefined8 param_3,ulonglong *param_4)

{
  short sVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  ulonglong uVar9;
  short *psVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 local_49;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  uVar3 = lstrlenW(param_1);
  if ((int)uVar3 < 0) {
    local_49 = 3;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_49,&DAT_14055a170,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055b0a0);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (uVar3 == 0) {
    return 1;
  }
  uVar9 = (ulonglong)uVar3;
  lVar5 = uVar9 * 2;
  do {
    if (lVar5 == 0) {
      return 1;
    }
    uVar9 = uVar9 - 1;
    sVar1 = *(short *)((longlong)param_1 + lVar5 + -2);
  } while ((sVar1 != 0x5c) && (lVar5 = lVar5 + -2, sVar1 != 0x2f));
  psVar8 = (short *)param_4[1];
  uVar13 = param_4[2];
  psVar10 = psVar8;
  if (uVar13 == 0) {
    uVar12 = 0;
  }
  else {
    psVar6 = psVar8 + uVar13;
    uVar12 = uVar13;
    do {
      uVar11 = 0;
      psVar7 = psVar10;
      while (*psVar7 != 0x3b) {
        psVar7 = psVar7 + 1;
        uVar11 = uVar11 + 1;
        if (psVar7 == psVar6) goto LAB_14035e0d1;
      }
      if ((uVar11 == uVar9) && (iVar4 = memcmp(psVar10,param_1,uVar9 * 2), iVar4 == 0)) {
        return 1;
      }
      uVar12 = uVar12 - (uVar11 + 1);
      psVar10 = psVar10 + uVar11 + 1;
      psVar6 = psVar10 + uVar12;
    } while (uVar12 != 0);
    uVar12 = 0;
  }
LAB_14035e0d1:
  if ((uVar12 == uVar9) && (iVar4 = memcmp(psVar10,param_1,uVar9 * 2), iVar4 == 0)) {
    return 1;
  }
  if ((uVar13 == 0) || (psVar8[uVar13 - 1] != 0x3b)) {
    if (uVar13 == *param_4) {
      FUN_14047e6a0(param_4);
      psVar8 = (short *)param_4[1];
    }
    psVar8[uVar13] = 0x3b;
    uVar13 = uVar13 + 1;
    param_4[2] = uVar13;
  }
  if (*param_4 - uVar13 < uVar9) {
    FUN_14047e490(param_4,uVar13,uVar9,2,2);
    psVar8 = (short *)param_4[1];
    uVar13 = param_4[2];
  }
  else if (uVar9 == 0) goto LAB_14035e13d;
  FUN_140469a10(psVar8 + uVar13,param_1,uVar9 * 2);
LAB_14035e13d:
  param_4[2] = uVar13 + uVar9;
  return 1;
}


