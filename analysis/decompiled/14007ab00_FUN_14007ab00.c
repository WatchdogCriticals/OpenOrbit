// FUN_14007ab00 @ 14007ab00 size=68

void FUN_14007ab00(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  uVar1 = *param_1;
  lVar2 = param_1[1];
  local_18 = *(undefined8 *)(param_2 + 4);
  local_28 = *param_2;
  uStack_24 = param_2[1];
  uStack_20 = param_2[2];
  uStack_1c = param_2[3];
  (**(code **)(lVar2 + 0x18))(uVar1,&local_28);
  if (*(longlong *)(lVar2 + 8) != 0) {
    FUN_140006e1f(uVar1,*(undefined8 *)(lVar2 + 0x10));
  }
  return;
}


