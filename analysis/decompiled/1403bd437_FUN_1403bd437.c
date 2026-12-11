// FUN_1403bd437 @ 1403bd437 size=164

void FUN_1403bd437(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  longlong local_48;
  longlong local_40;
  undefined8 local_38;
  undefined8 local_30;
  longlong local_28;
  
  local_40 = FUN_140361f10(0,0x80);
  if (local_40 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_48 = 0x80;
  local_38 = 0;
  FUN_14017dccc(&local_48,param_2,param_3);
  if (local_48 == -1) {
    local_30 = 0;
    local_28 = local_40;
  }
  else {
    FUN_140353aac(&local_30);
  }
  param_1[1] = local_28;
  *param_1 = local_30;
  return;
}


