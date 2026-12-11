// FUN_1403f1910 @ 1403f1910 size=72

undefined8 FUN_1403f1910(ulonglong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  if (param_1[3] == 0) {
    return 0;
  }
  uVar1 = param_1[2];
  uVar2 = 0;
  if (*param_1 <= uVar1 + 1) {
    uVar2 = *param_1;
  }
  param_1[2] = (uVar1 - uVar2) + 1;
  param_1[3] = param_1[3] - 1;
  return *(undefined8 *)(param_1[1] + uVar1 * 0x10);
}


