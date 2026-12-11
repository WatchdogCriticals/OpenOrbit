// FUN_1402e2276 @ 1402e2276 size=71

void FUN_1402e2276(undefined8 param_1,undefined8 param_2,undefined8 param_3)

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
  *puVar2 = param_2;
  puVar2[1] = param_3;
  *(undefined1 *)(puVar2 + 3) = 0;
  return;
}


