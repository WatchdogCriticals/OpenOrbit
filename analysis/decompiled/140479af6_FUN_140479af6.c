// FUN_140479af6 @ 140479af6 size=111

void FUN_140479af6(ulonglong *param_1,ulonglong param_2,ulonglong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int local_30 [2];
  ulonglong local_28;
  ulonglong local_20;
  
  uVar2 = param_2 + param_3;
  if (CARRY8(param_2,param_3)) {
    local_28 = 0;
  }
  else {
    uVar3 = *param_1 * 2;
    if (uVar2 < uVar3) {
      uVar2 = uVar3;
    }
    uVar3 = 8;
    if (8 < uVar2) {
      uVar3 = uVar2;
    }
    FUN_140479b65(local_30,*param_1,param_1[1],uVar3);
    if (local_30[0] != 1) {
      param_1[1] = local_28;
      *param_1 = uVar3;
      return;
    }
    uVar2 = local_20;
  }
  FUN_14046a627(local_28,uVar2);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


