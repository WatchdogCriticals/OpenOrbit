// FUN_1402e1c3f @ 1402e1c3f size=144

undefined8 * FUN_1402e1c3f(undefined8 *param_1)

{
  code *pcVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)FUN_140361f10(0,0x34);
  if (puVar2 == (undefined2 *)0x0) {
    FUN_14046a644(2,0x34);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 0;
  puVar2[2] = 1;
  puVar2[4] = 2;
  puVar2[6] = 3;
  puVar2[8] = 4;
  puVar2[10] = 5;
  puVar2[0xc] = 6;
  puVar2[0xe] = 7;
  puVar2[0x10] = 8;
  puVar2[0x12] = 9;
  puVar2[0x14] = 10;
  puVar2[0x16] = 0xb;
  puVar2[0x18] = 0xc;
  *param_1 = 0xd;
  param_1[1] = puVar2;
  param_1[2] = 0xd;
  return param_1;
}


