// FUN_14036dfc0 @ 14036dfc0 size=552

void FUN_14036dfc0(longlong *param_1,longlong *param_2)

{
  ushort uVar1;
  code *pcVar2;
  longlong lVar3;
  HANDLE pvVar4;
  LPVOID pvVar5;
  longlong lVar6;
  LPVOID pvVar7;
  LPVOID lpMem;
  longlong *plVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  if (param_2[8] == 0) {
    lVar6 = *param_2;
    pvVar7 = (LPVOID)param_2[1];
    lVar3 = param_2[3];
    *param_2 = 0;
    if (lVar6 == 1) {
      pvVar5 = (LPVOID)param_2[2];
      if (pvVar7 == (LPVOID)0x0) {
        for (; pvVar7 = pvVar5, lVar3 != 0; lVar3 = lVar3 + -1) {
          pvVar5 = *(LPVOID *)((longlong)pvVar7 + 0x3d8);
        }
      }
      pvVar5 = *(LPVOID *)((longlong)pvVar7 + 0x160);
      lpMem = pvVar7;
      if (*(LPVOID *)((longlong)pvVar7 + 0x160) != (LPVOID)0x0) {
        do {
          pvVar7 = pvVar5;
          pvVar4 = GetProcessHeap();
          HeapFree(pvVar4,0,lpMem);
          pvVar5 = *(LPVOID *)((longlong)pvVar7 + 0x160);
          lpMem = pvVar7;
        } while (*(LPVOID *)((longlong)pvVar7 + 0x160) != (LPVOID)0x0);
      }
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,pvVar7);
    }
    *param_1 = 0;
    return;
  }
  param_2[8] = param_2[8] + -1;
  if ((int)*param_2 != 1) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140566ac8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  pvVar7 = (LPVOID)param_2[1];
  if (pvVar7 == (LPVOID)0x0) {
    pvVar7 = (LPVOID)param_2[2];
    for (lVar6 = param_2[3]; lVar6 != 0; lVar6 = lVar6 + -1) {
      pvVar7 = *(LPVOID *)((longlong)pvVar7 + 0x3d8);
    }
    *param_2 = 1;
    uVar10 = 0;
    lVar6 = 0;
  }
  else {
    lVar6 = param_2[2];
    uVar10 = param_2[3];
  }
  if (*(ushort *)((longlong)pvVar7 + 0x3d2) <= uVar10) {
    pvVar5 = pvVar7;
    do {
      pvVar7 = *(LPVOID *)((longlong)pvVar5 + 0x160);
      if (pvVar7 == (LPVOID)0x0) {
        pvVar4 = GetProcessHeap();
        HeapFree(pvVar4,0,pvVar5);
        FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140566f50);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      lVar6 = lVar6 + 1;
      uVar1 = *(ushort *)((longlong)pvVar5 + 0x3d0);
      uVar10 = (ulonglong)uVar1;
      pvVar4 = GetProcessHeap();
      HeapFree(pvVar4,0,pvVar5);
      pvVar5 = pvVar7;
    } while (*(ushort *)((longlong)pvVar7 + 0x3d2) <= uVar1);
  }
  if (lVar6 == 0) {
    lVar3 = uVar10 + 1;
    pvVar5 = pvVar7;
  }
  else {
    plVar8 = (longlong *)((longlong)pvVar7 + uVar10 * 8 + 0x3e0);
    lVar3 = 0;
    lVar9 = lVar6;
    do {
      pvVar5 = (LPVOID)*plVar8;
      plVar8 = (longlong *)((longlong)pvVar5 + 0x3d8);
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
  }
  param_2[1] = (longlong)pvVar5;
  param_2[2] = 0;
  param_2[3] = lVar3;
  *param_1 = (longlong)pvVar7;
  param_1[1] = lVar6;
  param_1[2] = uVar10;
  return;
}


