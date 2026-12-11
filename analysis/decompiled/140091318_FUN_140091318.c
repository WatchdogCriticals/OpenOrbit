// FUN_140091318 @ 140091318 size=71

void FUN_140091318(void)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0x30);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 1;
  puVar2[1] = 1;
  *(undefined2 *)(puVar2 + 2) = 0;
  puVar2[3] = 0;
  puVar2[5] = 0;
  return;
}


