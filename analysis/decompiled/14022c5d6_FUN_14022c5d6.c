// FUN_14022c5d6 @ 14022c5d6 size=301

void FUN_14022c5d6(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  int local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined2 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  lVar1 = *(longlong *)(param_1 + 0xd8);
  local_e8 = *(undefined8 *)(param_1 + 0xb8);
  local_f8 = *(undefined4 *)(param_1 + 0xa8);
  uStack_f4 = *(undefined4 *)(param_1 + 0xac);
  uStack_f0 = *(undefined4 *)(param_1 + 0xb0);
  uStack_ec = *(undefined4 *)(param_1 + 0xb4);
  uVar2 = *(undefined8 *)(param_1 + 0xc0);
  uVar3 = *(undefined8 *)(param_1 + 200);
  FUN_14005fde9(&local_1c8,&local_f8,uVar3,*(undefined8 *)(param_1 + 0xd0),
                *(undefined1 *)(param_1 + 0xe0));
  FUN_1400011d8(uVar2,uVar3,1,1);
  if (lVar1 != 0) {
    FUN_14006273e(CONCAT44(uStack_1bc,uStack_1c0),local_1b8,lVar1);
  }
  local_50 = local_1b8;
  local_60 = local_1c8;
  uStack_5c = uStack_1c4;
  uStack_58 = uStack_1c0;
  uStack_54 = uStack_1bc;
  FUN_140469a10(&local_f8,param_1,0x98);
  local_48 = 0;
  local_40 = 0;
  local_38 = 8;
  local_30 = 0;
  FUN_14022b40e(&local_1c8,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),&local_f8
               );
  if (local_1c8 != -1) {
    FUN_1402214db(&local_1c8);
  }
  FUN_14022bd98(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  return;
}


