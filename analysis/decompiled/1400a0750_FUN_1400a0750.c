// FUN_1400a0750 @ 1400a0750 size=99

ulonglong FUN_1400a0750(longlong param_1)

{
  ulonglong uVar1;
  int local_178 [86];
  longlong local_20;
  
  FUN_140087626(local_178,*(longlong *)(param_1 + 0x150) + 0x10,*(undefined8 *)(param_1 + 0xa0),
                *(undefined8 *)(param_1 + 0xa8));
  if (local_178[0] == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = CONCAT71((int7)((ulonglong)param_1 >> 8),local_20 == *(longlong *)(param_1 + 0x158));
    FUN_140084d02();
  }
  return uVar1 & 0xffffffff;
}


