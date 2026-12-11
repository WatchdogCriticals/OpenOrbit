// FUN_140043c46 @ 140043c46 size=89

undefined8 * FUN_140043c46(undefined8 param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0xf8);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0xf8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 1;
  puVar2[1] = 1;
  FUN_140469a10(puVar2 + 2,param_1,0xe8);
  return puVar2;
}


