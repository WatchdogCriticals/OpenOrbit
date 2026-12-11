// FUN_140034c93 @ 140034c93 size=132

void FUN_140034c93(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong local_28;
  longlong local_20;
  longlong local_18;
  
  if (param_2 < 0) {
    uVar2 = 0;
LAB_140034ca3:
    FUN_14046a627(uVar2,param_2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (param_2 == 0) {
    local_28 = 0;
    local_20 = 1;
    local_18 = 0;
  }
  else {
    local_20 = FUN_140361f10(0,param_2);
    if (local_20 == 0) {
      uVar2 = 1;
      goto LAB_140034ca3;
    }
    local_18 = 0;
    local_28 = param_2;
    FUN_140469a10(local_20,param_1,param_2);
    local_18 = param_2;
  }
  FUN_14034f6f0(&local_28);
  return;
}


