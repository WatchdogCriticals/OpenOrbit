// FUN_14036d9c0 @ 14036d9c0 size=764

void FUN_14036d9c0(longlong *param_1,longlong *param_2,ulonglong param_3,ulonglong param_4)

{
  longlong lVar1;
  undefined4 *puVar2;
  ushort uVar3;
  ushort uVar4;
  longlong lVar5;
  LPVOID lpMem;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 uVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  ulonglong uVar22;
  longlong lVar23;
  longlong lVar24;
  HANDLE hHeap;
  longlong lVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  
  lVar5 = param_2[3];
  uVar3 = *(ushort *)(lVar5 + 0x3d2);
  uVar26 = (ulonglong)uVar3;
  uVar22 = uVar26;
  if (param_3 == 1) {
    uVar22 = (ulonglong)*(ushort *)(param_2[5] + 0x3d2);
  }
  if (uVar22 < param_4) {
    FUN_14046c120("assertion failed: match track_edge_idx {\n    LeftOrRight::Left(idx) => idx <= old_left_len,\n    LeftOrRight::Right(idx) => idx <= right_len,\n}"
                  ,0x8e,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140576938);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  lpMem = (LPVOID)param_2[5];
  uVar4 = *(ushort *)((longlong)lpMem + 0x3d2);
  uVar27 = (ulonglong)uVar4;
  uVar22 = uVar26 + uVar27 + 1;
  if (0xb < uVar22) {
    FUN_14046c120("assertion failed: new_left_len <= CAPACITY",0x2a,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576980);
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  }
  lVar25 = *param_2;
  uVar6 = param_2[1];
  lVar7 = param_2[4];
  lVar1 = uVar26 + 1;
  uVar28 = (ulonglong)*(ushort *)(lVar25 + 0x3d2);
  uVar29 = param_2[2];
  *(short *)(lVar5 + 0x3d2) = (short)uVar22;
  lVar23 = uVar29 * 0x38;
  uVar8 = *(undefined8 *)(lVar25 + 0x198 + lVar23);
  puVar2 = (undefined4 *)(lVar25 + 0x168 + lVar23);
  uVar10 = *puVar2;
  uVar11 = puVar2[1];
  uVar12 = puVar2[2];
  uVar13 = puVar2[3];
  puVar2 = (undefined4 *)(lVar25 + 0x178 + lVar23);
  uVar14 = *puVar2;
  uVar15 = puVar2[1];
  uVar16 = puVar2[2];
  uVar17 = puVar2[3];
  puVar2 = (undefined4 *)(lVar25 + 0x188 + lVar23);
  uVar18 = *puVar2;
  uVar19 = puVar2[1];
  uVar20 = puVar2[2];
  uVar21 = puVar2[3];
  lVar24 = ~uVar29 + uVar28;
  FUN_140469a10(lVar25 + lVar23 + 0x168,lVar25 + 0x1a0 + lVar23,lVar24 * 0x38);
  lVar23 = uVar26 * 0x38;
  puVar2 = (undefined4 *)(lVar5 + 0x168 + lVar23);
  *puVar2 = uVar10;
  puVar2[1] = uVar11;
  puVar2[2] = uVar12;
  puVar2[3] = uVar13;
  puVar2 = (undefined4 *)(lVar5 + 0x178 + lVar23);
  *puVar2 = uVar14;
  puVar2[1] = uVar15;
  puVar2[2] = uVar16;
  puVar2[3] = uVar17;
  puVar2 = (undefined4 *)(lVar5 + 0x188 + lVar23);
  *puVar2 = uVar18;
  puVar2[1] = uVar19;
  puVar2[2] = uVar20;
  puVar2[3] = uVar21;
  *(undefined8 *)(lVar5 + 0x198 + lVar23) = uVar8;
  FUN_140469a10(lVar5 + lVar1 * 0x38 + 0x168,(longlong)lpMem + 0x168,uVar27 * 0x38);
  lVar23 = uVar29 * 0x20;
  puVar2 = (undefined4 *)(lVar25 + lVar23);
  uVar10 = *puVar2;
  uVar11 = puVar2[1];
  uVar12 = puVar2[2];
  uVar13 = puVar2[3];
  puVar2 = (undefined4 *)(lVar25 + 0x10 + lVar23);
  uVar14 = *puVar2;
  uVar15 = puVar2[1];
  uVar16 = puVar2[2];
  uVar17 = puVar2[3];
  FUN_140469a10(lVar25 + lVar23,lVar25 + lVar23 + 0x20,lVar24 * 0x20);
  lVar23 = (ulonglong)uVar3 * 0x20;
  puVar2 = (undefined4 *)(lVar5 + lVar23);
  *puVar2 = uVar10;
  puVar2[1] = uVar11;
  puVar2[2] = uVar12;
  puVar2[3] = uVar13;
  puVar2 = (undefined4 *)(lVar5 + 0x10 + lVar23);
  *puVar2 = uVar14;
  puVar2[1] = uVar15;
  puVar2[2] = uVar16;
  puVar2[3] = uVar17;
  FUN_140469a10((ulonglong)(uint)((int)lVar1 << 5) + lVar5,lpMem,(ulonglong)uVar4 << 5);
  FUN_140469a10(lVar25 + uVar29 * 8 + 0x3e0,lVar25 + uVar29 * 8 + 1000,lVar24 * 8);
  if (uVar29 + 1 < uVar28) {
    do {
      lVar23 = *(longlong *)(lVar25 + 0x3e0 + uVar29 * 8);
      *(longlong *)(lVar23 + 0x160) = lVar25;
      uVar29 = uVar29 + 1;
      *(short *)(lVar23 + 0x3d0) = (short)uVar29;
    } while (uVar28 - 1 != uVar29);
  }
  *(short *)(lVar25 + 0x3d2) = *(short *)(lVar25 + 0x3d2) + -1;
  if (1 < uVar6) {
    FUN_140469a10(lVar5 + lVar1 * 8 + 0x3d8,(longlong)lpMem + 0x3d8,uVar27 * 8 + 8);
    lVar25 = 0;
    do {
      lVar23 = *(longlong *)(lVar5 + uVar26 * 8 + 0x3e0 + lVar25 * 8);
      *(longlong *)(lVar23 + 0x160) = lVar5;
      *(short *)(lVar23 + 0x3d0) = (short)lVar25 + (short)lVar1;
      lVar25 = lVar25 + 1;
    } while (uVar27 + 1 != lVar25);
  }
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,lpMem);
  lVar25 = 0;
  if ((param_3 & 1) != 0) {
    lVar25 = lVar1;
  }
  *param_1 = lVar5;
  param_1[1] = lVar7;
  param_1[2] = lVar25 + param_4;
  return;
}


