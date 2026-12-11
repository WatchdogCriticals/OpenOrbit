// FUN_1403e007f @ 1403e007f size=351

int FUN_1403e007f(HWND param_1)

{
  undefined *puVar1;
  int iVar2;
  BOOL BVar3;
  int iVar4;
  HMONITOR pHVar5;
  HDC hdc;
  undefined **local_28;
  undefined ***local_20;
  
  if (DAT_1405c95a0 != 0) {
    local_20 = &local_28;
    local_28 = &PTR_FUN_1405c9598;
    FUN_14047eb60(&DAT_1405c95a0,1,&local_20,&DAT_140565fe8,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  if (PTR_FUN_1405c9598 == (undefined *)0x0) {
    if (DAT_1405c95b0 != 0) {
      local_20 = &local_28;
      local_28 = &PTR_FUN_1405c95a8;
      FUN_14047eb60(&DAT_1405c95b0,1,&local_20,&DAT_140566038,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
    }
    puVar1 = PTR_FUN_1405c95a8;
    if (PTR_FUN_1405c95a8 == (undefined *)0x0) {
      BVar3 = IsProcessDPIAware();
      iVar4 = 0x60;
      if (BVar3 != 0) {
        hdc = GetDC(param_1);
        if ((undefined1 *)((longlong)&hdc[-1].unused + 3) < (undefined1 *)0xfffffffffffffffe) {
          iVar4 = GetDeviceCaps(hdc,0x58);
          ReleaseDC(param_1,hdc);
        }
      }
    }
    else {
      pHVar5 = MonitorFromWindow(param_1,2);
      iVar4 = 0x60;
      if ((undefined1 *)((longlong)&pHVar5[-1].unused + 3U) < (undefined1 *)0xfffffffffffffffe) {
        local_28 = (undefined **)((ulonglong)local_28 & 0xffffffff00000000);
        local_20 = (undefined ***)((ulonglong)local_20 & 0xffffffff00000000);
        iVar2 = (*(code *)puVar1)(pHVar5,0);
        iVar4 = 0x60;
        if (-1 < iVar2) {
          iVar4 = (int)local_28;
        }
      }
    }
  }
  else {
    iVar2 = (*(code *)PTR_FUN_1405c9598)(param_1);
    iVar4 = 0x60;
    if (iVar2 != 0) {
      iVar4 = iVar2;
    }
  }
  return iVar4;
}


