// FUN_1402211ad @ 1402211ad size=382

void FUN_1402211ad(LPVOID param_1)

{
  longlong *plVar1;
  UINT UVar2;
  int iVar3;
  HWND hWnd;
  BOOL BVar4;
  HANDLE hHeap;
  _NOTIFYICONDATAW local_408;
  undefined8 local_2e0;
  undefined1 local_2d8 [512];
  undefined4 local_d8;
  undefined8 local_d4;
  undefined8 uStack_cc;
  undefined8 local_c4;
  undefined8 uStack_bc;
  undefined8 local_b4;
  undefined8 uStack_ac;
  undefined8 local_a4;
  undefined8 uStack_9c;
  undefined8 local_94;
  undefined8 uStack_8c;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 local_74;
  undefined8 uStack_6c;
  undefined8 local_64;
  undefined8 uStack_5c;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  hWnd = *(HWND *)((longlong)param_1 + 0x28);
  UVar2 = *(UINT *)((longlong)param_1 + 0x30);
  iVar3 = *(int *)((longlong)param_1 + 0x34);
  FUN_14046a0b0(local_408.szTip,0,0x100);
  FUN_14046a0b0(local_2d8,0,0x200);
  local_d4 = 0;
  uStack_cc = 0;
  local_c4 = 0;
  uStack_bc = 0;
  local_b4 = 0;
  uStack_ac = 0;
  local_a4 = 0;
  uStack_9c = 0;
  local_94 = 0;
  uStack_8c = 0;
  local_84 = 0;
  uStack_7c = 0;
  local_74 = 0;
  uStack_6c = 0;
  local_64 = 0;
  uStack_5c = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_408.cbSize = 0x3d0;
  local_408.uFlags = 2;
  local_408.uCallbackMessage = 0;
  local_408.hIcon = (HICON)0x0;
  local_2e0 = 0;
  local_d8 = 0;
  local_54 = 0;
  local_40 = 0;
  if (iVar3 == 1) {
    local_408.uFlags = 0x22;
    local_408.uCallbackMessage = 0;
    local_50 = *(undefined8 *)((longlong)param_1 + 0x38);
    uStack_48 = *(undefined8 *)((longlong)param_1 + 0x40);
  }
  local_408.hWnd = hWnd;
  local_408.uID = UVar2;
  BVar4 = Shell_NotifyIconW(2,&local_408);
  if (BVar4 == 0) {
    FUN_140378160(&DAT_14056b9e8,0x41);
  }
  if (*(longlong *)((longlong)param_1 + 0x18) != 0) {
    (**(code **)(*(longlong *)((longlong)param_1 + 0x20) + 0x30))
              (*(longlong *)((longlong)param_1 + 0x18),hWnd);
  }
  DestroyWindow(hWnd);
  FUN_1403abf91(*(undefined8 *)((longlong)param_1 + 0x18),*(undefined8 *)((longlong)param_1 + 0x20))
  ;
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140221324. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


