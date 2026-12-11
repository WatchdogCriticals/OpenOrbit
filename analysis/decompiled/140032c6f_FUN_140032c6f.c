// FUN_140032c6f @ 140032c6f size=162

void FUN_140032c6f(undefined8 param_1,ulonglong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 uVar3;
  ulonglong local_30;
  longlong local_28;
  ulonglong local_20;
  
  uVar1 = param_2 * 4;
  if (0x7ffffffffffffffe < uVar1 || param_2 >> 0x3e != 0) {
    uVar3 = 0;
LAB_140032ca1:
    FUN_14046a627(uVar3,uVar1);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (uVar1 == 0) {
    local_28 = 2;
    local_30 = 0;
  }
  else {
    local_28 = FUN_140361f10(0,uVar1);
    local_30 = param_2;
    if (local_28 == 0) {
      uVar3 = 2;
      goto LAB_140032ca1;
    }
  }
  local_20 = 0;
  if (param_2 != 0) {
    FUN_140469a10(local_28,param_1,uVar1);
    local_20 = param_2;
  }
  FUN_140030707(&local_30);
  return;
}


