// FUN_140357ec1 @ 140357ec1 size=331

void FUN_140357ec1(undefined8 *param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0x10);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a627(8,0x10);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = 0;
  uVar3 = FUN_140361f10(0,0x300);
  if (uVar3 == 0) {
    FUN_14046a644(0x80,0x280);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar4 = uVar3 & 0xffffffffffffff80;
  *(ulonglong *)(uVar4 + 0x78) = uVar3;
  *(undefined8 *)(uVar4 + 0x80) = 0;
  *(undefined8 *)(uVar4 + 0x100) = 0;
  *(undefined2 *)(uVar4 + 0x180) = 0;
  *(undefined8 *)(uVar4 + 0x188) = 0;
  *(undefined8 *)(uVar4 + 400) = 8;
  *(undefined8 *)(uVar4 + 0x198) = 0;
  *(undefined8 *)(uVar4 + 0x1a0) = 0;
  *(undefined8 *)(uVar4 + 0x1a8) = 8;
  *(undefined8 *)(uVar4 + 0x1b0) = 0;
  *(undefined1 *)(uVar4 + 0x1b8) = 1;
  *(undefined2 *)(uVar4 + 0x1c0) = 0;
  *(undefined8 *)(uVar4 + 0x1c8) = 0;
  *(undefined8 *)(uVar4 + 0x1d0) = 8;
  *(undefined8 *)(uVar4 + 0x1d8) = 0;
  *(undefined8 *)(uVar4 + 0x1e0) = 0;
  *(undefined8 *)(uVar4 + 0x1e8) = 8;
  *(undefined8 *)(uVar4 + 0x1f0) = 0;
  *(undefined1 *)(uVar4 + 0x1f8) = 1;
  *(undefined8 *)(uVar4 + 0x200) = 1;
  *(undefined8 *)(uVar4 + 0x208) = 4;
  *(undefined8 *)(uVar4 + 0x210) = 2;
  *(undefined8 **)(uVar4 + 0x218) = puVar2;
  *(undefined8 *)(uVar4 + 0x220) = 1;
  *(undefined8 *)(uVar4 + 0x280) = 1;
  *(undefined8 *)(uVar4 + 0x288) = 1;
  *(undefined1 *)(uVar4 + 0x290) = 0;
  *param_1 = 0;
  param_1[1] = uVar4 + 0x80;
  param_1[2] = 0;
  param_1[3] = uVar4 + 0x80;
  return;
}


