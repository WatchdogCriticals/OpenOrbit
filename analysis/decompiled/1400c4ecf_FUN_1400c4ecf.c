// FUN_1400c4ecf @ 1400c4ecf size=39

void FUN_1400c4ecf(longlong param_1,longlong *param_2)

{
  if (param_1 != -1) {
    FUN_1400011d8(param_1,param_2,1,1);
    return;
  }
  if (param_2 == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400c4ef1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x10))(param_2);
  return;
}


