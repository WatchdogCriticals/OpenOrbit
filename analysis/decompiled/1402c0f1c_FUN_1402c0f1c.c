// FUN_1402c0f1c @ 1402c0f1c size=80

void FUN_1402c0f1c(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  lVar4 = param_1[1];
  uVar2 = (**(code **)(lVar4 + 0x28))(*param_1);
  puVar3 = (undefined8 *)FUN_140361f10(0,0x10);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar3 = uVar2;
  puVar3[1] = lVar4;
  return;
}


