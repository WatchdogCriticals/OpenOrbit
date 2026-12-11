// FUN_14027de08 @ 14027de08 size=97

undefined8 * FUN_14027de08(undefined8 param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0xa8);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0xa8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = &PTR_FUN_1404e6a58;
  FUN_140469a10(puVar2 + 1,param_1,0x98);
  *(undefined4 *)(puVar2 + 0x14) = 1;
  return puVar2;
}


