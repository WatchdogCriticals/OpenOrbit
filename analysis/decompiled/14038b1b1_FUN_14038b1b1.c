// FUN_14038b1b1 @ 14038b1b1 size=112

void FUN_14038b1b1(int param_1,undefined4 param_2)

{
  undefined **local_20;
  undefined ***local_18;
  
  if (DAT_1405c93a8 != 0) {
    local_18 = &local_20;
    local_20 = &PTR_FUN_1405c93a0;
    FUN_14047eb60(&DAT_1405c93a8,1,&local_18,&DAT_14055cbf0,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  if (PTR_FUN_1405c93a0 == (undefined *)0x0) {
    GetSystemMetrics(param_1);
  }
  else {
    (*(code *)PTR_FUN_1405c93a0)(param_1,param_2);
  }
  return;
}


