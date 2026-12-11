// FUN_1402fdf06 @ 1402fdf06 size=117

void FUN_1402fdf06(longlong *param_1,longlong param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  longlong local_30;
  longlong lStack_28;
  longlong local_20;
  
  param_2 = param_2 + 5;
  if (param_2 < 0) {
    uVar2 = 0;
LAB_1402fdf18:
    FUN_14046a627(uVar2,param_2);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (param_2 == 0) {
    lStack_28 = 1;
    param_2 = 0;
  }
  else {
    lStack_28 = FUN_140361f10(0,param_2);
    if (lStack_28 == 0) {
      uVar2 = 1;
      goto LAB_1402fdf18;
    }
  }
  local_20 = 0;
  local_30 = param_2;
  FUN_1402fe04e(&local_30,5);
  param_1[2] = local_20;
  *param_1 = local_30;
  param_1[1] = lStack_28;
  return;
}


