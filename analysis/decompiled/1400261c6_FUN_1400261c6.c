// FUN_1400261c6 @ 1400261c6 size=251

undefined8 * FUN_1400261c6(undefined8 *param_1)

{
  longlong lVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_100;
  undefined8 uStack_f8;
  
  local_180 = 0;
  uStack_178 = 0;
  local_100 = 0;
  uStack_f8 = 0;
  uVar3 = FUN_140361f10(0,0x280);
  if (uVar3 == 0) {
    FUN_14046a644(0x80,0x200);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar4 = uVar3 & 0xffffffffffffff80;
  lVar1 = uVar4 + 0x80;
  *(ulonglong *)(uVar4 + 0x78) = uVar3;
  FUN_140469a10(lVar1,&local_180,0x100);
  *(undefined2 *)(uVar4 + 0x180) = 0;
  *(undefined8 *)(uVar4 + 0x188) = 0;
  *(undefined8 *)(uVar4 + 400) = 8;
  *(undefined8 *)(uVar4 + 0x198) = 0;
  *(undefined8 *)(uVar4 + 0x1a0) = 0;
  *(undefined8 *)(uVar4 + 0x1a8) = 8;
  *(undefined8 *)(uVar4 + 0x1b0) = 0;
  *(undefined1 *)(uVar4 + 0x1b8) = 1;
  *(undefined8 *)(uVar4 + 0x200) = 1;
  *(undefined8 *)(uVar4 + 0x208) = 1;
  *(undefined1 *)(uVar4 + 0x210) = 0;
  *param_1 = 1;
  param_1[1] = lVar1;
  param_1[2] = 1;
  param_1[3] = lVar1;
  return param_1;
}


