// FUN_1403e01de @ 1403e01de size=112

void FUN_1403e01de(int param_1,undefined4 param_2)

{
  undefined **local_20;
  undefined ***local_18;
  
  if (DAT_1405c95c0 != 0) {
    local_18 = &local_20;
    local_20 = &PTR_FUN_1405c95b8;
    FUN_14047eb60(&DAT_1405c95c0,1,&local_18,&DAT_140566010,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  if (PTR_FUN_1405c95b8 == (undefined *)0x0) {
    GetSystemMetrics(param_1);
  }
  else {
    (*(code *)PTR_FUN_1405c95b8)(param_1,param_2);
  }
  return;
}


