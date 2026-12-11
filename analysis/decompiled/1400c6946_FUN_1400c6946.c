// FUN_1400c6946 @ 1400c6946 size=60

void FUN_1400c6946(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  uVar1 = FUN_1403f2cb8(*(undefined8 *)(param_1 + 0x10));
  FUN_1400c6982((undefined8 *)(param_1 + 0x18));
  puVar3 = (undefined8 *)(param_1 + 0x18);
  for (lVar2 = 0xb; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_1403f2cb8(uVar1);
  return;
}


