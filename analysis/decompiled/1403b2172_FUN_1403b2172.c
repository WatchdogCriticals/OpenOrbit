// FUN_1403b2172 @ 1403b2172 size=530

longlong FUN_1403b2172(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar5;
  longlong lVar6;
  LPVOID lpMem;
  longlong lVar7;
  ulonglong uVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  HANDLE hHeap;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  
  lVar6 = param_1[3];
  uVar3 = *(ushort *)(lVar6 + 0xe6);
  uVar18 = (ulonglong)uVar3;
  lpMem = (LPVOID)param_1[5];
  uVar4 = *(ushort *)((longlong)lpMem + 0xe6);
  uVar16 = (ulonglong)uVar4;
  uVar12 = uVar18 + uVar16 + 1;
  if (0xb < uVar12) {
    FUN_14046c120("assertion failed: new_left_len <= CAPACITY",0x2a,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576980);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  lVar7 = *param_1;
  uVar8 = param_1[1];
  lVar1 = uVar18 + 1;
  uVar15 = (ulonglong)*(ushort *)(lVar7 + 0xe6);
  uVar17 = param_1[2];
  *(short *)(lVar6 + 0xe6) = (short)uVar12;
  lVar13 = lVar7 + uVar17 * 4;
  uVar5 = *(undefined4 *)(lVar13 + 0xb8);
  lVar14 = ~uVar17 + uVar15;
  FUN_140469a10(lVar13 + 0xb8,lVar7 + uVar17 * 4 + 0xbc,lVar14 * 4);
  *(undefined4 *)(lVar6 + 0xb8 + uVar18 * 4) = uVar5;
  FUN_140469a10(lVar6 + lVar1 * 4 + 0xb8,(longlong)lpMem + 0xb8,(uint)uVar4 * 4);
  puVar2 = (undefined8 *)(lVar7 + uVar17 * 0x10);
  uVar10 = *puVar2;
  uVar11 = puVar2[1];
  FUN_140469a10(lVar7 + uVar17 * 0x10,puVar2 + 2,lVar14 * 0x10);
  puVar2 = (undefined8 *)(lVar6 + (ulonglong)uVar3 * 0x10);
  *puVar2 = uVar10;
  puVar2[1] = uVar11;
  FUN_140469a10((ulonglong)(uint)((int)lVar1 << 4) + lVar6,lpMem,(ulonglong)uVar4 << 4);
  FUN_140469a10(lVar7 + uVar17 * 8 + 0xf0,lVar7 + uVar17 * 8 + 0xf8,lVar14 * 8);
  if (uVar17 + 1 < uVar15) {
    do {
      lVar13 = *(longlong *)(lVar7 + 0xf0 + uVar17 * 8);
      *(longlong *)(lVar13 + 0xb0) = lVar7;
      uVar17 = uVar17 + 1;
      *(short *)(lVar13 + 0xe4) = (short)uVar17;
    } while (uVar15 - 1 != uVar17);
  }
  *(short *)(lVar7 + 0xe6) = *(short *)(lVar7 + 0xe6) + -1;
  if (1 < uVar8) {
    FUN_140469a10(lVar6 + lVar1 * 8 + 0xe8,(longlong)lpMem + 0xe8,uVar16 * 8 + 8);
    lVar13 = 0;
    do {
      lVar14 = *(longlong *)(lVar6 + uVar18 * 8 + 0xf0 + lVar13 * 8);
      *(longlong *)(lVar14 + 0xb0) = lVar6;
      *(short *)(lVar14 + 0xe4) = (short)lVar13 + (short)lVar1;
      lVar13 = lVar13 + 1;
    } while (uVar16 + 1 != lVar13);
  }
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,lpMem);
  return lVar7;
}


