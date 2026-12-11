// FUN_14022cb64 @ 14022cb64 size=285

void FUN_14022cb64(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8;
  undefined8 local_e8 [19];
  int local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined2 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  uVar1 = *(undefined8 *)(param_1 + 0xa8);
  uVar2 = *(undefined8 *)(param_1 + 0xb0);
  local_e8[0] = 0xffffffffffffffff;
  FUN_14005fde9(&local_1b8,local_e8,uVar2,*(undefined8 *)(param_1 + 0xb8),
                *(undefined1 *)(param_1 + 0xc0));
  FUN_1400011d8(uVar1,uVar2,1,1);
  if (*(char *)(param_1 + 0xc1) != -1) {
    FUN_14006280f(CONCAT44(uStack_1ac,uStack_1b0),local_1a8);
  }
  local_40 = local_1a8;
  local_50 = local_1b8;
  uStack_4c = uStack_1b4;
  uStack_48 = uStack_1b0;
  uStack_44 = uStack_1ac;
  FUN_140469a10(local_e8,param_1,0x98);
  local_38 = 0;
  local_30 = 0;
  local_28 = 8;
  local_20 = 0;
  FUN_14022b40e(&local_1b8,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),local_e8)
  ;
  if (local_1b8 != -1) {
    FUN_1402214db(&local_1b8);
  }
  FUN_14022bd98(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  return;
}


