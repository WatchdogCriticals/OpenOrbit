// FUN_1403ccd41 @ 1403ccd41 size=437

void FUN_1403ccd41(ulonglong *param_1)

{
  ushort uVar1;
  code *pcVar2;
  HANDLE pvVar3;
  ulonglong *puVar4;
  LPVOID lpMem;
  undefined **ppuVar5;
  LPVOID pvVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong local_48;
  
  uVar7 = param_1[8];
  uVar8 = *param_1;
  lpMem = (LPVOID)param_1[1];
  local_48 = uVar8;
  while( true ) {
    if (uVar7 == 0) {
      uVar7 = param_1[3];
      *param_1 = 0;
      if (local_48 != 1) {
        return;
      }
      if (lpMem == (LPVOID)0x0) {
        pvVar6 = (LPVOID)0x0;
        lpMem = (LPVOID)param_1[2];
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          lpMem = *(LPVOID *)((longlong)lpMem + 0x170);
        }
      }
      else {
        pvVar6 = (LPVOID)param_1[2];
      }
      FUN_1403d062c(lpMem,pvVar6);
      return;
    }
    uVar7 = uVar7 - 1;
    param_1[8] = uVar7;
    if ((uVar8 & 1) == 0) break;
    if (lpMem == (LPVOID)0x0) {
      lpMem = (LPVOID)param_1[2];
      for (uVar8 = param_1[3]; uVar8 != 0; uVar8 = uVar8 - 1) {
        lpMem = *(LPVOID *)((longlong)lpMem + 0x170);
      }
      *param_1 = 1;
      local_48 = 1;
      uVar9 = 0;
      uVar8 = 0;
    }
    else {
      uVar8 = param_1[2];
      uVar9 = param_1[3];
    }
    if (uVar9 < *(ushort *)((longlong)lpMem + 0x16a)) {
      pvVar6 = lpMem;
    }
    else {
      do {
        pvVar6 = *(LPVOID *)((longlong)lpMem + 0x160);
        if (pvVar6 == (LPVOID)0x0) {
          pvVar3 = GetProcessHeap();
          HeapFree(pvVar3,0,lpMem);
          ppuVar5 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566f50;
          goto LAB_1403ccee6;
        }
        uVar8 = uVar8 + 1;
        uVar1 = *(ushort *)((longlong)lpMem + 0x168);
        uVar9 = (ulonglong)uVar1;
        pvVar3 = GetProcessHeap();
        HeapFree(pvVar3,0,lpMem);
        lpMem = pvVar6;
      } while (*(ushort *)((longlong)pvVar6 + 0x16a) <= uVar1);
    }
    if (uVar8 == 0) {
      uVar8 = uVar9 + 1;
      lpMem = pvVar6;
    }
    else {
      puVar4 = (ulonglong *)((longlong)pvVar6 + uVar9 * 8 + 0x178);
      do {
        lpMem = (LPVOID)*puVar4;
        puVar4 = (ulonglong *)((longlong)lpMem + 0x170);
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      uVar8 = 0;
    }
    param_1[1] = (ulonglong)lpMem;
    param_1[2] = 0;
    param_1[3] = uVar8;
    FUN_1400011d8(*(undefined8 *)((longlong)pvVar6 + uVar9 * 0x20),
                  *(undefined8 *)((longlong)pvVar6 + uVar9 * 0x20 + 8),1,1);
    uVar8 = 1;
  }
  ppuVar5 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140566ac8;
LAB_1403ccee6:
  FUN_14046c1e0(ppuVar5);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


