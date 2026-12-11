// FUN_1402fd605 @ 1402fd605 size=148

ulonglong * FUN_1402fd605(ulonglong *param_1,LPVOID param_2)

{
  HANDLE hHeap;
  longlong lVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  longlong local_150;
  undefined1 local_148 [64];
  ulonglong local_108 [29];
  
  FUN_140469a10(local_108,param_2,0xe0);
  FUN_1402ea0cd(&local_150,local_108);
  local_108[8] = (ulonglong)*(byte *)(local_150 + 0x59);
  local_108[6] = 0;
  local_108[7] = 0;
  local_108[4] = 0;
  local_108[5] = 0;
  local_108[2] = 0;
  local_108[3] = 0;
  local_108[0] = 0;
  local_108[1] = 0;
  FUN_140469a10(local_108,local_148);
  puVar2 = local_108;
  puVar3 = param_1;
  for (lVar1 = 9; lVar1 != 0; lVar1 = lVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


