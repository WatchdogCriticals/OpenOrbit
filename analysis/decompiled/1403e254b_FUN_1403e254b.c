// FUN_1403e254b @ 1403e254b size=1248

void FUN_1403e254b(longlong *param_1,longlong param_2)

{
  LPVOID pvVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  HANDLE pvVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  FUN_1400102bc();
  local_58 = 0;
  local_50 = 1;
  local_48 = 0;
  lVar4 = FUN_140001321();
  pvVar1 = (LPVOID)param_1[0x85];
  param_1[0x85] = lVar4;
  lVar4 = param_1[0x86];
  param_1[0x86] = param_2;
  if (lVar4 != 0) {
    pvVar5 = GetProcessHeap();
    param_2 = 0;
    HeapFree(pvVar5,0,pvVar1);
  }
  local_58 = 0;
  local_50 = 4;
  local_48 = 0;
  lVar4 = FUN_14000ef9c();
  pvVar1 = (LPVOID)param_1[0x7a];
  param_1[0x7a] = lVar4;
  lVar4 = param_1[0x7b];
  param_1[0x7b] = param_2;
  if (lVar4 != 0) {
    pvVar5 = GetProcessHeap();
    param_2 = 0;
    HeapFree(pvVar5,0,pvVar1);
  }
  local_58 = 0;
  local_50 = 4;
  local_48 = 0;
  lVar4 = FUN_14000ef9c();
  pvVar1 = (LPVOID)param_1[0x7c];
  param_1[0x7c] = lVar4;
  lVar4 = param_1[0x7d];
  param_1[0x7d] = param_2;
  if (lVar4 != 0) {
    pvVar5 = GetProcessHeap();
    param_2 = 0;
    HeapFree(pvVar5,0,pvVar1);
  }
  local_58 = 0;
  local_50 = 4;
  local_48 = 0;
  lVar4 = FUN_14000ef9c();
  pvVar1 = (LPVOID)param_1[0x99];
  param_1[0x99] = lVar4;
  lVar4 = param_1[0x9a];
  param_1[0x9a] = param_2;
  if (lVar4 != 0) {
    pvVar5 = GetProcessHeap();
    param_2 = 0;
    HeapFree(pvVar5,0,pvVar1);
  }
  local_58 = 0;
  local_50 = 1;
  local_48 = 0;
  lVar4 = FUN_140001321();
  pvVar1 = (LPVOID)param_1[0x9b];
  param_1[0x9b] = lVar4;
  lVar4 = param_1[0x9c];
  param_1[0x9c] = param_2;
  if (lVar4 != 0) {
    pvVar5 = GetProcessHeap();
    param_2 = 0;
    HeapFree(pvVar5,0,pvVar1);
  }
  uVar2 = param_1[0x2d];
  uVar6 = 0xf;
  if (uVar2 < 0xf) {
    uVar6 = uVar2;
  }
  if (uVar2 != 0) {
    plVar8 = param_1;
    do {
      local_58 = 0;
      local_50 = 1;
      local_48 = 0;
      lVar7 = FUN_140001321(&local_58);
      pvVar1 = (LPVOID)plVar8[1];
      lVar4 = plVar8[2];
      lVar3 = *plVar8;
      *plVar8 = 0;
      plVar8[1] = lVar7;
      plVar8[2] = param_2;
      if ((lVar3 == 0) && (lVar4 != 0)) {
        pvVar5 = GetProcessHeap();
        param_2 = 0;
        HeapFree(pvVar5,0,pvVar1);
      }
      plVar8 = plVar8 + 3;
    } while (plVar8 != param_1 + (uVar6 * 3 & 0xffffffff));
  }
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  local_58 = 0;
  local_50 = 1;
  local_48 = 0;
  lVar7 = FUN_140001321();
  pvVar1 = (LPVOID)param_1[0x5d];
  lVar4 = param_1[0x5e];
  lVar3 = param_1[0x5c];
  param_1[0x5c] = 0;
  param_1[0x5d] = lVar7;
  param_1[0x5e] = param_2;
  if ((lVar3 == 0) && (lVar4 != 0)) {
    pvVar5 = GetProcessHeap();
    param_2 = 0;
    HeapFree(pvVar5,0,pvVar1);
  }
  local_58 = 0;
  local_50 = 4;
  local_48 = 0;
  lVar4 = FUN_14000ef9c();
  pvVar1 = (LPVOID)param_1[0x5f];
  param_1[0x5f] = lVar4;
  lVar4 = param_1[0x60];
  param_1[0x60] = param_2;
  if (lVar4 != 0) {
    pvVar5 = GetProcessHeap();
    HeapFree(pvVar5,0,pvVar1);
  }
  if (param_1[0x86] != 0) {
    pvVar1 = (LPVOID)param_1[0x85];
    pvVar5 = GetProcessHeap();
    HeapFree(pvVar5,0,pvVar1);
  }
  FUN_1403e2a2b(param_1 + 0x88);
  FUN_1403e2a2b(param_1 + 0x8d);
  FUN_1403e2a2b(param_1 + 0x92);
  if (param_1[0x7b] != 0) {
    pvVar1 = (LPVOID)param_1[0x7a];
    pvVar5 = GetProcessHeap();
    HeapFree(pvVar5,0,pvVar1);
  }
  if (param_1[0x7d] != 0) {
    pvVar1 = (LPVOID)param_1[0x7c];
    pvVar5 = GetProcessHeap();
    HeapFree(pvVar5,0,pvVar1);
  }
  if (param_1[0x98] != 0) {
    pvVar1 = (LPVOID)param_1[0x97];
    pvVar5 = GetProcessHeap();
    HeapFree(pvVar5,0,pvVar1);
  }
  if (param_1[0x9a] != 0) {
    pvVar1 = (LPVOID)param_1[0x99];
    pvVar5 = GetProcessHeap();
    HeapFree(pvVar5,0,pvVar1);
  }
  if (param_1[0x9c] != 0) {
    pvVar1 = (LPVOID)param_1[0x9b];
    pvVar5 = GetProcessHeap();
    HeapFree(pvVar5,0,pvVar1);
  }
  lVar4 = 0x10;
  do {
    if ((*(longlong *)((longlong)param_1 + lVar4 + -0x10) == 0) &&
       (*(longlong *)((longlong)param_1 + lVar4) != 0)) {
      pvVar1 = *(LPVOID *)((longlong)param_1 + lVar4 + -8);
      pvVar5 = GetProcessHeap();
      HeapFree(pvVar5,0,pvVar1);
    }
    lVar4 = lVar4 + 0x18;
  } while (lVar4 != 0x178);
  if ((param_1[0x5c] == 0) && (param_1[0x5e] != 0)) {
    pvVar1 = (LPVOID)param_1[0x5d];
    pvVar5 = GetProcessHeap();
    HeapFree(pvVar5,0,pvVar1);
  }
  if (param_1[0x60] != 0) {
    pvVar1 = (LPVOID)param_1[0x5f];
    pvVar5 = GetProcessHeap();
    HeapFree(pvVar5,0,pvVar1);
  }
  if (param_1[0x9e] != 0) {
    pvVar1 = (LPVOID)param_1[0x9d];
    pvVar5 = GetProcessHeap();
    HeapFree(pvVar5,0,pvVar1);
  }
  if (param_1[0xa0] == 0) {
    return;
  }
  pvVar1 = (LPVOID)param_1[0x9f];
  pvVar5 = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403e2a13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(pvVar5,0,pvVar1);
  return;
}


