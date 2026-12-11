// FUN_14021560c @ 14021560c size=263

void FUN_14021560c(longlong param_1)

{
  undefined8 uVar1;
  undefined1 local_320 [176];
  undefined1 local_270 [152];
  undefined1 local_1d8 [24];
  undefined1 local_1c0 [152];
  undefined1 local_128 [248];
  longlong local_30;
  
  local_30 = param_1 + 0xa8;
  FUN_140469a10(local_128,param_1 + 0xc0,0xf8);
  FUN_140469a10(local_1c0,param_1,0x98);
  if (*(longlong *)(param_1 + 0xa8) == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + 0xb0);
  }
  FUN_140060222(local_1d8,local_128,uVar1,*(undefined8 *)(param_1 + 0xb8));
  FUN_140469a10(local_270,local_1c0,0x98);
  FUN_140212db7(local_320,*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0),local_270)
  ;
  FUN_140212c76(local_320);
  if (*(longlong *)(param_1 + 0xa8) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0xb0),1,1);
  }
  FUN_14021377c(*(undefined8 *)(param_1 + 0x98),*(undefined8 *)(param_1 + 0xa0));
  return;
}


