// FUN_14006deff @ 14006deff size=331

void FUN_14006deff(longlong param_1)

{
  undefined8 uVar1;
  
  FUN_1400011d8(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),1,1);
  if (*(longlong *)(param_1 + 0xa8) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0xa8),*(undefined8 *)(param_1 + 0xb0),1,1);
  }
  uVar1 = *(undefined8 *)(param_1 + 0x98);
  FUN_140056a81(uVar1,*(undefined8 *)(param_1 + 0xa0));
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x90),uVar1,8,0x20);
  if (*(longlong *)(param_1 + 0xc0) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0xc0),*(undefined8 *)(param_1 + 200),1,1);
  }
  if (*(longlong *)(param_1 + 0xe0) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0xe0),*(undefined8 *)(param_1 + 0xe8),1,1);
  }
  if (*(int *)(param_1 + 0x60) != 2) {
    FUN_1400011d8(*(undefined8 *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x78),1,1);
  }
  if (*(longlong *)(param_1 + 0xf8) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0xf8),*(undefined8 *)(param_1 + 0x100),1,1);
  }
  if (*(longlong *)(param_1 + 0x150) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x150),*(undefined8 *)(param_1 + 0x158),1,1);
  }
  if (*(longlong **)(param_1 + 0x1b8) == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014006e03f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x1b8) + 0x10))();
  return;
}


