// FUN_1400584c4 @ 1400584c4 size=89

undefined8 * FUN_1400584c4(undefined8 param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0x100);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x100);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 1;
  puVar2[1] = 1;
  FUN_140469a10(puVar2 + 2,param_1,0xf0);
  return puVar2;
}


