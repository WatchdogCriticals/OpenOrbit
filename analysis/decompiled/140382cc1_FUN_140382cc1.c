// FUN_140382cc1 @ 140382cc1 size=102

void FUN_140382cc1(undefined8 param_1,HWND param_2,undefined8 param_3,char param_4)

{
  uint uVar1;
  LONG LVar2;
  uint uVar3;
  
  uVar1 = GetWindowLongW(param_2,-0x10);
  uVar3 = uVar1 & 0xff3bffff;
  if (param_4 != '\0') {
    uVar3 = uVar1;
  }
  LVar2 = GetWindowLongW(param_2,-0x14);
  FUN_140382d27(param_1,param_2,uVar3,LVar2,param_3);
  return;
}


