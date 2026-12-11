// FUN_140382329 @ 140382329 size=730

void FUN_140382329(uint param_1,HWND param_2,ulonglong param_3)

{
  BOOL BVar1;
  HMENU hMenu;
  LONG nCmdShow;
  HWND pHVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined **local_48;
  undefined ***local_40;
  
  uVar4 = (uint)param_3;
  uVar5 = (uint)(param_3 >> 0xc);
  uVar3 = uVar5 & 8 | uVar4;
  uVar6 = (param_1 >> 0xc & 8 | param_1) ^ uVar3;
  if (uVar6 != 0) {
    pHVar2 = param_2;
    if ((uVar6 & 8) != 0) {
      BVar1 = SetWindowPos(param_2,(HWND)(-1 - (ulonglong)
                                               ((param_3 >> 0xc & 8) == 0 && (param_3 & 8) == 0)),0,
                           0,0,0,0x4013);
      if (BVar1 == 0) {
        GetLastError();
      }
      pHVar2 = (HWND)0x0;
      InvalidateRgn(param_2,(HRGN)0x0,0);
    }
    nCmdShow = (LONG)pHVar2;
    if ((uVar6 >> 9 & 1) != 0) {
      BVar1 = SetWindowPos(param_2,(HWND)((ulonglong)(uVar4 >> 9 & 1) * 3 + -2),0,0,0,0,0x4013);
      if (BVar1 == 0) {
        GetLastError();
      }
      nCmdShow = 0;
      InvalidateRgn(param_2,(HRGN)0x0,0);
    }
    if (((param_3 & 2) != 0) && ((char)((byte)param_3 | (byte)uVar6) < '\0')) {
      nCmdShow = 3;
      if (-1 < (char)(byte)param_3) {
        nCmdShow = (LONG)&DAT_00000009;
      }
      ShowWindow(param_2,nCmdShow);
    }
    if ((uVar6 >> 0xd & 1) != 0) {
      nCmdShow = (uint)((uVar4 >> 0xd & 1) == 0) * 3 + 6;
      ShowWindow(param_2,nCmdShow);
      uVar6 = uVar6 & 0xffffdfff;
    }
    if (((uVar4 | uVar6) >> 0xc & 1) != 0) {
      hMenu = GetSystemMenu(param_2,0);
      nCmdShow = 0xf060;
      EnableMenuItem(hMenu,0xf060,~(uVar5 & 0xfffff) & 1);
    }
    if ((param_3 & 2) == 0) {
      nCmdShow = 0;
      ShowWindow(param_2,0);
    }
    if (uVar6 != 0) {
      uVar3 = FUN_140382603(uVar3);
      uVar5 = uVar3 & 0xefffffff;
      if ((param_1 & 2) != 0) {
        uVar5 = uVar3;
      }
      if (DAT_1405c94e8 != 0) {
        local_40 = &local_48;
        local_48 = &PTR_LAB_1405c94e0;
        FUN_14047eb60(&DAT_1405c94e8,1,&local_40,&DAT_14055cdd0,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      SendMessageW(param_2,(UINT)PTR_LAB_1405c94e0,1,0);
      if ((uVar4 >> 0xd & 1) == 0) {
        SetWindowLongW(param_2,-0x10,uVar5);
        SetWindowLongW(param_2,-0x14,nCmdShow);
      }
      BVar1 = SetWindowPos(param_2,(HWND)0x0,0,0,0,0,(uint)((param_3 & 0x18000) == 0) << 4 | 0x27);
      if (BVar1 == 0) {
        GetLastError();
      }
      if (DAT_1405c94e8 != 0) {
        local_40 = &local_48;
        local_48 = &PTR_LAB_1405c94e0;
        FUN_14047eb60(&DAT_1405c94e8,1,&local_40,&DAT_14055cdd0,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      SendMessageW(param_2,(UINT)PTR_LAB_1405c94e0,0,0);
    }
    if ((param_3 & 2) != 0) {
      ShowWindow(param_2,5 - (uint)((param_1 >> 0x13 & 1) != 0));
    }
  }
  return;
}


