// FUN_1403e0f9b @ 1403e0f9b size=433

void FUN_1403e0f9b(undefined8 *param_1)

{
  longlong lVar1;
  HWND hwnd;
  longlong *plVar2;
  code *pcVar3;
  char cVar4;
  HRESULT HVar5;
  BOOL BVar6;
  HMONITOR pHVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined8 local_68;
  undefined8 uStack_60;
  IErrorInfo *local_50 [3];
  
  hwnd = (HWND)param_1[1];
  pHVar7 = MonitorFromWindow(hwnd,2);
  FUN_14038b03e(&local_68,hwnd);
  iVar9 = (int)local_68 - (int)uStack_60;
  iVar8 = uStack_60._4_4_ - local_68._4_4_;
  plVar2 = (longlong *)*param_1;
  cVar4 = FUN_1403864cc(plVar2);
  if (cVar4 != '\0') {
    local_68 = 0;
    uStack_60 = 0;
    HVar5 = DwmGetWindowAttribute(hwnd,9,&local_68,0x10);
    if (HVar5 < 0) {
      local_50[0] = (IErrorInfo *)0x0;
      GetErrorInfo(0,local_50);
      if (local_50[0] != (IErrorInfo *)0x0) {
        (*local_50[0]->lpVtbl->Release)(local_50[0]);
      }
    }
    else {
      iVar8 = uStack_60._4_4_ - local_68._4_4_;
    }
  }
  FUN_1403df7b0(&local_68,pHVar7);
  iVar9 = iVar9 + (int)uStack_60;
  iVar8 = (uStack_60._4_4_ - iVar8) / 2 + local_68._4_4_;
  uStack_60 = CONCAT44(uStack_60._4_4_,iVar8);
  local_68 = (ulonglong)(uint)(iVar9 / 2 + (int)local_68) << 0x20;
  LOCK();
  bVar10 = (char)plVar2[2] == '\0';
  if (bVar10) {
    *(char *)(plVar2 + 2) = '\x01';
  }
  UNLOCK();
  if (!bVar10) {
    FUN_1404792b8();
  }
  lVar1 = plVar2[0x36];
  LOCK();
  bVar10 = (char)plVar2[2] == '\x01';
  if (bVar10) {
    *(char *)(plVar2 + 2) = '\0';
  }
  UNLOCK();
  if (!bVar10) {
    FUN_140479001(plVar2 + 2);
  }
  iVar9 = FUN_14042a1f0(&local_68,(int)lVar1);
  LOCK();
  lVar1 = *plVar2;
  *plVar2 = *plVar2 + 1;
  UNLOCK();
  if (*plVar2 == 0 || SCARRY8(lVar1,1) != *plVar2 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_1403deda9(param_1[2],*(undefined4 *)(param_1 + 3),plVar2,hwnd);
  BVar6 = SetWindowPos(hwnd,(HWND)0x0,iVar9,iVar8,0,0,0x4015);
  if (BVar6 == 0) {
    GetLastError();
  }
  InvalidateRgn(hwnd,(HRGN)0x0,0);
  return;
}


