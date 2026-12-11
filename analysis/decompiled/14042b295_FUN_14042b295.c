// FUN_14042b295 @ 14042b295 size=417

void FUN_14042b295(HWND param_1,UINT param_2,WPARAM param_3,LPARAM param_4,undefined8 param_5,
                  undefined8 *param_6)

{
  int iVar1;
  HANDLE hHeap;
  longlong *plVar2;
  UINT UVar3;
  IErrorInfo *local_68;
  undefined4 local_60;
  undefined4 local_5c;
  
  switch(param_2) {
  case 3:
switchD_14042b2ce_caseD_3:
    iVar1 = (**(code **)(*(longlong *)*param_6 + 0xb8))();
    UVar3 = param_2;
    if (-1 < iVar1) break;
    goto LAB_14042b365;
  case 4:
  case 6:
    break;
  case 5:
    param_2 = 5;
    if (param_3 == 1) break;
    FUN_14042b20f(&local_68,param_1);
    if (local_68 != (IErrorInfo *)0xffffffffffffffff) {
      FUN_1404292e5(&local_68);
      break;
    }
    iVar1 = (int)&local_68;
    local_68 = (IErrorInfo *)0x0;
    plVar2 = (longlong *)FUN_14041c141(*param_6);
    if ((iVar1 != 0) && (plVar2 != (longlong *)0x0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
    }
    iVar1 = (**(code **)(*(longlong *)*param_6 + 0xa8))();
    UVar3 = 5;
    if (-1 < iVar1) {
      FUN_14042b436(0,local_60,local_5c);
      break;
    }
LAB_14042b365:
    param_2 = UVar3;
    local_68 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_68);
    if (local_68 != (IErrorInfo *)0x0) {
      (*local_68->lpVtbl->Release)(local_68);
    }
    break;
  case 7:
    UVar3 = param_2;
    plVar2 = (longlong *)FUN_14041c106(*param_6);
    param_2 = 7;
    if ((UVar3 != 0) && (plVar2 != (longlong *)0x0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
    }
    break;
  default:
    if (param_2 == 0x216) goto switchD_14042b2ce_caseD_3;
    if (param_2 != 0x465) break;
  case 2:
    RemoveWindowSubclass(param_1,FUN_14042b295,0x464);
    (**(code **)(*(longlong *)*param_6 + 0x10))();
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,param_6);
  }
  DefSubclassProc(param_1,param_2,param_3,param_4);
  return;
}


