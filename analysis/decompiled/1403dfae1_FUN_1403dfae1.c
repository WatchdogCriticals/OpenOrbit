// FUN_1403dfae1 @ 1403dfae1 size=840

ulonglong FUN_1403dfae1(HWND param_1,UINT param_2,WPARAM param_3,LONG_PTR *param_4)

{
  undefined8 *dwNewLong;
  char cVar1;
  int iVar2;
  BOOL BVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  LONG_PTR LVar6;
  LPVOID lpMem;
  HANDLE hHeap;
  HWND pHVar7;
  LONG_PTR LVar8;
  ulonglong uVar9;
  UINT Msg;
  int iVar10;
  int iVar11;
  WPARAM wParam;
  tagRECT local_48;
  
  if ((int)param_2 < 0x84) {
    if (param_2 == 1) {
      dwNewLong = (undefined8 *)*param_4;
      *dwNewLong = param_1;
      SetWindowLongPtrW(param_1,-0x15,(LONG_PTR)dwNewLong);
    }
    else if (param_2 == 0x82) {
      lpMem = (LPVOID)GetWindowLongPtrW(param_1,-0x15);
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
    }
  }
  else {
    iVar2 = (int)param_4;
    iVar11 = iVar2 >> 0x10;
    if (param_2 == 0x84) {
      LVar6 = GetWindowLongPtrW(param_1,-0x15);
      pHVar7 = GetParent(param_1);
      if (pHVar7 == (HWND)0x0) {
        GetLastError();
      }
      else {
        LVar8 = GetWindowLongPtrW(pHVar7,-0x10);
        if (((uint)LVar8 >> 0x12 & 1) != 0) {
          local_48.left = 0;
          local_48.top = 0;
          local_48.right = 0;
          local_48.bottom = 0;
          BVar3 = GetWindowRect(param_1,&local_48);
          if (BVar3 != 0) {
            iVar10 = (int)(short)param_4;
            uVar4 = FUN_1403e007f(param_1);
            iVar2 = FUN_1403e01de(0x21,uVar4);
            if (*(char *)(LVar6 + 8) != '\0') {
              return (ulonglong)
                     ((iVar11 < iVar2 + local_48.top && local_48.top <= iVar11) &&
                     (iVar10 < local_48.right && local_48.left <= iVar10)) - 1 | 0xc;
            }
            uVar4 = FUN_1403e01de(0x20,uVar4);
            cVar1 = FUN_1403e038e((ulonglong)(uint)local_48.left,local_48.top,
                                  (ulonglong)(uint)local_48.right,local_48.bottom,iVar10,iVar11,
                                  uVar4,iVar2);
            if ((byte)(cVar1 - 1U) < 8) {
              return (ulonglong)(byte)(&DAT_14057af68)[(byte)(cVar1 - 1U)];
            }
            return 0xffffffffffffffff;
          }
          GetLastError();
          Msg = 0x84;
LAB_1403dfde6:
          uVar9 = DefWindowProcW(param_1,Msg,param_3,(LPARAM)param_4);
          return uVar9;
        }
      }
      param_2 = 0x84;
    }
    else if (param_2 == 0xa1) {
      LVar6 = GetWindowLongPtrW(param_1,-0x15);
      pHVar7 = GetParent(param_1);
      if (pHVar7 == (HWND)0x0) {
        GetLastError();
      }
      else {
        LVar8 = GetWindowLongPtrW(pHVar7,-0x10);
        if (((uint)LVar8 >> 0x12 & 1) != 0) {
          if (*(char *)(LVar6 + 8) == '\x01') {
            local_48.left = iVar2;
            wParam = 0xc;
          }
          else {
            local_48.left = 0;
            local_48.top = 0;
            local_48.right = 0;
            local_48.bottom = 0;
            BVar3 = GetWindowRect(param_1,&local_48);
            if (BVar3 == 0) {
              GetLastError();
              Msg = 0xa1;
              goto LAB_1403dfde6;
            }
            uVar4 = FUN_1403e007f(param_1);
            uVar5 = FUN_1403e01de(0x20,uVar4);
            uVar4 = FUN_1403e01de(0x21,uVar4);
            cVar1 = FUN_1403e038e((ulonglong)(uint)local_48.left,local_48.top,
                                  (ulonglong)(uint)local_48.right,local_48.bottom,
                                  (int)(short)param_4,iVar11,uVar5,uVar4);
            if (cVar1 == '\t') {
              return 0;
            }
            local_48.left = iVar2;
            wParam = 0xffffffffffffffff;
            if ((byte)(cVar1 - 1U) < 8) {
              wParam = (WPARAM)(byte)(&DAT_14057af70)[(byte)(cVar1 - 1U)];
            }
          }
          BVar3 = PostMessageW(pHVar7,0xa1,wParam,(LPARAM)&local_48);
          if (BVar3 == 0) {
            GetLastError();
          }
          return 0;
        }
      }
      param_2 = 0xa1;
    }
    else if (param_2 == 0x464) {
      LVar6 = GetWindowLongPtrW(param_1,-0x15);
      *(bool *)(LVar6 + 8) = param_3 != 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001403dfcd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar9 = DefWindowProcW(param_1,param_2,param_3,(LPARAM)param_4);
  return uVar9;
}


