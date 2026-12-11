// FUN_1400677d7 @ 1400677d7 size=603

bool FUN_1400677d7(HWND param_1,HMENU param_2,int *param_3)

{
  bool bVar1;
  code *pcVar2;
  LONG x;
  LONG y;
  uint uVar3;
  BOOL BVar4;
  int iVar5;
  uint uVar6;
  HMONITOR pHVar7;
  HDC hdc;
  double dVar8;
  double dVar9;
  double dVar10;
  uint local_44;
  tagPOINT local_40 [3];
  
  if (*param_3 == 2) {
    local_40[0].x = 0;
    local_40[0].y = 0;
    GetCursorPos(local_40);
  }
  else {
    if (DAT_1405c90e8 != 2) {
      FUN_14046f4ab();
    }
    if (DAT_1405c90e0 == (code *)0x0) {
      if (DAT_1405c9108 != 2) {
        FUN_14046f4f4();
      }
      pcVar2 = DAT_1405c9100;
      if (DAT_1405c9100 == (code *)0x0) {
        hdc = GetDC(param_1);
        uVar6 = 0x60;
        if (hdc != (HDC)0x0) {
          BVar4 = IsProcessDPIAware();
          if (BVar4 == 1) {
            uVar6 = GetDeviceCaps(hdc,0x58);
          }
        }
      }
      else {
        pHVar7 = MonitorFromWindow(param_1,2);
        if (pHVar7 == (HMONITOR)0x0) {
          uVar6 = 0x60;
        }
        else {
          local_44 = 0;
          local_40[0] = (tagPOINT)((ulonglong)local_40[0] & 0xffffffff00000000);
          iVar5 = (*pcVar2)(pHVar7,0);
          uVar6 = 0x60;
          if (iVar5 == 0) {
            uVar6 = local_44;
          }
        }
      }
    }
    else {
      uVar3 = (*DAT_1405c90e0)();
      uVar6 = 0x60;
      if (uVar3 != 0) {
        uVar6 = uVar3;
      }
    }
    if (*param_3 == 1) {
      dVar9 = (double)uVar6 / 96.0;
      if (0x3fe < (uint)((ulonglong)((longlong)ABS(dVar9) + -0x10000000000000) >> 0x35) ||
          (longlong)dVar9 < 0) {
        FUN_14046c120("assertion failed: validate_scale_factor(scale_factor)~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\dpi-0.1.2\\src\\lib.rs"
                      ,0x35,&DAT_140575a78);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      dVar10 = *(double *)(param_3 + 4);
      dVar8 = (double)round(*(double *)(param_3 + 2) * dVar9);
      bVar1 = NAN(dVar8);
      if (dVar8 <= -2147483648.0) {
        dVar8 = -2147483648.0;
      }
      if (2147483647.0 <= dVar8) {
        dVar8 = 2147483647.0;
      }
      iVar5 = 0;
      if (!bVar1) {
        iVar5 = (int)dVar8;
      }
      dVar9 = (double)round(dVar9 * dVar10);
    }
    else {
      iVar5 = param_3[1];
      dVar9 = (double)param_3[2];
    }
    dVar10 = dVar9;
    if (dVar9 <= -2147483648.0) {
      dVar10 = -2147483648.0;
    }
    if (2147483647.0 <= dVar10) {
      dVar10 = 2147483647.0;
    }
    local_40[0].y = 0;
    if (!NAN(dVar9)) {
      local_40[0].y = (int)dVar10;
    }
    local_40[0].x = iVar5;
    ClientToScreen(param_1,local_40);
  }
  x = local_40[0].x;
  y = local_40[0].y;
  SetForegroundWindow(param_1);
  BVar4 = TrackPopupMenu(param_2,0x100,x,y,0,param_1,(RECT *)0x0);
  return 0 < BVar4;
}


