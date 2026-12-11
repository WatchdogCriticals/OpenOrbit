// FUN_1403f6bfe @ 1403f6bfe size=76

void FUN_1403f6bfe(void)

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
  puVar2[2] = 0;
  *(undefined4 *)(puVar2 + 3) = 0;
  *(undefined2 *)((longlong)puVar2 + 0x1c) = 0;
  return;
}


