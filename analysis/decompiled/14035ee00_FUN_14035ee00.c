// FUN_14035ee00 @ 14035ee00 size=130

ulonglong FUN_14035ee00(longlong *param_1,undefined8 param_2,undefined4 *param_3)

{
  LPVOID lpMem;
  ulonglong uVar1;
  HANDLE hHeap;
  longlong *plVar2;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  longlong local_30;
  longlong *local_28;
  undefined8 local_20;
  
  local_20 = 0xfffffffffffffffe;
  local_48 = *param_3;
  uStack_44 = param_3[1];
  uStack_40 = param_3[2];
  uStack_3c = param_3[3];
  local_38 = *(undefined8 *)(param_3 + 4);
  local_30 = *param_1;
  plVar2 = (longlong *)0x0;
  if (local_30 != -1) {
    plVar2 = param_1;
  }
  local_28 = param_1;
  uVar1 = FUN_14035eef0(param_2,&local_48,(char)param_1[4],plVar2);
  if (0 < local_30) {
    lpMem = (LPVOID)local_28[1];
    uVar1 = uVar1 & 0xffffffff;
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return uVar1;
}


