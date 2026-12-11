// FUN_1403a3d76 @ 1403a3d76 size=56

void FUN_1403a3d76(undefined1 *param_1)

{
  LPCWSTR lpCursorName;
  HCURSOR hCursor;
  
  lpCursorName = (LPCWSTR)FUN_1403a3d0f(*param_1);
  hCursor = LoadCursorW((HINSTANCE)0x0,lpCursorName);
  if ((undefined1 *)0xfffffffffffffffd < (undefined1 *)((longlong)&hCursor[-1].unused + 3)) {
    GetLastError();
    hCursor = (HCURSOR)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403a3da7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetCursor(hCursor);
  return;
}


