// FUN_140004050 @ 140004050 size=113

void FUN_140004050(undefined1 param_1,undefined8 param_2,undefined8 param_3)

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
  *puVar2 = param_2;
  puVar2[1] = param_3;
  puVar2[2] = FUN_140004100;
  puVar2[3] = FUN_1400041b0;
  *(undefined1 *)(puVar2 + 4) = param_1;
  return;
}


