// FUN_140479b65 @ 140479b65 size=169

void FUN_140479b65(undefined8 *param_1,longlong param_2,LPVOID param_3,SIZE_T param_4)

{
  longlong lVar1;
  longlong *plVar2;
  HANDLE hHeap;
  LPVOID pvVar3;
  LPVOID unaff_RBX;
  undefined8 uVar4;
  longlong local_30;
  longlong local_28;
  
  uVar4 = 1;
  if ((longlong)param_4 < 0) {
    lVar1 = 8;
    param_4 = 0;
  }
  else {
    if (param_2 == 0) {
      plVar2 = &local_30;
      param_2 = 0;
    }
    else {
      local_30 = 1;
      plVar2 = &local_28;
      unaff_RBX = param_3;
    }
    *plVar2 = param_2;
    if ((local_30 == 0) || (local_28 == 0)) {
      pvVar3 = (LPVOID)FUN_140361f10(0,param_4);
    }
    else {
      hHeap = GetProcessHeap();
      pvVar3 = HeapReAlloc(hHeap,0,unaff_RBX,param_4);
    }
    if (pvVar3 == (LPVOID)0x0) {
      param_1[1] = 1;
      lVar1 = 0x10;
    }
    else {
      param_1[1] = pvVar3;
      lVar1 = 0x10;
      uVar4 = 0;
    }
  }
  *(SIZE_T *)((longlong)param_1 + lVar1) = param_4;
  *param_1 = uVar4;
  return;
}


