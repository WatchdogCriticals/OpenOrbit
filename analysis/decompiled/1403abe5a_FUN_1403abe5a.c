// FUN_1403abe5a @ 1403abe5a size=311

void FUN_1403abe5a(LPVOID param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  HANDLE hHeap;
  char *pcVar6;
  char *pcVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  
  FUN_1403abf91(*(undefined8 *)((longlong)param_1 + 0x30));
  uVar2 = *(ulonglong *)((longlong)param_1 + 0xa8);
  if (uVar2 != 0) {
    uVar3 = *(ulonglong *)((longlong)param_1 + 0x90);
    pcVar7 = *(char **)((longlong)param_1 + 0x98);
    uVar8 = uVar3;
    if (*(ulonglong *)((longlong)param_1 + 0xa0) < uVar3) {
      uVar8 = 0;
    }
    lVar5 = *(ulonglong *)((longlong)param_1 + 0xa0) - uVar8;
    lVar9 = uVar2 - (uVar3 - lVar5);
    if (uVar2 < uVar3 - lVar5 || lVar9 == 0) {
      lVar9 = 0;
      uVar3 = lVar5 + uVar2;
    }
    lVar10 = uVar3 - lVar5;
    if (lVar10 != 0) {
      pcVar6 = pcVar7 + lVar5 * 0xb0;
      do {
        if (*pcVar6 != -1) {
          FUN_1403abfcf(pcVar6);
        }
        pcVar6 = pcVar6 + 0xb0;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
    for (; lVar9 != 0; lVar9 = lVar9 + -1) {
      if (*pcVar7 != -1) {
        FUN_1403abfcf(pcVar7);
      }
      pcVar7 = pcVar7 + 0xb0;
    }
  }
  FUN_1400011d8(*(undefined8 *)((longlong)param_1 + 0x90),*(undefined8 *)((longlong)param_1 + 0x98),
                8,0xb0);
  FUN_1402d1bd1(*(undefined8 *)((longlong)param_1 + 0x40),*(undefined8 *)((longlong)param_1 + 0x48))
  ;
  lVar9 = *(longlong *)((longlong)param_1 + 0x70);
  if (lVar9 != 0) {
    puVar4 = *(undefined8 **)((longlong)param_1 + 0x78);
    if ((code *)*puVar4 != (code *)0x0) {
      (*(code *)*puVar4)(lVar9);
    }
    if (puVar4[1] != 0) {
      FUN_140006e1f(lVar9,puVar4[2]);
    }
  }
  if (param_1 != (LPVOID)0xffffffffffffffff) {
    plVar1 = (longlong *)((longlong)param_1 + 8);
    *plVar1 = *plVar1 + -1;
    if (*plVar1 == 0) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x0001403abf8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,param_1);
      return;
    }
  }
  return;
}


