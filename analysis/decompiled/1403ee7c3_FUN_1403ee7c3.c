// FUN_1403ee7c3 @ 1403ee7c3 size=72

void FUN_1403ee7c3(undefined8 *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_140361f10(0,4);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_14046a627(1,4);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 0x6e69616d;
  *param_1 = 4;
  param_1[1] = puVar2;
  param_1[2] = 4;
  return;
}


