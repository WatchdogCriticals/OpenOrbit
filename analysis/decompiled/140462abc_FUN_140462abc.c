// FUN_140462abc @ 140462abc size=60

ulonglong FUN_140462abc(longlong param_1,ulonglong *param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = 0xffffffffffffffff;
  if (param_3 != 0) {
    param_1 = param_1 - (longlong)param_2;
    do {
      uVar2 = *(ulonglong *)(param_1 + (longlong)param_2) ^ *param_2;
      param_2 = param_2 + 1;
      uVar1 = uVar1 & (longlong)(uVar2 - 1 & ~uVar2) >> 0x3f;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return uVar1;
}


