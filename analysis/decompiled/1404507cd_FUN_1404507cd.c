// FUN_1404507cd @ 1404507cd size=349

undefined8
FUN_1404507cd(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 *param_5,int param_6)

{
  undefined1 *puVar2;
  ulonglong uVar1;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 auStack_170 [320];
  
  uVar3 = (ulonglong)(uint)(param_6 * 8);
  uVar4 = (ulonglong)(auStack_170 + (uVar3 * -2 - param_1)) & 0xfff;
  if ((uint)(param_6 * 0x18) < uVar4) {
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
  *(undefined8 *)(uVar4 - 8) = 0x1404508c5;
  FUN_140450940(param_4,param_1,param_4,-uVar3);
  *(undefined8 *)(uVar4 - 8) = 0x1404508ca;
  FUN_140451240();
  *(undefined8 *)(uVar4 - 8) = 0x1404508cf;
  FUN_140450940();
  *(undefined8 *)(uVar4 - 8) = 0x1404508d4;
  FUN_140451240();
  *(undefined8 *)(uVar4 - 8) = 0x1404508d9;
  FUN_140450940();
  *(undefined8 *)(uVar4 - 8) = 0x1404508de;
  FUN_140451240();
  *(undefined8 *)(uVar4 - 8) = 0x1404508e3;
  FUN_140450940();
  *(undefined8 *)(uVar4 - 8) = 0x1404508e8;
  FUN_140451240();
  *(undefined8 *)(uVar4 - 8) = 0x1404508ed;
  FUN_140450940();
  *(undefined8 *)(uVar4 - 8) = 0x1404508f2;
  FUN_140451240();
  *(undefined8 *)(uVar4 - 8) = 0x14045090e;
  FUN_14044ffe0(param_4,param_3,uVar4 + 0x20);
  return 1;
}


