// FUN_14038635b @ 14038635b size=141

ulonglong FUN_14038635b(undefined8 *param_1)

{
  undefined8 uVar1;
  int iVar2;
  ulonglong uVar3;
  undefined **local_18;
  undefined ***local_10;
  
  uVar1 = *param_1;
  if (DAT_1405c9378 != 0) {
    local_10 = &local_18;
    local_18 = &PTR_FUN_1405c9370;
    FUN_14047eb60(&DAT_1405c9378,1,&local_10,&DAT_14055cc68,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  if (PTR_FUN_1405c9370 == (undefined *)0x0) {
    uVar3 = 0x60;
  }
  else {
    local_18 = (undefined **)((ulonglong)local_18 & 0xffffffff00000000);
    local_10 = (undefined ***)((ulonglong)local_10 & 0xffffffff00000000);
    iVar2 = (*(code *)PTR_FUN_1405c9370)(uVar1,0);
    uVar3 = 0x60;
    if (-1 < iVar2) {
      uVar3 = (ulonglong)local_18 & 0xffffffff;
    }
  }
  return uVar3;
}


