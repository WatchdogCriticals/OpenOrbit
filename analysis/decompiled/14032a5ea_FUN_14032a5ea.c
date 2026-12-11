// FUN_14032a5ea @ 14032a5ea size=77

void FUN_14032a5ea(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0x58);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x58);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 1;
  puVar2[1] = 1;
  puVar2 = puVar2 + 2;
  for (lVar3 = 9; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}


