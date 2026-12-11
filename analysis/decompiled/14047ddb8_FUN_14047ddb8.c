// FUN_14047ddb8 @ 14047ddb8 size=66

void FUN_14047ddb8(undefined8 param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0x28);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x28);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 1;
  puVar2[1] = param_1;
  puVar2[3] = 0;
  puVar2[4] = 0;
  return;
}


