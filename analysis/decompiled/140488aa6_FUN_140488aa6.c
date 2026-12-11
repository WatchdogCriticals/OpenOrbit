// FUN_140488aa6 @ 140488aa6 size=211

void FUN_140488aa6(undefined8 *param_1,longlong param_2,LPVOID param_3,ulonglong param_4)

{
  longlong lVar1;
  HANDLE hHeap;
  undefined1 *puVar2;
  longlong *plVar3;
  LPVOID unaff_RBX;
  SIZE_T dwBytes;
  undefined8 uVar4;
  longlong local_30;
  longlong local_28;
  
  uVar4 = 1;
  if (0x13b13b13b13b13b < param_4) {
    lVar1 = 8;
    dwBytes = 0;
    goto LAB_140488b61;
  }
  if (param_2 == 0) {
    plVar3 = &local_30;
    param_2 = 0;
  }
  else {
    param_2 = param_2 * 0x68;
    local_30 = 8;
    plVar3 = &local_28;
    unaff_RBX = param_3;
  }
  dwBytes = param_4 * 0x68;
  *plVar3 = param_2;
  if (local_30 == 0) {
    if (dwBytes != 0) {
LAB_140488b37:
      puVar2 = (undefined1 *)FUN_140361f10(0,dwBytes);
      goto LAB_140488b41;
    }
    puVar2 = &DAT_00000008;
  }
  else {
    if (local_28 == 0) {
      if (dwBytes != 0) goto LAB_140488b37;
      puVar2 = &DAT_00000008;
    }
    else {
      hHeap = GetProcessHeap();
      puVar2 = HeapReAlloc(hHeap,0,unaff_RBX,dwBytes);
    }
LAB_140488b41:
    if (puVar2 == (undefined1 *)0x0) {
      param_1[1] = 8;
      lVar1 = 0x10;
      goto LAB_140488b61;
    }
  }
  param_1[1] = puVar2;
  lVar1 = 0x10;
  uVar4 = 0;
LAB_140488b61:
  *(SIZE_T *)((longlong)param_1 + lVar1) = dwBytes;
  *param_1 = uVar4;
  return;
}


