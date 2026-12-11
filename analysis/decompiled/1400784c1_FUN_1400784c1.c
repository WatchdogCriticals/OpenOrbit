// FUN_1400784c1 @ 1400784c1 size=93

void FUN_1400784c1(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x58);
  *plVar1 = *plVar1 + -1;
  if (*plVar1 == 0) {
    FUN_140073889();
  }
  FUN_1400011d8(*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x48),1,1);
  (**(code **)(**(longlong **)(param_1 + 0x30) + 0x10))();
  (**(code **)(**(longlong **)(param_1 + 0x38) + 0x10))();
  (**(code **)(**(longlong **)(param_1 + 0x60) + 0x10))();
                    /* WARNING: Could not recover jumptable at 0x00014007851a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x68) + 0x10))();
  return;
}


