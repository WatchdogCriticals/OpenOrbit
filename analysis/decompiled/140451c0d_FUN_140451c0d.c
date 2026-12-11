// FUN_140451c0d @ 140451c0d size=351

undefined8
FUN_140451c0d(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 *param_5,int param_6)

{
  undefined1 *puVar2;
  ulonglong uVar1;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 auStack_170 [320];
  
  uVar3 = (ulonglong)(uint)(param_6 << 3);
  uVar4 = (ulonglong)(auStack_170 + (uVar3 * -2 - param_1)) & 0xfff;
  if (uVar3 * 3 < uVar4) {
    uVar1 = uVar3 * -2 + 0xec0;
    lVar5 = uVar4 - uVar1;
    if (uVar4 < uVar1) {
      lVar5 = 0;
    }
    puVar2 = auStack_170 + (uVar3 * -2 - lVar5);
  }
  else {
    puVar2 = auStack_170 + (uVar3 * -2 - uVar4);
  }
  uVar1 = (ulonglong)puVar2 & 0xffffffffffffffc0;
  for (uVar4 = uVar1 + ((ulonglong)(auStack_170 + (0x140 - uVar1)) & 0xfffffffffffff000);
      uVar1 < uVar4; uVar4 = uVar4 - 0x1000) {
  }
  *(undefined8 *)(uVar4 + 0x20) = *param_5;
  *(BADSPACEBASE **)(uVar4 + 0x28) = register0x00000020;
  *(undefined8 *)(uVar4 - 8) = 0x140451d09;
  FUN_140451d80(0,param_1,param_4,-uVar3);
  *(undefined8 *)(uVar4 - 8) = 0x140451d0e;
  FUN_140452720();
  *(undefined8 *)(uVar4 - 8) = 0x140451d13;
  FUN_140451d80();
  *(undefined8 *)(uVar4 - 8) = 0x140451d18;
  FUN_140452720();
  *(undefined8 *)(uVar4 - 8) = 0x140451d1d;
  FUN_140451d80();
  *(undefined8 *)(uVar4 - 8) = 0x140451d22;
  FUN_140452720();
  *(undefined8 *)(uVar4 - 8) = 0x140451d27;
  FUN_140451d80();
  *(undefined8 *)(uVar4 - 8) = 0x140451d2c;
  FUN_140452720();
  *(undefined8 *)(uVar4 - 8) = 0x140451d31;
  FUN_140451d80();
  *(undefined8 *)(uVar4 - 8) = 0x140451d36;
  FUN_140452720();
  *(undefined8 *)(uVar4 - 8) = 0x140451d50;
  FUN_140451420(param_4,param_3);
  return 1;
}


