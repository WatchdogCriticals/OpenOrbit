// FUN_14022c43a @ 14022c43a size=287

void FUN_14022c43a(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 local_1b0;
  undefined8 local_f0 [19];
  int local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined2 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  lVar1 = *(longlong *)(param_1 + 0xc0);
  uVar2 = *(undefined8 *)(param_1 + 0xa8);
  uVar3 = *(undefined8 *)(param_1 + 0xb0);
  local_f0[0] = 0xffffffffffffffff;
  FUN_14005fde9(&local_1c0,local_f0,uVar3,*(undefined8 *)(param_1 + 0xb8),
                *(undefined1 *)(param_1 + 200));
  FUN_1400011d8(uVar2,uVar3,1,1);
  if (lVar1 != 0) {
    FUN_14006273e(CONCAT44(uStack_1b4,uStack_1b8),local_1b0,lVar1);
  }
  local_48 = local_1b0;
  local_58 = local_1c0;
  uStack_54 = uStack_1bc;
  uStack_50 = uStack_1b8;
  uStack_4c = uStack_1b4;
  FUN_140469a10(local_f0,param_1,0x98);
  local_40 = 0;
  local_38 = 0;
  local_30 = 8;
  local_28 = 0;
  FUN_14022b40e(&local_1c0,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),local_f0)
  ;
  if (local_1c0 != -1) {
    FUN_1402214db(&local_1c0);
  }
  FUN_14022bd98(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  return;
}


