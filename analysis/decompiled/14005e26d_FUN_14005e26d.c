// FUN_14005e26d @ 14005e26d size=130

void FUN_14005e26d(ulonglong *param_1,ulonglong param_2,undefined8 *param_3,undefined8 param_4)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  uVar1 = param_1[2];
  if (uVar1 < param_2) {
    FUN_14046a830(param_2,uVar1,param_4);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (uVar1 == *param_1) {
    FUN_14046ea35(param_1);
  }
  puVar6 = (undefined8 *)(param_2 * 0x20 + param_1[1]);
  if (param_2 <= uVar1 && uVar1 - param_2 != 0) {
    FUN_140469a10(puVar6 + 4,puVar6,(uVar1 - param_2) * 0x20);
  }
  uVar3 = *param_3;
  uVar4 = param_3[1];
  uVar5 = param_3[3];
  puVar6[2] = param_3[2];
  puVar6[3] = uVar5;
  *puVar6 = uVar3;
  puVar6[1] = uVar4;
  param_1[2] = uVar1 + 1;
  return;
}


