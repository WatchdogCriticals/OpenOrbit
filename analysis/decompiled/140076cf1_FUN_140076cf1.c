// FUN_140076cf1 @ 140076cf1 size=66

void FUN_140076cf1(undefined8 *param_1)

{
  (**(code **)(*(longlong *)*param_1 + 0x10))();
  (**(code **)(*(longlong *)param_1[1] + 0x10))();
  if (*(int *)(param_1 + 4) == 0 || (longlong *)param_1[3] != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000140076d2f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)param_1[3] + 0x10))();
    return;
  }
  return;
}


