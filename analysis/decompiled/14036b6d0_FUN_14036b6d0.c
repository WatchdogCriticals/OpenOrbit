// FUN_14036b6d0 @ 14036b6d0 size=280

void FUN_14036b6d0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  LPVOID pvVar3;
  longlong lVar4;
  HANDLE pvVar5;
  longlong *plVar6;
  longlong local_a0 [2];
  longlong local_90;
  ulonglong local_88 [3];
  longlong local_70;
  ulonglong local_68;
  undefined8 local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  lVar2 = *param_1;
  if (lVar2 == 0) {
    local_48 = 0;
  }
  else {
    local_70 = param_1[1];
    local_48 = param_1[2];
    local_88[1] = 0;
    local_60 = 0;
    local_88[2] = lVar2;
    local_58 = lVar2;
    local_50 = local_70;
  }
  local_88[0] = (ulonglong)(lVar2 != 0);
  local_68 = local_88[0];
  while( true ) {
    FUN_14036dfc0(local_a0,local_88);
    lVar4 = local_90;
    lVar2 = local_a0[0];
    if (local_a0[0] == 0) break;
    lVar1 = local_a0[0] + local_90 * 0x38;
    if (*(longlong *)(local_a0[0] + 0x168 + local_90 * 0x38) != 0) {
      pvVar3 = *(LPVOID *)(lVar1 + 0x170);
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,0,pvVar3);
    }
    if (*(longlong *)(lVar1 + 0x188) != 0) {
      pvVar3 = *(LPVOID *)(lVar1 + 400);
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,0,pvVar3);
    }
    plVar6 = (longlong *)(lVar2 + lVar4 * 0x20);
    if (*plVar6 != 0) {
      pvVar3 = (LPVOID)plVar6[1];
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,0,pvVar3);
    }
  }
  return;
}


