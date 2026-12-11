// FUN_1403e3f1e @ 1403e3f1e size=32

void FUN_1403e3f1e(longlong *param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  lVar2 = param_2;
  uVar1 = (**(code **)(*param_1 + 8))();
                    /* WARNING: Could not recover jumptable at 0x0001403e3f3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 0x20))(uVar1,param_2);
  return;
}


