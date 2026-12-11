// FUN_1403e3f3e @ 1403e3f3e size=21

void FUN_1403e3f3e(longlong *param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
                    /* WARNING: Could not recover jumptable at 0x0001403e3f4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2 + 0x30))(uVar1);
  return;
}


