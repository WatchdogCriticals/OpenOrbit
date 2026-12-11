// FUN_1402c3d1c @ 1402c3d1c size=143

void FUN_1402c3d1c(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong local_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 local_128 [256];
  undefined8 local_28;
  
  lVar1 = *(longlong *)(param_1 + 0x100);
  *(undefined8 *)(param_1 + 0x100) = 2;
  if (lVar1 != 2) {
    FUN_140469a10(local_128,param_1,0x100);
    local_138 = *(undefined4 *)(param_1 + 0x108);
    uStack_134 = *(undefined4 *)(param_1 + 0x10c);
    uStack_130 = *(undefined4 *)(param_1 + 0x110);
    uStack_12c = *(undefined4 *)(param_1 + 0x114);
    local_140 = lVar1;
    uVar2 = FUN_140033133(4);
    FUN_140030180(uVar2,"connection closed",0x11);
    local_28 = uVar2;
    FUN_1402c4255(&local_140,local_128);
  }
  return;
}


