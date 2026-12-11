// FUN_1403b294b @ 1403b294b size=641

void FUN_1403b294b(longlong *param_1,longlong *param_2,ulonglong param_3,ulonglong param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar5;
  longlong lVar6;
  LPVOID lpMem;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  code *pcVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  HANDLE hHeap;
  longlong lVar13;
  char *pcVar14;
  undefined8 uVar15;
  longlong lVar16;
  ulonglong uVar17;
  undefined **ppuVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  
  lVar6 = param_2[3];
  uVar3 = *(ushort *)(lVar6 + 0xe6);
  uVar19 = (ulonglong)uVar3;
  uVar12 = uVar19;
  if (param_3 == 1) {
    uVar12 = (ulonglong)*(ushort *)(param_2[5] + 0xe6);
  }
  if (uVar12 < param_4) {
    pcVar14 = 
    "assertion failed: match track_edge_idx {\n    LeftOrRight::Left(idx) => idx <= old_left_len,\n    LeftOrRight::Right(idx) => idx <= right_len,\n}"
    ;
    ppuVar18 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576938;
    uVar15 = 0x8e;
  }
  else {
    lpMem = (LPVOID)param_2[5];
    uVar4 = *(ushort *)((longlong)lpMem + 0xe6);
    uVar17 = (ulonglong)uVar4;
    uVar12 = uVar19 + uVar17 + 1;
    if (uVar12 < 0xc) {
      lVar7 = *param_2;
      uVar8 = param_2[1];
      lVar9 = param_2[4];
      lVar2 = uVar19 + 1;
      uVar20 = (ulonglong)*(ushort *)(lVar7 + 0xe6);
      uVar21 = param_2[2];
      *(short *)(lVar6 + 0xe6) = (short)uVar12;
      lVar13 = lVar7 + uVar21 * 4;
      uVar5 = *(undefined4 *)(lVar13 + 0xb8);
      lVar16 = ~uVar21 + uVar20;
      FUN_140469a10(lVar13 + 0xb8,lVar7 + uVar21 * 4 + 0xbc,lVar16 * 4);
      *(undefined4 *)(lVar6 + 0xb8 + uVar19 * 4) = uVar5;
      FUN_140469a10(lVar2 * 4 + 0xb8 + lVar6,(longlong)lpMem + 0xb8,(uint)uVar4 * 4);
      puVar1 = (undefined8 *)(lVar7 + uVar21 * 0x10);
      uVar15 = *puVar1;
      uVar11 = puVar1[1];
      FUN_140469a10(lVar7 + uVar21 * 0x10,puVar1 + 2,lVar16 * 0x10);
      puVar1 = (undefined8 *)(lVar6 + (ulonglong)uVar3 * 0x10);
      *puVar1 = uVar15;
      puVar1[1] = uVar11;
      FUN_140469a10((ulonglong)(uint)((int)lVar2 << 4) + lVar6,lpMem,(ulonglong)uVar4 << 4);
      FUN_140469a10(lVar7 + uVar21 * 8 + 0xf0,lVar7 + uVar21 * 8 + 0xf8,lVar16 * 8);
      if (uVar21 + 1 < uVar20) {
        do {
          lVar13 = *(longlong *)(lVar7 + 0xf0 + uVar21 * 8);
          *(longlong *)(lVar13 + 0xb0) = lVar7;
          uVar21 = uVar21 + 1;
          *(short *)(lVar13 + 0xe4) = (short)uVar21;
        } while (uVar20 - 1 != uVar21);
      }
      *(short *)(lVar7 + 0xe6) = *(short *)(lVar7 + 0xe6) + -1;
      if (1 < uVar8) {
        FUN_140469a10(lVar2 * 8 + lVar6 + 0xe8,(longlong)lpMem + 0xe8,uVar17 * 8 + 8);
        lVar13 = 0;
        do {
          lVar7 = *(longlong *)(uVar19 * 8 + 0xf0 + lVar6 + lVar13 * 8);
          *(longlong *)(lVar7 + 0xb0) = lVar6;
          *(short *)(lVar7 + 0xe4) = (short)lVar13 + (short)lVar2;
          lVar13 = lVar13 + 1;
        } while (uVar17 + 1 != lVar13);
      }
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
      lVar13 = 0;
      if ((param_3 & 1) != 0) {
        lVar13 = lVar2;
      }
      *param_1 = lVar6;
      param_1[1] = lVar9;
      param_1[2] = lVar13 + param_4;
      return;
    }
    pcVar14 = "assertion failed: new_left_len <= CAPACITY";
    ppuVar18 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576980;
    uVar15 = 0x2a;
  }
  FUN_14046c120(pcVar14,uVar15,ppuVar18);
                    /* WARNING: Does not return */
  pcVar10 = (code *)invalidInstructionException();
  (*pcVar10)();
}


