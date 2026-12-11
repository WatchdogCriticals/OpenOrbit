// FUN_14004155c @ 14004155c size=338

undefined8 FUN_14004155c(undefined4 *param_1,ulonglong param_2)

{
  ulonglong dwBytes;
  ulonglong uVar1;
  HANDLE hHeap;
  LPVOID pvVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 *lpMem;
  bool bVar6;
  
  uVar1 = *(ulonglong *)(param_1 + 0x3c);
  bVar6 = uVar1 < 0x3c;
  uVar5 = *(ulonglong *)(param_1 + 2);
  if (bVar6) {
    uVar5 = uVar1;
  }
  lpMem = *(undefined4 **)(param_1 + 4);
  if (bVar6) {
    lpMem = param_1 + 1;
  }
  uVar4 = 0x3b;
  if (!bVar6) {
    uVar4 = uVar1;
  }
  if (param_2 < uVar5) {
    return 0xffffffffffffffff;
  }
  if (param_2 < 0x3c) {
    if (uVar1 < 0x3c) {
      return 0xffffffffffffffff;
    }
    *param_1 = 0;
    FUN_140469a10(param_1 + 1,lpMem,uVar5 * 4);
    *(ulonglong *)(param_1 + 0x3c) = uVar5;
    FUN_14003cc97(lpMem,uVar4);
    return 0xffffffffffffffff;
  }
  if (uVar1 == param_2) {
    return 0xffffffffffffffff;
  }
  dwBytes = param_2 * 4;
  if (param_2 >> 0x3e != 0) {
    return 0;
  }
  if (dwBytes < 0x7ffffffffffffffd) {
    if (uVar1 < 0x3c) {
      pvVar2 = (LPVOID)FUN_140361f10(0,dwBytes);
      if (pvVar2 != (LPVOID)0x0) {
        FUN_140469a10(pvVar2,lpMem,uVar5 * 4);
LAB_140041680:
        *param_1 = 1;
        *(ulonglong *)(param_1 + 2) = uVar5;
        *(LPVOID *)(param_1 + 4) = pvVar2;
        *(ulonglong *)(param_1 + 0x3c) = param_2;
        return 0xffffffffffffffff;
      }
    }
    else {
      if (uVar1 >> 0x3e != 0) {
        return 0;
      }
      if (0x7ffffffffffffffc < uVar4 * 4) goto LAB_14004161a;
      hHeap = GetProcessHeap();
      pvVar2 = HeapReAlloc(hHeap,0,lpMem,dwBytes);
      if (pvVar2 != (LPVOID)0x0) goto LAB_140041680;
    }
    uVar3 = 4;
  }
  else {
LAB_14004161a:
    uVar3 = 0;
  }
  return uVar3;
}


