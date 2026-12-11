// FUN_14039cd55 @ 14039cd55 size=118

void FUN_14039cd55(longlong param_1,HWND param_2,undefined8 param_3)

{
  bool bVar1;
  
  LOCK();
  bVar1 = *(char *)(param_1 + 0x10) == '\0';
  if (bVar1) {
    *(char *)(param_1 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar1) {
    FUN_1404792b8();
  }
  *(int *)(param_1 + 0x1c5) = (int)param_3;
  *(char *)(param_1 + 0x1c9) = (char)((ulonglong)param_3 >> 0x20);
  LOCK();
  bVar1 = *(char *)(param_1 + 0x10) == '\x01';
  if (bVar1) {
    *(char *)(param_1 + 0x10) = '\0';
  }
  UNLOCK();
  if (!bVar1) {
    FUN_140479001(param_1 + 0x10);
  }
  InvalidateRect(param_2,(RECT *)0x0,1);
                    /* WARNING: Could not recover jumptable at 0x00014039cdb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UpdateWindow(param_2);
  return;
}


