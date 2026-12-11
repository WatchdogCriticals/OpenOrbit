// FUN_14042b486 @ 14042b486 size=211

LRESULT FUN_14042b486(HWND param_1,UINT param_2,undefined8 *param_3,LPARAM param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  HANDLE hHeap;
  LRESULT LVar3;
  undefined **local_38;
  undefined ***local_30;
  
  if (DAT_1405c96c0 != 0) {
    local_30 = &local_38;
    local_38 = &PTR_LAB_1405c96b8;
    FUN_14047eb60(&DAT_1405c96c0,1,&local_30,&DAT_1405757f8,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
  }
  if (param_2 == (UINT)PTR_LAB_1405c96b8) {
    uVar1 = *param_3;
    lVar2 = param_3[1];
    (**(code **)(lVar2 + 0x18))(uVar1);
    if (*(longlong *)(lVar2 + 8) != 0) {
      FUN_140006e1f(uVar1,*(undefined8 *)(lVar2 + 0x10));
    }
    hHeap = GetProcessHeap();
    LVar3 = 0;
    HeapFree(hHeap,0,param_3);
    RedrawWindow(param_1,(RECT *)0x0,(HRGN)0x0,2);
  }
  else {
    LVar3 = DefSubclassProc(param_1,param_2,(WPARAM)param_3,param_4);
  }
  return LVar3;
}


