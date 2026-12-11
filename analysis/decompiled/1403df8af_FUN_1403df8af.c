// FUN_1403df8af @ 1403df8af size=562

void FUN_1403df8af(HWND param_1,undefined4 param_2)

{
  code *pcVar1;
  BOOL BVar2;
  DWORD DVar3;
  HWND pHVar4;
  HMODULE hInstance;
  undefined8 *puVar5;
  uint uVar6;
  int nHeight;
  int nWidth;
  tagRECT local_b8;
  undefined8 local_a8;
  DWORD local_a0;
  WNDCLASSEXW local_98;
  
  pHVar4 = FindWindowExW(param_1,(HWND)0x0,L"TAURI_DRAG_RESIZE_BORDERS",L"TAURI_DRAG_RESIZE_WINDOW")
  ;
  if (pHVar4 == (HWND)0x0) {
    GetLastError();
    local_98.hInstance = GetModuleHandleW((LPCWSTR)0x0);
    if (local_98.hInstance == (HMODULE)0x0) {
      GetLastError();
      local_98.hInstance = (HMODULE)0x0;
    }
    local_98.cbSize = 0x50;
    local_98.style = 0;
    local_98.lpfnWndProc = FUN_1403dfae1;
    local_98.cbClsExtra = 0;
    local_98.cbWndExtra = 0;
    local_98.hIcon = (HICON)0x0;
    local_98.hCursor = (HCURSOR)0x0;
    local_98.hbrBackground = (HBRUSH)0x0;
    local_98.lpszMenuName = (LPCWSTR)0x0;
    local_98.lpszClassName = L"TAURI_DRAG_RESIZE_BORDERS";
    local_98.hIconSm = (HICON)0x0;
    RegisterClassExW(&local_98);
    local_b8.left = 0;
    local_b8.top = 0;
    local_b8.right = 0;
    local_b8.bottom = 0;
    BVar2 = GetClientRect(param_1,&local_b8);
    if (BVar2 == 0) {
      DVar3 = GetLastError();
      uVar6 = DVar3 & 0xffff | 0x80070000;
      if ((int)DVar3 < 1) {
        uVar6 = DVar3;
      }
      local_a0 = 0x535f4f4b;
      if (uVar6 != 0) {
        local_a0 = uVar6;
      }
      local_a8 = 0;
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_a8,&PTR_LAB_140566400,
                    &PTR_s____cargo_registry_src_index_crat_140566570);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    nWidth = local_b8.right - local_b8.left;
    nHeight = local_b8.bottom - local_b8.top;
    hInstance = GetModuleHandleW((LPCWSTR)0x0);
    if (hInstance == (HMODULE)0x0) {
      GetLastError();
      hInstance = (HINSTANCE)0x0;
    }
    puVar5 = (undefined8 *)FUN_140361f10(0,0x10);
    if (puVar5 == (undefined8 *)0x0) {
LAB_1403dfa7c:
      FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *puVar5 = 0;
    *(char *)(puVar5 + 1) = (char)param_2;
    pHVar4 = CreateWindowExW(0,L"TAURI_DRAG_RESIZE_BORDERS",L"TAURI_DRAG_RESIZE_WINDOW",0x54000000,0
                             ,0,nWidth,nHeight,param_1,(HMENU)0x0,hInstance,puVar5);
    if (pHVar4 == (HWND)0x0) {
      GetLastError();
    }
    else {
      FUN_1403dfe29(pHVar4,nWidth,nHeight,param_2);
      BVar2 = SetWindowPos(pHVar4,(HWND)0x0,0,0,0,0,0x4213);
      if (BVar2 == 0) {
        GetLastError();
      }
      puVar5 = (undefined8 *)FUN_140361f10(0,0x10);
      if (puVar5 == (undefined8 *)0x0) goto LAB_1403dfa7c;
      *puVar5 = pHVar4;
      *(char *)(puVar5 + 1) = (char)param_2;
      SetWindowSubclass(param_1,FUN_1403dff1d,0x401,(DWORD_PTR)puVar5);
    }
  }
  return;
}


