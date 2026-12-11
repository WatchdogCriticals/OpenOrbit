// FUN_1403862a8 @ 1403862a8 size=83

undefined8
FUN_1403862a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulonglong *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = *param_4;
  uVar1 = param_4[3];
  if (uVar1 == uVar2) {
    FUN_1402da11e(param_4);
    uVar2 = *param_4;
    uVar1 = param_4[3];
  }
  param_4[3] = uVar1 + 1;
  uVar3 = 0;
  if (uVar2 <= uVar1 + param_4[2]) {
    uVar3 = uVar2;
  }
  *(undefined8 *)(param_4[1] + ((uVar1 + param_4[2]) - uVar3) * 8) = param_1;
  return 1;
}


