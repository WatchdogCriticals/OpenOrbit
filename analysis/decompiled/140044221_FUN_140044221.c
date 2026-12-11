// FUN_140044221 @ 140044221 size=85

void FUN_140044221(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,10);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a627(1,10);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 0x746e4520746f6f52;
  *(undefined2 *)(puVar2 + 1) = 0x7972;
  *param_1 = 10;
  param_1[1] = puVar2;
  param_1[2] = 10;
  return;
}


