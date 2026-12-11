// FUN_14037d480 @ 14037d480 size=87

void FUN_14037d480(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[2];
  param_1[2] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  plVar1 = (longlong *)param_1[1];
  param_1[1] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))();
  }
  plVar1 = (longlong *)*param_1;
  *param_1 = 0;
  if (plVar1 == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014037d4cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x10))();
  return;
}


