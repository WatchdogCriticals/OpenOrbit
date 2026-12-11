// FUN_14022b32b @ 14022b32b size=227

void FUN_14022b32b(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 local_1c0 [26];
  undefined1 local_f0 [152];
  undefined1 local_58 [24];
  undefined2 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar1 = *(undefined8 *)(param_1 + 0xa8);
  uVar2 = *(undefined8 *)(param_1 + 0xb0);
  local_1c0[0] = 0xffffffffffffffff;
  FUN_14005fde9(local_58,local_1c0,uVar2,*(undefined8 *)(param_1 + 0xb8),
                *(undefined1 *)(param_1 + 0xc0));
  FUN_1400011d8(uVar1,uVar2,1,1);
  FUN_140469a10(local_f0,param_1,0x98);
  local_40 = 0;
  local_38 = 0;
  local_30 = 8;
  local_28 = 0;
  FUN_14022b40e(local_1c0,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),local_f0);
  if ((int)local_1c0[0] != -1) {
    FUN_1402214db(local_1c0);
  }
  FUN_14022bd98(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  return;
}


