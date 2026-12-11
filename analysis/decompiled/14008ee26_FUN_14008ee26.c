// FUN_14008ee26 @ 14008ee26 size=73

void FUN_14008ee26(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  local_18 = *(undefined8 *)(param_3 + 4);
  local_28 = *param_3;
  uStack_24 = param_3[1];
  uStack_20 = param_3[2];
  uStack_1c = param_3[3];
  uVar1 = *param_1;
  lVar2 = param_1[1];
  (**(code **)(lVar2 + 0x18))(uVar1,param_2,&local_28);
  if (*(longlong *)(lVar2 + 8) != 0) {
    FUN_140006e1f(uVar1,*(undefined8 *)(lVar2 + 0x10));
  }
  return;
}


