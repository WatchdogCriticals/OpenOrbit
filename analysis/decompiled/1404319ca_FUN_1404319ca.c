// FUN_1404319ca @ 1404319ca size=570

void FUN_1404319ca(longlong *param_1,longlong *param_2,ulonglong param_3,ulonglong param_4)

{
  longlong lVar1;
  undefined4 *puVar2;
  ushort uVar3;
  ushort uVar4;
  longlong lVar5;
  LPVOID lpMem;
  ulonglong uVar6;
  longlong lVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  ulonglong uVar17;
  HANDLE hHeap;
  longlong lVar18;
  char *pcVar19;
  undefined8 uVar20;
  ulonglong uVar21;
  longlong lVar22;
  undefined **ppuVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  
  lVar5 = param_2[3];
  uVar3 = *(ushort *)(lVar5 + 0x16a);
  uVar24 = (ulonglong)uVar3;
  uVar17 = uVar24;
  if (param_3 == 1) {
    uVar17 = (ulonglong)*(ushort *)(param_2[5] + 0x16a);
  }
  if (uVar17 < param_4) {
    pcVar19 = 
    "assertion failed: match track_edge_idx {\n    LeftOrRight::Left(idx) => idx <= old_left_len,\n    LeftOrRight::Right(idx) => idx <= right_len,\n}"
    ;
    ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576938;
    uVar20 = 0x8e;
  }
  else {
    lpMem = (LPVOID)param_2[5];
    uVar4 = *(ushort *)((longlong)lpMem + 0x16a);
    uVar25 = (ulonglong)uVar4;
    uVar17 = uVar24 + uVar25 + 1;
    if (uVar17 < 0xc) {
      lVar18 = *param_2;
      uVar6 = param_2[1];
      lVar7 = param_2[4];
      lVar1 = uVar24 + 1;
      uVar21 = (ulonglong)*(ushort *)(lVar18 + 0x16a);
      uVar26 = param_2[2];
      *(short *)(lVar5 + 0x16a) = (short)uVar17;
      puVar2 = (undefined4 *)(lVar18 + uVar26 * 0x20);
      uVar9 = *puVar2;
      uVar10 = puVar2[1];
      uVar11 = puVar2[2];
      uVar12 = puVar2[3];
      uVar13 = puVar2[4];
      uVar14 = puVar2[5];
      uVar15 = puVar2[6];
      uVar16 = puVar2[7];
      FUN_140469a10(lVar18 + uVar26 * 0x20,puVar2 + 8,(~uVar26 + uVar21) * 0x20);
      lVar22 = (ulonglong)uVar3 * 0x20;
      puVar2 = (undefined4 *)(lVar5 + lVar22);
      *puVar2 = uVar9;
      puVar2[1] = uVar10;
      puVar2[2] = uVar11;
      puVar2[3] = uVar12;
      puVar2 = (undefined4 *)(lVar5 + 0x10 + lVar22);
      *puVar2 = uVar13;
      puVar2[1] = uVar14;
      puVar2[2] = uVar15;
      puVar2[3] = uVar16;
      FUN_140469a10((ulonglong)(uint)((int)lVar1 << 5) + lVar5,lpMem,(ulonglong)uVar4 << 5);
      FUN_140469a10(lVar18 + uVar26 * 8 + 0x178,lVar18 + uVar26 * 8 + 0x180,(~uVar26 + uVar21) * 8);
      if (uVar26 + 1 < uVar21) {
        do {
          lVar22 = *(longlong *)(lVar18 + 0x178 + uVar26 * 8);
          *(longlong *)(lVar22 + 0x160) = lVar18;
          uVar26 = uVar26 + 1;
          *(short *)(lVar22 + 0x168) = (short)uVar26;
        } while (uVar21 - 1 != uVar26);
      }
      *(short *)(lVar18 + 0x16a) = *(short *)(lVar18 + 0x16a) + -1;
      if (1 < uVar6) {
        FUN_140469a10(lVar5 + lVar1 * 8 + 0x170,(longlong)lpMem + 0x170,uVar25 * 8 + 8);
        lVar18 = 0;
        do {
          lVar22 = *(longlong *)(lVar5 + uVar24 * 8 + 0x178 + lVar18 * 8);
          *(longlong *)(lVar22 + 0x160) = lVar5;
          *(short *)(lVar22 + 0x168) = (short)lVar18 + (short)lVar1;
          lVar18 = lVar18 + 1;
        } while (uVar25 + 1 != lVar18);
      }
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
      lVar18 = 0;
      if ((param_3 & 1) != 0) {
        lVar18 = lVar1;
      }
      *param_1 = lVar5;
      param_1[1] = lVar7;
      param_1[2] = lVar18 + param_4;
      return;
    }
    pcVar19 = "assertion failed: new_left_len <= CAPACITY";
    ppuVar23 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576980;
    uVar20 = 0x2a;
  }
  FUN_14046c120(pcVar19,uVar20,ppuVar23);
                    /* WARNING: Does not return */
  pcVar8 = (code *)invalidInstructionException();
  (*pcVar8)();
}


