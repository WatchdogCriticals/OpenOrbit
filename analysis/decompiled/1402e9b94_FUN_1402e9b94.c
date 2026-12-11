// FUN_1402e9b94 @ 1402e9b94 size=126

void FUN_1402e9b94(undefined8 *param_1,byte param_2,longlong param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar1 = 1;
  if (param_3 != 0) {
    uVar3 = param_3 - 1;
    uVar4 = ((uVar3 >> 3) + 1) - (ulonglong)((uVar3 & 7) == 0);
    uVar2 = (ulonglong)param_2;
    uVar5 = uVar4 - (uVar2 + 1);
    if (uVar2 < uVar5 && uVar2 < uVar4) {
      param_1[1] = uVar4;
      param_1[2] = uVar5;
      param_1[3] = uVar5 - (uVar2 + 1);
      param_1[4] = uVar2;
      param_1[5] = uVar2;
      *(byte *)(param_1 + 6) = 0xff >> (-(char)uVar3 & 7U);
      uVar1 = 0;
    }
  }
  *param_1 = uVar1;
  return;
}


