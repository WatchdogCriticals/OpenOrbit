// FUN_14044fecd @ 14044fecd size=247

undefined8
FUN_14044fecd(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,int param_6)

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
  *(BADSPACEBASE **)(uVar4 + 0x28) = register0x00000020;
  *(undefined8 *)(uVar4 - 8) = 0x14044ffa9;
  FUN_14044ffe0(param_4,param_3,param_5,uVar3);
  return 1;
}


