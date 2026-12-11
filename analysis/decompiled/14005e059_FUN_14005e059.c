// FUN_14005e059 @ 14005e059 size=118

void FUN_14005e059(ulonglong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  
  uVar1 = param_1[2];
  if (uVar1 < param_2) {
    FUN_14046a830(param_2,uVar1,param_4);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (uVar1 == *param_1) {
    FUN_14046ea0e(param_1);
  }
  puVar3 = (undefined8 *)(param_2 * 8 + param_1[1]);
  if (param_2 <= uVar1 && uVar1 - param_2 != 0) {
    FUN_140469a10(puVar3 + 1,puVar3,(uVar1 - param_2) * 8);
  }
  *puVar3 = param_3;
  param_1[2] = uVar1 + 1;
  return;
}


