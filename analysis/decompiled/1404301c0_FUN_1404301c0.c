// FUN_1404301c0 @ 1404301c0 size=183

void FUN_1404301c0(longlong param_1)

{
  ulonglong uVar1;
  HWND hWnd;
  code *pcVar2;
  int iVar3;
  BOOL BVar4;
  IErrorInfo *local_20;
  
  iVar3 = (**(code **)(**(longlong **)(param_1 + 0x30) + 0xc0))();
  if (iVar3 < 0) {
    local_20 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_20);
    if (local_20 != (IErrorInfo *)0x0) {
      (*local_20->lpVtbl->Release)(local_20);
    }
  }
  if (*(char *)(param_1 + 0x60) == '\0') {
    uVar1 = *(ulonglong *)(param_1 + 0x48);
    if (0x7ffffffffffffffe < uVar1) {
      FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_140576338);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    hWnd = *(HWND *)(param_1 + 0x50);
    SendMessageW(hWnd,0x465,0,0);
    RemoveWindowSubclass(hWnd,FUN_14042b295,0x464);
    *(ulonglong *)(param_1 + 0x48) = uVar1;
  }
  else {
    BVar4 = DestroyWindow(*(HWND *)(param_1 + 0x58));
    if (BVar4 == 0) {
      GetLastError();
    }
  }
  return;
}


