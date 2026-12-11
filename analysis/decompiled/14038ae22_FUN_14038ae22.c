// FUN_14038ae22 @ 14038ae22 size=382

int FUN_14038ae22(HWND param_1)

{
  code *pcVar1;
  undefined *puVar2;
  int iVar3;
  BOOL BVar4;
  int iVar5;
  HMONITOR pHVar6;
  HDC hdc;
  undefined **local_28;
  undefined ***local_20;
  
  if (DAT_1405c9368 != 0) {
    local_20 = &local_28;
    local_28 = &PTR_FUN_1405c9360;
    FUN_14047eb60(&DAT_1405c9368,1,&local_20,&DAT_14055cba0,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  if (PTR_FUN_1405c9360 == (undefined *)0x0) {
    if (DAT_1405c9378 != 0) {
      local_20 = &local_28;
      local_28 = &PTR_FUN_1405c9370;
      FUN_14047eb60(&DAT_1405c9378,1,&local_20,&DAT_14055cc68,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
    }
    puVar2 = PTR_FUN_1405c9370;
    if (PTR_FUN_1405c9370 == (undefined *)0x0) {
      BVar4 = IsProcessDPIAware();
      if (BVar4 == 0) {
        iVar5 = 0x60;
      }
      else {
        hdc = GetDC(param_1);
        if ((undefined1 *)0xfffffffffffffffd < (undefined1 *)((longlong)&hdc[-1].unused + 3)) {
          FUN_14046bfb0("[tao] `GetDC` returned null!",0x39,
                        &PTR_s____cargo_registry_src_index_crat_14055e4e0);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        iVar5 = GetDeviceCaps(hdc,0x58);
        ReleaseDC(param_1,hdc);
      }
    }
    else {
      pHVar6 = MonitorFromWindow(param_1,2);
      iVar5 = 0x60;
      if ((undefined1 *)((longlong)&pHVar6[-1].unused + 3U) < (undefined1 *)0xfffffffffffffffe) {
        local_28 = (undefined **)((ulonglong)local_28 & 0xffffffff00000000);
        local_20 = (undefined ***)((ulonglong)local_20 & 0xffffffff00000000);
        iVar3 = (*(code *)puVar2)(pHVar6,0);
        iVar5 = 0x60;
        if (-1 < iVar3) {
          iVar5 = (int)local_28;
        }
      }
    }
  }
  else {
    iVar3 = (*(code *)PTR_FUN_1405c9360)(param_1);
    iVar5 = 0x60;
    if (iVar3 != 0) {
      iVar5 = iVar3;
    }
  }
  return iVar5;
}


