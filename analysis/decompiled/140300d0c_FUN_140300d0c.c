// FUN_140300d0c @ 140300d0c size=111

void FUN_140300d0c(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  lVar1 = *(longlong *)(param_1 + 0x308);
  *(undefined8 *)(param_1 + 0x308) = 0xffffffffffffffff;
  if (lVar1 != -1) {
    local_28 = *(undefined4 *)(param_1 + 0x310);
    uStack_24 = *(undefined4 *)(param_1 + 0x314);
    uStack_20 = *(undefined4 *)(param_1 + 0x318);
    uStack_1c = *(undefined4 *)(param_1 + 0x31c);
    local_30 = lVar1;
    FUN_140300d7b(param_1 + 0x88);
  }
  FUN_140300e01(&local_30,param_2);
  FUN_140300d7b(param_1 + 0x88,&local_30);
  return;
}


