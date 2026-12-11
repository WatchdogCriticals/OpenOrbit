// FUN_1401dddd2 @ 1401dddd2 size=52

void FUN_1401dddd2(char *param_1)

{
  if (*param_1 == -1) {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x10))();
                    /* WARNING: Could not recover jumptable at 0x0001401dde02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x10))();
    return;
  }
  FUN_140420b76(param_1);
  return;
}


