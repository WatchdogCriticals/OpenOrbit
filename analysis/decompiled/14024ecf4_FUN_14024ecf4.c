// FUN_14024ecf4 @ 14024ecf4 size=134

void FUN_14024ecf4(ulonglong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  ulonglong uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  
  uVar1 = param_1[2];
  if (uVar1 < param_2) {
    FUN_14046a830(param_2,uVar1,param_5);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (uVar1 == *param_1) {
    FUN_14028f342(param_1);
  }
  puVar3 = (undefined8 *)(param_2 * 0x10 + param_1[1]);
  if (param_2 <= uVar1 && uVar1 - param_2 != 0) {
    FUN_140469a10(puVar3 + 2,puVar3,(uVar1 - param_2) * 0x10);
  }
  *puVar3 = param_3;
  puVar3[1] = param_4;
  param_1[2] = uVar1 + 1;
  return;
}


