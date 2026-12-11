// FUN_14007d7f2 @ 14007d7f2 size=563

longlong FUN_14007d7f2(longlong *param_1)

{
  longlong lVar1;
  ushort uVar2;
  undefined4 uVar3;
  longlong lVar4;
  LPVOID lpMem;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  code *pcVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  HANDLE hHeap;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined8 local_98 [11];
  
  lVar4 = param_1[3];
  uVar15 = (ulonglong)*(ushort *)(lVar4 + 0x3fe);
  lpMem = (LPVOID)param_1[5];
  uVar2 = *(ushort *)((longlong)lpMem + 0x3fe);
  uVar18 = (ulonglong)uVar2;
  uVar9 = uVar15 + uVar18 + 1;
  if (0xb < uVar9) {
    FUN_14046c120("assertion failed: new_left_len <= CAPACITY",0x2a,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576980);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  lVar5 = *param_1;
  uVar6 = param_1[1];
  lVar1 = uVar15 + 1;
  uVar17 = (ulonglong)*(ushort *)(lVar5 + 0x3fe);
  uVar16 = param_1[2];
  *(short *)(lVar4 + 0x3fe) = (short)uVar9;
  lVar12 = lVar5 + uVar16 * 4;
  uVar3 = *(undefined4 *)(lVar12 + 0x3d0);
  lVar10 = ~uVar16 + uVar17;
  FUN_140469a10(lVar12 + 0x3d0,lVar5 + uVar16 * 4 + 0x3d4,lVar10 * 4);
  *(undefined4 *)(lVar4 + 0x3d0 + uVar15 * 4) = uVar3;
  FUN_140469a10(lVar1 * 4 + 0x3d0 + lVar4,(longlong)lpMem + 0x3d0,(uint)uVar2 * 4);
  puVar11 = (undefined8 *)(lVar5 + uVar16 * 0x58 + 8);
  puVar13 = puVar11;
  puVar14 = local_98;
  for (lVar12 = 0xb; lVar12 != 0; lVar12 = lVar12 + -1) {
    *puVar14 = *puVar13;
    puVar13 = puVar13 + 1;
    puVar14 = puVar14 + 1;
  }
  FUN_140469a10(puVar11,uVar16 * 0x58 + lVar5 + 0x60,lVar10 * 0x58);
  puVar13 = (undefined8 *)(uVar15 * 0x58 + lVar4);
  puVar14 = local_98;
  for (lVar12 = 0xb; puVar13 = puVar13 + 1, lVar12 != 0; lVar12 = lVar12 + -1) {
    *puVar13 = *puVar14;
    puVar14 = puVar14 + 1;
  }
  FUN_140469a10(lVar1 * 0x58 + lVar4 + 8,(longlong)lpMem + 8,uVar18 * 0x58);
  FUN_140469a10(lVar5 + uVar16 * 8 + 0x408,lVar5 + uVar16 * 8 + 0x410,lVar10 * 8);
  if (uVar16 + 1 < uVar17) {
    do {
      plVar7 = *(longlong **)(lVar5 + 0x408 + uVar16 * 8);
      *plVar7 = lVar5;
      uVar16 = uVar16 + 1;
      *(short *)((longlong)plVar7 + 0x3fc) = (short)uVar16;
    } while (uVar17 - 1 != uVar16);
  }
  *(short *)(lVar5 + 0x3fe) = *(short *)(lVar5 + 0x3fe) + -1;
  if (1 < uVar6) {
    FUN_140469a10(lVar1 * 8 + lVar4 + 0x400,(longlong)lpMem + 0x400,uVar18 * 8 + 8);
    lVar12 = 0;
    do {
      plVar7 = *(longlong **)(uVar15 * 8 + 0x408 + lVar4 + lVar12 * 8);
      *plVar7 = lVar4;
      *(short *)((longlong)plVar7 + 0x3fc) = (short)lVar1 + (short)lVar12;
      lVar12 = lVar12 + 1;
    } while (uVar18 + 1 != lVar12);
  }
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,lpMem);
  return lVar5;
}


