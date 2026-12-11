// FUN_14037c060 @ 14037c060 size=161

ulonglong FUN_14037c060(longlong *param_1,undefined8 param_2,undefined4 *param_3)

{
  longlong lVar1;
  LPVOID lpMem;
  ulonglong uVar2;
  HANDLE hHeap;
  longlong *plVar3;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  longlong *local_30;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  local_48 = *param_3;
  uStack_44 = param_3[1];
  uStack_40 = param_3[2];
  uStack_3c = param_3[3];
  local_38 = *(undefined8 *)(param_3 + 4);
  lVar1 = *param_1;
  plVar3 = (longlong *)0x0;
  if (lVar1 != -1) {
    plVar3 = param_1;
  }
  local_30 = param_1;
  uVar2 = FUN_14035eef0(param_2,&local_48,(char)param_1[4],plVar3);
  lpMem = (LPVOID)local_30[1];
  if (lVar1 == -1) {
    if (((uint)lpMem & 3) - 2 < 2) {
      return uVar2;
    }
    if (((ulonglong)lpMem & 3) == 0) {
      return uVar2;
    }
    (**(code **)((longlong)lpMem + 0x17))((longlong)lpMem + -1);
  }
  else {
    if (lVar1 == 0) {
      return uVar2;
    }
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return uVar2 & 0xffffffff;
}


