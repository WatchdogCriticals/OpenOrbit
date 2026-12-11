// FUN_14032efdb @ 14032efdb size=78

void FUN_14032efdb(ulonglong *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = *param_1;
  uVar1 = param_1[3];
  if (uVar1 == uVar2) {
    FUN_1402da11e(param_1);
    uVar2 = *param_1;
    uVar1 = param_1[3];
  }
  param_1[3] = uVar1 + 1;
  uVar3 = 0;
  if (uVar2 <= uVar1 + param_1[2]) {
    uVar3 = uVar2;
  }
  *(undefined8 *)(param_1[1] + ((uVar1 + param_1[2]) - uVar3) * 8) = param_2;
  return;
}


