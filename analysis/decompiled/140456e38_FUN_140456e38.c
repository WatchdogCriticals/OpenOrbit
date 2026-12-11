// FUN_140456e38 @ 140456e38 size=179

undefined8 FUN_140456e38(undefined8 param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  LPCWSTR pWVar3;
  HANDLE hObject;
  undefined4 extraout_var;
  
  FUN_140458caa(param_1,&DAT_1405b646a);
  FUN_140458caa(param_1,L"EBWebView\\x64\\EmbeddedBrowserWebView.dll");
  pWVar3 = (LPCWSTR)FUN_140458dd2(param_1);
  DVar1 = GetFileAttributesW(pWVar3);
  if (DVar1 != 0xffffffff) {
    pWVar3 = (LPCWSTR)FUN_140458dd2(param_1);
    hObject = CreateFileW(pWVar3,0x100021,7,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    if (hObject != (HANDLE)0xffffffffffffffff) {
      BVar2 = CloseHandle(hObject);
      return CONCAT71((int7)(CONCAT44(extraout_var,BVar2) >> 8),1);
    }
    OutputDebugStringA("WebView2: skipped inaccessible ");
    OutputDebugStringW(pWVar3);
    OutputDebugStringA("\n");
  }
  return 0;
}


