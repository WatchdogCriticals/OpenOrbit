// FUN_14047f450 @ 14047f450 size=109

void FUN_14047f450(ulonglong *param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int local_30 [2];
  ulonglong local_28;
  undefined8 local_20;
  
  uVar2 = *param_1 * 2;
  uVar3 = 4;
  if (4 < uVar2) {
    uVar3 = uVar2;
  }
  FUN_14047e520(local_30,*param_1,param_1[1],uVar3,8,0x28);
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


