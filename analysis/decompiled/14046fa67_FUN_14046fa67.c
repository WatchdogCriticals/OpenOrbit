// FUN_14046fa67 @ 14046fa67 size=194

void FUN_14046fa67(undefined8 *param_1,longlong param_2,LPVOID param_3,longlong param_4)

{
  longlong lVar1;
  longlong *plVar2;
  HANDLE hHeap;
  LPVOID pvVar3;
  LPVOID unaff_RBX;
  ulonglong dwBytes;
  undefined8 uVar4;
  longlong local_30;
  longlong local_28;
  
  dwBytes = param_4 * 2;
  uVar4 = 1;
  if (dwBytes < 0x7fffffffffffffff && -1 < param_4) {
    if (param_2 == 0) {
      plVar2 = &local_30;
      param_2 = 0;
    }
    else {
      param_2 = param_2 * 2;
      local_30 = 2;
      plVar2 = &local_28;
      unaff_RBX = param_3;
    }
    *plVar2 = param_2;
    if ((local_30 == 0) || (local_28 == 0)) {
      pvVar3 = (LPVOID)FUN_140361f10(0,dwBytes);
    }
    else {
      hHeap = GetProcessHeap();
      pvVar3 = HeapReAlloc(hHeap,0,unaff_RBX,dwBytes);
    }
    if (pvVar3 == (LPVOID)0x0) {
      param_1[1] = 2;
      lVar1 = 0x10;
    }
    else {
      param_1[1] = pvVar3;
      lVar1 = 0x10;
      uVar4 = 0;
    }
  }
  else {
    lVar1 = 8;
    dwBytes = 0;
  }
  *(ulonglong *)((longlong)param_1 + lVar1) = dwBytes;
  *param_1 = uVar4;
  return;
}


