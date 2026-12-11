// FUN_14039adbf @ 14039adbf size=217

void FUN_14039adbf(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong *plVar2;
  HWND hWnd;
  code *pcVar3;
  int X;
  BOOL BVar4;
  int Y;
  undefined8 uVar5;
  bool bVar6;
  
  plVar2 = (longlong *)*param_1;
  LOCK();
  bVar6 = (char)plVar2[2] == '\0';
  if (bVar6) {
    *(char *)(plVar2 + 2) = '\x01';
  }
  UNLOCK();
  uVar5 = param_2;
  if (!bVar6) {
    FUN_1404792b8();
  }
  Y = (int)uVar5;
  lVar1 = plVar2[0x36];
  LOCK();
  bVar6 = (char)plVar2[2] == '\x01';
  if (bVar6) {
    *(char *)(plVar2 + 2) = '\0';
  }
  UNLOCK();
  if (!bVar6) {
    FUN_140479001(plVar2 + 2);
  }
  X = FUN_14042a1f0(param_2,(int)lVar1);
  LOCK();
  lVar1 = *plVar2;
  *plVar2 = *plVar2 + 1;
  UNLOCK();
  if (*plVar2 == 0 || SCARRY8(lVar1,1) != *plVar2 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  hWnd = (HWND)param_1[1];
  FUN_1403deda9(param_1[2],*(undefined4 *)(param_1 + 3),plVar2,hWnd);
  BVar4 = SetWindowPos(hWnd,(HWND)0x0,X,Y,0,0,0x4015);
  if (BVar4 == 0) {
    GetLastError();
  }
                    /* WARNING: Could not recover jumptable at 0x00014039ae75. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InvalidateRgn(hWnd,(HRGN)0x0,0);
  return;
}


