// FUN_14042baf9 @ 14042baf9 size=334

int FUN_14042baf9(HWND param_1)

{
  undefined *puVar1;
  int iVar2;
  BOOL BVar3;
  int iVar4;
  HMONITOR pHVar5;
  HDC hdc;
  undefined **local_20;
  undefined ***local_18;
  
  if (DAT_1405c96d0 != 0) {
    local_18 = &local_20;
    local_20 = &PTR_FUN_1405c96c8;
    FUN_14047eb60(&DAT_1405c96d0,1,&local_18,&DAT_140575740,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  if (PTR_FUN_1405c96c8 == (undefined *)0x0) {
    if (DAT_1405c96e0 != 0) {
      local_18 = &local_20;
      local_20 = &PTR_FUN_1405c96d8;
      FUN_14047eb60(&DAT_1405c96e0,1,&local_18,&DAT_1405757d0,
                    &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
    }
    puVar1 = PTR_FUN_1405c96d8;
    if (PTR_FUN_1405c96d8 == (undefined *)0x0) {
      hdc = GetDC(param_1);
      iVar4 = 0x60;
      if ((undefined1 *)((longlong)&hdc[-1].unused + 3) < (undefined1 *)0xfffffffffffffffe) {
        BVar3 = IsProcessDPIAware();
        if (BVar3 != 0) {
          iVar4 = GetDeviceCaps(hdc,0x58);
        }
      }
    }
    else {
      pHVar5 = MonitorFromWindow(param_1,2);
      iVar4 = 0x60;
      if ((undefined1 *)((longlong)&pHVar5[-1].unused + 3U) < (undefined1 *)0xfffffffffffffffe) {
        local_20 = (undefined **)((ulonglong)local_20 & 0xffffffff00000000);
        local_18 = (undefined ***)((ulonglong)local_18 & 0xffffffff00000000);
        iVar2 = (*(code *)puVar1)(pHVar5,0);
        iVar4 = 0x60;
        if (iVar2 == 0) {
          iVar4 = (int)local_20;
        }
      }
    }
  }
  else {
    iVar2 = (*(code *)PTR_FUN_1405c96c8)(param_1);
    iVar4 = 0x60;
    if (iVar2 != 0) {
      iVar4 = iVar2;
    }
  }
  return iVar4;
}


