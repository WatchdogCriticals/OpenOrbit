// FUN_14003a11a @ 14003a11a size=51

void FUN_14003a11a(undefined8 param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,8);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = param_1;
  return;
}


