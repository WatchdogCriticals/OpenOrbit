// FUN_14047ca14 @ 14047ca14 size=140

void FUN_14047ca14(ulonglong *param_1,ulonglong param_2,ulonglong param_3,undefined8 param_4,
                  longlong param_5)

{
  ulonglong uVar1;
  code *pcVar2;
  ulonglong uVar3;
  int local_30 [2];
  ulonglong local_28;
  ulonglong local_20;
  
  if (CARRY8(param_2,param_3)) {
    local_28 = 0;
    local_20 = param_2;
  }
  else {
    uVar1 = *param_1 * 2;
    uVar3 = param_2 + param_3;
    if (param_2 + param_3 < uVar1) {
      uVar3 = uVar1;
    }
    uVar1 = (ulonglong)(param_5 == 1) * 4 + 4;
    if (uVar3 < uVar1) {
      uVar3 = uVar1;
    }
    FUN_14046a520(local_30,*param_1,param_1[1],uVar3,param_4,param_5);
    if (local_30[0] != 1) {
      param_1[1] = local_28;
      *param_1 = uVar3;
      return;
    }
  }
  FUN_14046a627(local_28,local_20);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


