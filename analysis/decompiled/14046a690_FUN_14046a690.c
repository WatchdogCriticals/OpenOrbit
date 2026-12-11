// FUN_14046a690 @ 14046a690 size=115

void FUN_14046a690(ulonglong *param_1,ulonglong param_2,ulonglong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int local_30 [2];
  ulonglong local_28;
  undefined8 local_20;
  
  if (CARRY8(param_2,param_3)) {
    FUN_14046a627(0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar3 = *param_1 * 2;
  uVar2 = param_2 + param_3;
  if (param_2 + param_3 < uVar3) {
    uVar2 = uVar3;
  }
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


