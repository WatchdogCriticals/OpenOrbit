// FUN_1400cb784 @ 1400cb784 size=90

void FUN_1400cb784(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0x12);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a627(1,0x12);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 0x65736e6f70736572;
  puVar2[1] = 0x72616c206f6f7420;
  *(undefined2 *)(puVar2 + 2) = 0x6567;
  param_1[1] = 0x12;
  param_1[2] = puVar2;
  param_1[3] = 0x12;
  *param_1 = 1;
  return;
}


