// FUN_14000ffb3 @ 14000ffb3 size=307

ulonglong FUN_14000ffb3(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  LPVOID pvVar2;
  longlong lVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  HANDLE pvVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined **ppuVar11;
  longlong lVar12;
  
  if (*param_2 == 2) {
    uVar10 = param_2[1];
  }
  else {
    uVar10 = param_2[2];
  }
  if (uVar10 != 0) {
    uVar8 = *(ulonglong *)(param_1 + 0x168);
    if ((uVar8 == 0xf) || (0x80000000U - *(longlong *)(param_1 + 0x170) < uVar10)) {
      uVar10 = 0;
      if ((*param_2 == 0) && (param_2[2] != 0)) {
        pvVar2 = (LPVOID)param_2[1];
        pvVar7 = GetProcessHeap();
        uVar10 = 0;
        HeapFree(pvVar7,0,pvVar2);
      }
      goto LAB_1400100b7;
    }
    if (0xe < uVar8) {
      ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404afe80;
      uVar9 = 0xf;
LAB_1400100df:
      FUN_14046c139(uVar8,uVar9,ppuVar11);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    plVar1 = (longlong *)(param_1 + uVar8 * 0x18);
    if ((*plVar1 == 0) && (plVar1[2] != 0)) {
      pvVar2 = (LPVOID)plVar1[1];
      pvVar7 = GetProcessHeap();
      HeapFree(pvVar7,0,pvVar2);
    }
    plVar1[2] = param_2[2];
    uVar5 = *(undefined4 *)((longlong)param_2 + 4);
    lVar3 = param_2[1];
    uVar6 = *(undefined4 *)((longlong)param_2 + 0xc);
    *(int *)plVar1 = (int)*param_2;
    *(undefined4 *)((longlong)plVar1 + 4) = uVar5;
    *(int *)(plVar1 + 1) = (int)lVar3;
    *(undefined4 *)((longlong)plVar1 + 0xc) = uVar6;
    lVar3 = *(longlong *)(param_1 + 0x168);
    uVar8 = lVar3 + 1;
    *(ulonglong *)(param_1 + 0x168) = uVar8;
    lVar12 = uVar10 + *(longlong *)(param_1 + 0x170);
    *(longlong *)(param_1 + 0x170) = lVar12;
    if (0xf < uVar8) {
      ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1404afe98;
      uVar9 = 0x10;
      goto LAB_1400100df;
    }
    *(int *)(param_1 + 0x27c + lVar3 * 4) = (int)lVar12;
    *(undefined4 *)(param_1 + 0x2d8) = 0xff;
  }
  uVar10 = CONCAT71((int7)((ulonglong)param_1 >> 8),1);
LAB_1400100b7:
  return uVar10 & 0xffffffff;
}


