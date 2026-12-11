// FUN_1403672a0 @ 1403672a0 size=360

void FUN_1403672a0(ulonglong *param_1,undefined8 param_2,ulonglong param_3,undefined8 param_4,
                  longlong param_5)

{
  code *pcVar1;
  short *psVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  uVar4 = param_3;
  psVar2 = (short *)FUN_140366de0(param_2);
  if ((psVar2 == (short *)0x0) || ((uVar4 == 2 && (*psVar2 == 0x2e2e)))) {
LAB_14036734a:
    uVar4 = param_5 + param_3 + 1;
    uVar3 = param_3;
  }
  else {
    uVar3 = uVar4;
    do {
      uVar5 = uVar3;
      if (uVar5 == 0) goto LAB_14036734a;
      uVar3 = uVar5 - 1;
    } while (*(char *)((longlong)psVar2 + (uVar5 - 1)) != '.');
    if (uVar5 - 1 == 0) goto LAB_14036734a;
    uVar4 = uVar4 - uVar5;
    uVar3 = param_3 - uVar4;
    if (param_3 < uVar4) {
      FUN_14046c060(0,uVar3,param_3,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a688);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    uVar4 = (param_3 + param_5) - uVar4;
  }
  if ((longlong)uVar4 < 0) {
    FUN_14046a660();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (uVar4 == 0) {
    uStack_58 = 1;
  }
  else {
    uStack_58 = FUN_140361f10(0,uVar4);
    if (uStack_58 == 0) {
      FUN_14046a627(1,uVar4);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
  }
  local_50 = 0;
  uStack_48 = 1;
  local_60 = uVar4;
  if (uVar4 < uVar3) {
    FUN_14047e490(&local_60,0,uVar3,1,1);
  }
  else {
    uVar4 = 0;
    if (uVar3 == 0) goto LAB_140367391;
  }
  uVar4 = local_50;
  FUN_140469a10(uStack_58 + local_50,param_2,uVar3);
LAB_140367391:
  local_50 = uVar4 + uVar3;
  uStack_48 = 0;
  FUN_140367460(&local_60,param_4,param_5);
  param_1[2] = local_50;
  param_1[3] = CONCAT71(uStack_47,uStack_48);
  *param_1 = local_60;
  param_1[1] = uStack_58;
  return;
}


