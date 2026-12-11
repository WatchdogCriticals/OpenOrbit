// FUN_14022ca2c @ 14022ca2c size=241

void FUN_14022ca2c(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8;
  undefined1 local_f0 [152];
  undefined1 local_58 [24];
  undefined2 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_1b8 = *(undefined8 *)(param_1 + 0xb8);
  local_1c8 = *(int *)(param_1 + 0xa8);
  uStack_1c4 = *(undefined4 *)(param_1 + 0xac);
  uStack_1c0 = *(undefined4 *)(param_1 + 0xb0);
  uStack_1bc = *(undefined4 *)(param_1 + 0xb4);
  uVar1 = *(undefined8 *)(param_1 + 0xc0);
  uVar2 = *(undefined8 *)(param_1 + 200);
  FUN_14005fde9(local_58,&local_1c8,uVar2,*(undefined8 *)(param_1 + 0xd0),
                *(undefined1 *)(param_1 + 0xd8));
  FUN_1400011d8(uVar1,uVar2,1,1);
  FUN_140469a10(local_f0,param_1,0x98);
  local_40 = 0;
  local_38 = 0;
  local_30 = 8;
  local_28 = 0;
  FUN_14022b40e(&local_1c8,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),local_f0)
  ;
  if (local_1c8 != -1) {
    FUN_1402214db(&local_1c8);
  }
  FUN_14022bd98(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  return;
}


