// FUN_1402c0ecb @ 1402c0ecb size=81

void FUN_1402c0ecb(undefined8 *param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  uVar2 = (**(code **)(param_1[1] + 0x20))(*param_1);
  puVar3 = (undefined8 *)FUN_140361f10(0,0x10);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar3 = uVar2;
  puVar3[1] = param_2;
  return;
}


