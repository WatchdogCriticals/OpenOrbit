// FUN_140035ebf @ 140035ebf size=55

void FUN_140035ebf(void)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0x98);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x98);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 1;
  puVar2[1] = 1;
  return;
}


