// FUN_140074bc2 @ 140074bc2 size=73

void FUN_140074bc2(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0x20);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x20);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 1;
  puVar2[1] = 1;
  puVar2[2] = param_1;
  puVar2[3] = param_2;
  return;
}


