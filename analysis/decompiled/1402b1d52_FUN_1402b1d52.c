// FUN_1402b1d52 @ 1402b1d52 size=108

void FUN_1402b1d52(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  uVar1 = param_2[3];
  puVar4 = (undefined8 *)FUN_140361f10(0,0x10);
  if (puVar4 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *puVar4 = 1;
  puVar4[1] = 1;
  *(undefined1 *)(param_1 + 6) = 0;
  uVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  param_1[2] = param_2[2];
  param_1[3] = uVar1;
  param_1[4] = puVar4;
  param_1[5] = &DAT_14054b7a8;
  return;
}


