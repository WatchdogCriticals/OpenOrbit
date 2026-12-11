// FUN_14046a710 @ 14046a710 size=149

void FUN_14046a710(undefined8 *param_1,longlong param_2,LPVOID param_3,SIZE_T param_4)

{
  HANDLE hHeap;
  LPVOID pvVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  uVar3 = 1;
  if ((longlong)param_4 < 0) {
    lVar2 = 8;
    param_4 = 0;
    goto LAB_14046a793;
  }
  if (param_2 == 0) {
    if (param_4 != 0) {
      pvVar1 = (LPVOID)FUN_140361f10(0,param_4);
      goto joined_r0x00014046a771;
    }
    pvVar1 = (LPVOID)0x1;
  }
  else {
    hHeap = GetProcessHeap();
    pvVar1 = HeapReAlloc(hHeap,0,param_3,param_4);
joined_r0x00014046a771:
    if (pvVar1 == (LPVOID)0x0) {
      param_1[1] = 1;
      lVar2 = 0x10;
      goto LAB_14046a793;
    }
  }
  param_1[1] = pvVar1;
  lVar2 = 0x10;
  uVar3 = 0;
LAB_14046a793:
  *(SIZE_T *)((longlong)param_1 + lVar2) = param_4;
  *param_1 = uVar3;
  return;
}


