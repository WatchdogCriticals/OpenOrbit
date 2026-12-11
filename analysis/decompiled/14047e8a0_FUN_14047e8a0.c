// FUN_14047e8a0 @ 14047e8a0 size=152

void FUN_14047e8a0(undefined8 *param_1,longlong param_2,LPVOID param_3,ulonglong param_4)

{
  HANDLE hHeap;
  LPVOID pvVar1;
  undefined8 uVar2;
  ulonglong dwBytes;
  
  dwBytes = param_4 * 0x10;
  if (dwBytes < 0x7ffffffffffffff9 && param_4 >> 0x3c == 0) {
    if (param_2 == 0) {
      pvVar1 = (LPVOID)FUN_140361f10(0,dwBytes);
    }
    else {
      hHeap = GetProcessHeap();
      pvVar1 = HeapReAlloc(hHeap,0,param_3,dwBytes);
    }
    if (pvVar1 != (LPVOID)0x0) {
      param_1[1] = pvVar1;
      param_1[2] = dwBytes;
      uVar2 = 0;
      goto LAB_14047e92c;
    }
    param_1[1] = 8;
    param_1[2] = dwBytes;
  }
  else {
    param_1[1] = 0;
  }
  uVar2 = 1;
LAB_14047e92c:
  *param_1 = uVar2;
  return;
}


