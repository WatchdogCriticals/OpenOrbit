// FUN_1403229be @ 1403229be size=67

void FUN_1403229be(longlong param_1,longlong param_2,undefined8 param_3)

{
  uint uVar1;
  undefined4 local_1c;
  
  uVar1 = (uint)param_2;
  local_1c = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  FUN_140348900(param_3,(longlong)&local_1c + 1,(longlong)register0x00000020 + -0x18);
  FUN_140348900(param_3,param_1,param_2 + param_1);
  return;
}


