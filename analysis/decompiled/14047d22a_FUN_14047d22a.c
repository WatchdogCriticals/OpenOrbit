// FUN_14047d22a @ 14047d22a size=80

void FUN_14047d22a(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)FUN_140361f10(0,0x28);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x28);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  puVar3[2] = param_1[2];
  uVar2 = param_1[1];
  *puVar3 = *param_1;
  puVar3[1] = uVar2;
  puVar3[3] = param_2;
  puVar3[4] = param_3;
  return;
}


