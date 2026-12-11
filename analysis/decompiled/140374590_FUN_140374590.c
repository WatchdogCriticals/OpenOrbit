// FUN_140374590 @ 140374590 size=197

void FUN_140374590(undefined8 param_1)

{
  longlong lVar1;
  LPVOID pvVar2;
  longlong lVar3;
  longlong lVar4;
  HANDLE pvVar5;
  longlong *plVar6;
  longlong local_58 [2];
  longlong local_48;
  
  while( true ) {
    FUN_14036dfc0(local_58,param_1);
    lVar4 = local_48;
    lVar3 = local_58[0];
    if (local_58[0] == 0) break;
    lVar1 = local_58[0] + local_48 * 0x38;
    if (*(longlong *)(local_58[0] + 0x168 + local_48 * 0x38) != 0) {
      pvVar2 = *(LPVOID *)(lVar1 + 0x170);
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,0,pvVar2);
    }
    if (*(longlong *)(lVar1 + 0x188) != 0) {
      pvVar2 = *(LPVOID *)(lVar1 + 400);
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,0,pvVar2);
    }
    plVar6 = (longlong *)(lVar3 + lVar4 * 0x20);
    if (*plVar6 != 0) {
      pvVar2 = (LPVOID)plVar6[1];
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,0,pvVar2);
    }
  }
  return;
}


