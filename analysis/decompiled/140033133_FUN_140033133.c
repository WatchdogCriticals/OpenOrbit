// FUN_140033133 @ 140033133 size=65

void FUN_140033133(undefined1 param_1,undefined1 param_2)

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
  *puVar2 = 0;
  *(undefined1 *)(puVar2 + 2) = param_1;
  *(undefined1 *)((longlong)puVar2 + 0x11) = param_2;
  return;
}


