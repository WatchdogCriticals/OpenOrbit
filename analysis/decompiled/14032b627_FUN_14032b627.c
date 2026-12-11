// FUN_14032b627 @ 14032b627 size=85

void FUN_14032b627(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0x10);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 1;
  puVar2[1] = 1;
  FUN_14032b67c(param_1,param_2,puVar2,&DAT_140551170);
  return;
}


