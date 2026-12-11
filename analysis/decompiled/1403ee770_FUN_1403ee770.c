// FUN_1403ee770 @ 1403ee770 size=83

void FUN_1403ee770(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,9);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a627(1,9);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 0x7041206972756154;
  *(undefined1 *)(puVar2 + 1) = 0x70;
  *param_1 = 9;
  param_1[1] = puVar2;
  param_1[2] = 9;
  return;
}


