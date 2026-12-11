// FUN_14032222d @ 14032222d size=75

void FUN_14032222d(char param_1,undefined1 param_2,longlong *param_3)

{
  longlong lVar1;
  
  if (param_1 == '\0') {
    param_2 = 0;
  }
  else if (param_1 == '\x01') {
    param_2 = 2;
  }
  lVar1 = param_3[2];
  if (lVar1 == *param_3) {
    FUN_14046a7b0(param_3);
  }
  *(undefined1 *)(param_3[1] + lVar1) = param_2;
  param_3[2] = lVar1 + 1;
  return;
}


