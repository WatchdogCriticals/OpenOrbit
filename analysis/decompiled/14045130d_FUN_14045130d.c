// FUN_14045130d @ 14045130d size=250

undefined8
FUN_14045130d(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 *param_5,int param_6)

{
  ulonglong uVar1;
  undefined1 *puVar2;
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
  uVar4 = (ulonglong)puVar2 & 0xffffffffffffffc0;
  for (uVar3 = uVar4 + ((ulonglong)(auStack_170 + (0x140 - uVar4)) & 0xfffffffffffff000);
      uVar4 < uVar3; uVar3 = uVar3 - 0x1000) {
  }
  *(undefined8 *)(uVar3 + 0x20) = *param_5;
  *(BADSPACEBASE **)(uVar3 + 0x28) = register0x00000020;
  *(undefined8 *)(uVar3 - 8) = 0x1404513d7;
  FUN_140451420(param_4,param_3);
  return 1;
}


