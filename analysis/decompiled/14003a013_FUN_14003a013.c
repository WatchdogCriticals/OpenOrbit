// FUN_14003a013 @ 14003a013 size=81

void FUN_14003a013(undefined8 *param_1)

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
  *(undefined1 *)(puVar2 + 2) = 0;
  *(undefined2 *)(param_1 + 3) = 1;
  *param_1 = 0;
  param_1[2] = puVar2;
  return;
}


