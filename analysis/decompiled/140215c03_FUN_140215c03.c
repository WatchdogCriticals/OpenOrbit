// FUN_140215c03 @ 140215c03 size=207

void FUN_140215c03(longlong param_1)

{
  undefined8 uVar1;
  undefined1 local_1c0 [152];
  undefined1 local_128 [24];
  undefined8 local_110 [31];
  
  if (*(longlong *)(param_1 + 0xa8) == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + 0xb0);
  }
  local_110[0] = 0x800000000000000a;
  FUN_140060222(local_128,local_110,uVar1,*(undefined8 *)(param_1 + 0xb8));
  FUN_140469a10(local_1c0,param_1,0x98);
  FUN_140212db7(local_110,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),local_1c0)
  ;
  FUN_140212c76(local_110);
  if (*(longlong *)(param_1 + 0xa8) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0xb0),1,1);
  }
  FUN_14021377c(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  return;
}


