// FUN_14041bb99 @ 14041bb99 size=97

undefined8 * FUN_14041bb99(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0x28);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x28);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = &PTR_LAB_140573c58;
  puVar2[1] = &PTR_LAB_140573c88;
  puVar2[2] = param_1;
  puVar2[3] = param_2;
  puVar2[4] = 1;
  return puVar2 + 1;
}


