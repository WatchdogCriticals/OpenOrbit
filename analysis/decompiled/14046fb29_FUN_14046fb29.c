// FUN_14046fb29 @ 14046fb29 size=105

void FUN_14046fb29(ulonglong *param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int local_30 [2];
  ulonglong local_28;
  undefined8 local_20;
  
  uVar3 = *param_1 * 2;
  uVar2 = param_2 + param_3;
  if ((ulonglong)(param_2 + param_3) < uVar3) {
    uVar2 = uVar3;
  }
  uVar3 = 4;
  if (4 < uVar2) {
    uVar3 = uVar2;
  }
  FUN_14046fa67(local_30,*param_1,param_1[1],uVar3);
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


