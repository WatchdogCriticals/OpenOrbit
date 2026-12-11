// FUN_1401f70f3 @ 1401f70f3 size=82

void FUN_1401f70f3(longlong *param_1)

{
  if (((int)param_1[1] != 0) && ((longlong *)*param_1 != (longlong *)0x0)) {
    (**(code **)(*(longlong *)*param_1 + 0x10))();
  }
  if (((int)param_1[3] != 0) && ((longlong *)param_1[2] != (longlong *)0x0)) {
    (**(code **)(*(longlong *)param_1[2] + 0x10))();
  }
  if (((int)param_1[5] == 0) || ((longlong *)param_1[4] == (longlong *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001401f713b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)param_1[4] + 0x10))();
  return;
}


