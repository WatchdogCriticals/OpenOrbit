// FUN_1403c028a @ 1403c028a size=62

void FUN_1403c028a(void)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0x18);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 1;
  puVar2[1] = 1;
  *(undefined4 *)(puVar2 + 2) = 0;
  return;
}


