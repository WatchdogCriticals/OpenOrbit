// FUN_140004680 @ 140004680 size=87

void FUN_140004680(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,8);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a627(1,8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *param_1 = 8;
  param_1[1] = puVar2;
  *puVar2 = 0x312e312f70747468;
  param_1[2] = 8;
  return;
}


