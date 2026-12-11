// FUN_14046a7b0 @ 14046a7b0 size=91

void FUN_14046a7b0(ulonglong *param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int local_30 [2];
  ulonglong local_28;
  undefined8 local_20;
  
  uVar2 = *param_1 * 2;
  uVar3 = 8;
  if (8 < uVar2) {
    uVar3 = uVar2;
  }
  FUN_14046a710(local_30,*param_1,param_1[1],uVar3);
  if (local_30[0] == 1) {
    FUN_14046a627(local_28,local_20);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  param_1[1] = local_28;
  *param_1 = uVar3;
  return;
}


