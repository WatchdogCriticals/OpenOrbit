// FUN_14046d796 @ 14046d796 size=434

void FUN_14046d796(undefined4 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  HANDLE hHeap;
  LPVOID pvVar4;
  byte bVar5;
  ulonglong unaff_RBX;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined4 *lpMem;
  ulonglong uVar10;
  bool bVar11;
  
  uVar1 = *(ulonglong *)(param_1 + 0xfe);
  uVar7 = uVar1;
  if ((0xfd < uVar1) && (uVar7 = *(ulonglong *)(param_1 + 2), (longlong)uVar7 < 0)) {
    FUN_14046c280("capacity overflow",0x11,&PTR_s____cargo_registry_src_index_crat_1404d4340);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  lVar2 = 0x3f;
  if (uVar7 != 0) {
    for (; uVar7 >> lVar2 == 0; lVar2 = lVar2 + -1) {
    }
  }
  bVar5 = (char)lVar2 + 0x41;
  uVar9 = 1L << (bVar5 & 0x3f);
  bVar11 = uVar1 < 0xfe;
  uVar8 = *(ulonglong *)(param_1 + 2);
  if (bVar11) {
    uVar8 = uVar1;
  }
  lpMem = *(undefined4 **)(param_1 + 4);
  if (bVar11) {
    lpMem = param_1 + 1;
  }
  uVar10 = 0xfd;
  if (!bVar11) {
    uVar10 = uVar1;
  }
  uVar6 = 0xffffffffffffffff;
  if (uVar9 < uVar8) goto LAB_14046d813;
  if (uVar7 < 0x80) {
    if (0xfd < uVar1) {
      *param_1 = 0;
      FUN_140469a10(param_1 + 1,lpMem,uVar8 * 4);
      *(ulonglong *)(param_1 + 0xfe) = uVar8;
      FUN_14003cc97(lpMem,uVar10);
    }
    goto LAB_14046d813;
  }
  if (uVar9 == uVar10) goto LAB_14046d813;
  unaff_RBX = 4L << (bVar5 & 0x3f);
  if (uVar7 >> 0x3d != 0) {
    uVar6 = 0;
    goto LAB_14046d813;
  }
  if (unaff_RBX < 0x7ffffffffffffffd) {
    if (uVar1 < 0xfe) {
      pvVar4 = (LPVOID)FUN_140361f10(0,unaff_RBX);
      if (pvVar4 != (LPVOID)0x0) {
        FUN_140469a10(pvVar4,lpMem,uVar8 * 4);
LAB_14046d900:
        *param_1 = 1;
        *(ulonglong *)(param_1 + 2) = uVar8;
        *(LPVOID *)(param_1 + 4) = pvVar4;
        *(ulonglong *)(param_1 + 0xfe) = uVar9;
        goto LAB_14046d813;
      }
    }
    else {
      if (uVar1 >> 0x3e != 0) {
        uVar6 = 0;
        unaff_RBX = uVar10 * 4;
        goto LAB_14046d813;
      }
      if (0x7ffffffffffffffc < uVar10 * 4) goto LAB_14046d891;
      hHeap = GetProcessHeap();
      pvVar4 = HeapReAlloc(hHeap,0,lpMem,unaff_RBX);
      if (pvVar4 != (LPVOID)0x0) goto LAB_14046d900;
    }
    uVar6 = 4;
  }
  else {
LAB_14046d891:
    uVar6 = 0;
  }
LAB_14046d813:
  FUN_14003b3a2(uVar6,unaff_RBX);
  return;
}


