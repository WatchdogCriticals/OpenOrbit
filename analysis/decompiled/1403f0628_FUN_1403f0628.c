// FUN_1403f0628 @ 1403f0628 size=87

void FUN_1403f0628(ulonglong *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar3 = *param_1;
  uVar1 = param_1[3];
  if (uVar1 == uVar3) {
    FUN_1403f2928(param_1);
    uVar3 = *param_1;
    uVar1 = param_1[3];
  }
  param_1[3] = uVar1 + 1;
  uVar4 = 0;
  if (uVar3 <= uVar1 + param_1[2]) {
    uVar4 = uVar3;
  }
  uVar3 = param_1[1];
  lVar2 = ((uVar1 + param_1[2]) - uVar4) * 0x10;
  *(undefined8 *)(uVar3 + lVar2) = param_2;
  *(undefined1 *)(uVar3 + 8 + lVar2) = 1;
  return;
}


