// FUN_14010341b @ 14010341b size=187

void FUN_14010341b(undefined8 *param_1)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = FUN_140361f10(0,0x280);
  if (uVar2 == 0) {
    FUN_14046a644(0x80,0x200);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar3 = uVar2 & 0xffffffffffffff80;
  *(ulonglong *)(uVar3 + 0x78) = uVar2;
  *(undefined2 *)(uVar3 + 0x180) = 0;
  *(undefined8 *)(uVar3 + 0x188) = 0;
  *(undefined8 *)(uVar3 + 0x80) = 0;
  *(undefined8 *)(uVar3 + 0x88) = 0;
  *(undefined8 *)(uVar3 + 0x100) = 0;
  *(undefined8 *)(uVar3 + 0x108) = 0;
  *(undefined8 *)(uVar3 + 400) = 8;
  *(undefined8 *)(uVar3 + 0x198) = 0;
  *(undefined8 *)(uVar3 + 0x1a0) = 0;
  *(undefined8 *)(uVar3 + 0x1a8) = 8;
  *(undefined8 *)(uVar3 + 0x1b0) = 0;
  *(undefined1 *)(uVar3 + 0x1b8) = 1;
  *(undefined8 *)(uVar3 + 0x200) = 1;
  *(undefined8 *)(uVar3 + 0x208) = 1;
  *(undefined1 *)(uVar3 + 0x210) = 0;
  *param_1 = 1;
  param_1[1] = uVar3 + 0x80;
  param_1[2] = 1;
  param_1[3] = uVar3 + 0x80;
  return;
}


