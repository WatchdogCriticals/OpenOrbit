// FUN_1404313a4 @ 1404313a4 size=461

longlong FUN_1404313a4(longlong *param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  ushort uVar3;
  ushort uVar4;
  longlong lVar5;
  LPVOID lpMem;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  ulonglong uVar18;
  HANDLE hHeap;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  
  lVar5 = param_1[3];
  uVar3 = *(ushort *)(lVar5 + 0x16a);
  uVar21 = (ulonglong)uVar3;
  lpMem = (LPVOID)param_1[5];
  uVar4 = *(ushort *)((longlong)lpMem + 0x16a);
  uVar22 = (ulonglong)uVar4;
  uVar18 = uVar21 + uVar22 + 1;
  if (0xb < uVar18) {
    FUN_14046c120("assertion failed: new_left_len <= CAPACITY",0x2a,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576980);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  lVar6 = *param_1;
  uVar7 = param_1[1];
  lVar1 = uVar21 + 1;
  uVar20 = (ulonglong)*(ushort *)(lVar6 + 0x16a);
  uVar23 = param_1[2];
  *(short *)(lVar5 + 0x16a) = (short)uVar18;
  puVar2 = (undefined4 *)(lVar6 + uVar23 * 0x20);
  uVar10 = *puVar2;
  uVar11 = puVar2[1];
  uVar12 = puVar2[2];
  uVar13 = puVar2[3];
  uVar14 = puVar2[4];
  uVar15 = puVar2[5];
  uVar16 = puVar2[6];
  uVar17 = puVar2[7];
  FUN_140469a10(lVar6 + uVar23 * 0x20,puVar2 + 8,(~uVar23 + uVar20) * 0x20);
  lVar19 = (ulonglong)uVar3 * 0x20;
  puVar2 = (undefined4 *)(lVar5 + lVar19);
  *puVar2 = uVar10;
  puVar2[1] = uVar11;
  puVar2[2] = uVar12;
  puVar2[3] = uVar13;
  puVar2 = (undefined4 *)(lVar5 + 0x10 + lVar19);
  *puVar2 = uVar14;
  puVar2[1] = uVar15;
  puVar2[2] = uVar16;
  puVar2[3] = uVar17;
  FUN_140469a10((ulonglong)(uint)((int)lVar1 << 5) + lVar5,lpMem,(ulonglong)uVar4 << 5);
  FUN_140469a10(lVar6 + uVar23 * 8 + 0x178,lVar6 + uVar23 * 8 + 0x180,(~uVar23 + uVar20) * 8);
  if (uVar23 + 1 < uVar20) {
    do {
      lVar19 = *(longlong *)(lVar6 + 0x178 + uVar23 * 8);
      *(longlong *)(lVar19 + 0x160) = lVar6;
      uVar23 = uVar23 + 1;
      *(short *)(lVar19 + 0x168) = (short)uVar23;
    } while (uVar20 - 1 != uVar23);
  }
  *(short *)(lVar6 + 0x16a) = *(short *)(lVar6 + 0x16a) + -1;
  if (1 < uVar7) {
    FUN_140469a10(lVar5 + lVar1 * 8 + 0x170,(longlong)lpMem + 0x170,uVar22 * 8 + 8);
    lVar19 = 0;
    do {
      lVar8 = *(longlong *)(lVar5 + uVar21 * 8 + 0x178 + lVar19 * 8);
      *(longlong *)(lVar8 + 0x160) = lVar5;
      *(short *)(lVar8 + 0x168) = (short)lVar19 + (short)lVar1;
      lVar19 = lVar19 + 1;
    } while (uVar22 + 1 != lVar19);
  }
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,lpMem);
  return lVar6;
}


