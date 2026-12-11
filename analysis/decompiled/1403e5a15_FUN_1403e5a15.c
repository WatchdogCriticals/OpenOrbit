// FUN_1403e5a15 @ 1403e5a15 size=991

void FUN_1403e5a15(char *param_1)

{
  longlong *plVar1;
  undefined8 *lpMem;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  int *lpMem_00;
  longlong lVar5;
  HANDLE pvVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  
  if (*param_1 != -1) {
    FUN_1403e5f23(param_1);
    return;
  }
  plVar1 = *(longlong **)(param_1 + 8);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_140409b99();
  }
  lpMem = *(undefined8 **)(param_1 + 0x10);
  puVar2 = (undefined8 *)lpMem[4];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(lpMem[3]);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(lpMem[3],puVar2[2]);
  }
  lVar8 = lpMem[1];
  lVar3 = lpMem[2];
  if (lVar3 != 0) {
    lVar9 = 0;
    do {
      lVar5 = lVar9 * 0x40;
      lVar10 = *(longlong *)(lVar8 + 0x10 + lVar5);
      lVar4 = *(longlong *)(lVar8 + 0x18 + lVar5);
      if (lVar4 != 0) {
        lVar7 = 0;
        do {
          lpMem_00 = *(int **)(lVar10 + lVar7 * 8);
          plVar1 = *(longlong **)(lpMem_00 + 0x110);
          LOCK();
          *plVar1 = *plVar1 + -1;
          UNLOCK();
          if (*plVar1 == 0) {
            FUN_1402ae95e(*(undefined8 *)(lpMem_00 + 0x110));
          }
          FUN_1400011d8(*(undefined8 *)(lpMem_00 + 0x108),*(undefined8 *)(lpMem_00 + 0x10a),8,8);
          if (*(longlong *)(lpMem_00 + 0x112) != -1) {
            FUN_1400011d8(*(longlong *)(lpMem_00 + 0x112),*(undefined8 *)(lpMem_00 + 0x114),8,0x10);
            FUN_1402aee46(lpMem_00 + 0x118);
            FUN_1402aee46(lpMem_00 + 0x130);
          }
          if (*(longlong *)(lpMem_00 + 0x148) != -1) {
            FUN_1400011d8(*(longlong *)(lpMem_00 + 0x148),*(undefined8 *)(lpMem_00 + 0x14a),8,0x10);
            FUN_1400011d8(*(undefined8 *)(lpMem_00 + 0x14e),*(undefined8 *)(lpMem_00 + 0x150),8,8);
          }
          if (*(longlong *)(lpMem_00 + 0x156) != -1) {
            FUN_1400011d8(*(longlong *)(lpMem_00 + 0x156),*(undefined8 *)(lpMem_00 + 0x158),8,8);
          }
          if (*lpMem_00 != 2) {
            FUN_1402aee9d(lpMem_00);
            FUN_1402aee9d(lpMem_00 + 0x58);
          }
          if (lpMem_00[0xb0] != 2) {
            FUN_1402aee9d(lpMem_00 + 0xb0);
          }
          lVar7 = lVar7 + 1;
          pvVar6 = GetProcessHeap();
          HeapFree(pvVar6,0,lpMem_00);
        } while (lVar4 != lVar7);
        lVar10 = *(longlong *)(lVar8 + lVar5 + 0x10);
      }
      lVar9 = lVar9 + 1;
      FUN_1400011d8(*(undefined8 *)(lVar8 + lVar5 + 8),lVar10,8,8);
    } while (lVar9 != lVar3);
    lVar8 = lpMem[1];
  }
  FUN_1400011d8(*lpMem,lVar8,0x40,0x40);
  if (*(int *)(lpMem + 6) != -1) {
    plVar1 = (longlong *)lpMem[0x8e];
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_1402ae95e(lpMem[0x8e]);
    }
    FUN_1400011d8(lpMem[0x8a],lpMem[0x8b],8,8);
    if (lpMem[0x8f] != -1) {
      FUN_1400011d8(lpMem[0x8f],lpMem[0x90],8,0x10);
      FUN_1403e5df4(lpMem + 0x92);
      FUN_1400011d8(lpMem[0x99],lpMem[0x9a],8,8);
      FUN_1403e5df4(lpMem + 0x9e);
      FUN_1400011d8(lpMem[0xa5],lpMem[0xa6],8,8);
    }
    if (lpMem[0xaa] != -1) {
      FUN_1400011d8(lpMem[0xaa],lpMem[0xab],8,0x10);
      FUN_1400011d8(lpMem[0xad],lpMem[0xae],8,8);
    }
    if (lpMem[0xb1] != -1) {
      FUN_1400011d8(lpMem[0xb1],lpMem[0xb2],8,8);
    }
    if (*(int *)(lpMem + 6) != 2) {
      FUN_1403e5e32(lpMem + 6);
      FUN_1403e5e32(lpMem + 0x32);
    }
    if (*(int *)(lpMem + 0x5e) != 2) {
      FUN_1403e5e32(lpMem + 0x5e);
    }
  }
  pvVar6 = GetProcessHeap();
  HeapFree(pvVar6,0,lpMem);
  plVar1 = *(longlong **)(param_1 + 0x18);
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1402b1afa(plVar1,*(undefined8 *)(param_1 + 0x20));
    return;
  }
  return;
}


