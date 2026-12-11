// FUN_1402b01b7 @ 1402b01b7 size=100

void FUN_1402b01b7(undefined8 param_1,undefined8 *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 local_68 [11];
  
  puVar5 = local_68;
  puVar3 = puVar5;
  for (lVar4 = 0xb; lVar4 != 0; lVar4 = lVar4 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  uVar2 = FUN_1402b03c6(param_1);
  puVar3 = (undefined8 *)FUN_140361f10(0,0x10);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar3 = uVar2;
  puVar3[1] = puVar5;
  return;
}


