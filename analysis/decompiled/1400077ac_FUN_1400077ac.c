// FUN_1400077ac @ 1400077ac size=60

undefined8 FUN_1400077ac(ulonglong *param_1,longlong param_2,ulonglong param_3)

{
  uint uVar1;
  
  if ((int)param_1[1] != 0) {
    return 1;
  }
  if ((int)param_1[2] != 0) {
    uVar1 = *(uint *)((longlong)param_1 + 0xc);
    if (uVar1 < param_3) {
      *param_1 = *param_1 | (ulonglong)*(byte *)(param_2 + (ulonglong)uVar1);
      *(undefined4 *)(param_1 + 1) = 8;
      *(int *)(param_1 + 2) = (int)param_1[2] + -1;
      *(uint *)((longlong)param_1 + 0xc) = uVar1 + 1;
      return 1;
    }
  }
  return 0;
}


