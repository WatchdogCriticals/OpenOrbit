// FUN_14040e11a @ 14040e11a size=131

void FUN_14040e11a(undefined8 *param_1,longlong *param_2,ulonglong param_3,ulonglong param_4)

{
  undefined8 uVar1;
  byte bVar2;
  ulonglong uVar3;
  byte bVar4;
  
  uVar1 = 0x8000000000000001;
  uVar3 = param_2[2];
  if (uVar3 < (ulonglong)param_2[1]) {
    param_2[2] = uVar3 + 1;
    bVar4 = *(char *)(*param_2 + uVar3) - 0x30;
    if ((bVar4 < 10) && (uVar3 + 1 < (ulonglong)param_2[1])) {
      param_2[2] = uVar3 + 2;
      bVar2 = *(char *)(*param_2 + 1 + uVar3) - 0x30;
      if ((bVar2 < 10) &&
         (uVar3 = (ulonglong)(byte)(bVar2 + bVar4 * '\n'), uVar3 <= param_4 && param_3 <= uVar3)) {
        param_1[1] = uVar3;
        uVar1 = 0xffffffffffffffff;
      }
    }
  }
  *param_1 = uVar1;
  return;
}


