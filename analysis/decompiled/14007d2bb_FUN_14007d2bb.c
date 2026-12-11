// FUN_14007d2bb @ 14007d2bb size=666

void FUN_14007d2bb(longlong *param_1,longlong *param_2,ulonglong param_3,ulonglong param_4)

{
  ushort uVar1;
  undefined4 uVar2;
  longlong lVar3;
  LPVOID lpMem;
  longlong lVar4;
  ulonglong uVar5;
  longlong *plVar6;
  code *pcVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  HANDLE hHeap;
  longlong lVar10;
  longlong lVar11;
  char *pcVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  undefined **ppuVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  undefined8 local_98 [11];
  
  lVar3 = param_2[3];
  uVar17 = (ulonglong)*(ushort *)(lVar3 + 0x3fe);
  uVar8 = uVar17;
  if (param_3 == 1) {
    uVar8 = (ulonglong)*(ushort *)(param_2[5] + 0x3fe);
  }
  if (uVar8 < param_4) {
    pcVar12 = 
    "assertion failed: match track_edge_idx {\n    LeftOrRight::Left(idx) => idx <= old_left_len,\n    LeftOrRight::Right(idx) => idx <= right_len,\n}"
    ;
    ppuVar18 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576938;
    uVar13 = 0x8e;
  }
  else {
    lpMem = (LPVOID)param_2[5];
    uVar1 = *(ushort *)((longlong)lpMem + 0x3fe);
    uVar14 = (ulonglong)uVar1;
    uVar8 = uVar17 + uVar14 + 1;
    if (uVar8 < 0xc) {
      lVar4 = param_2[4];
      lVar11 = *param_2;
      uVar5 = param_2[1];
      uVar19 = (ulonglong)*(ushort *)(lVar11 + 0x3fe);
      uVar20 = param_2[2];
      *(short *)(lVar3 + 0x3fe) = (short)uVar8;
      lVar10 = lVar11 + uVar20 * 4;
      uVar2 = *(undefined4 *)(lVar10 + 0x3d0);
      lVar21 = ~uVar20 + uVar19;
      FUN_140469a10(lVar10 + 0x3d0,uVar20 * 4 + 0x3d4 + lVar11,lVar21 * 4);
      *(undefined4 *)(lVar3 + 0x3d0 + uVar17 * 4) = uVar2;
      FUN_140469a10(lVar3 + (uVar17 + 1) * 4 + 0x3d0,(longlong)lpMem + 0x3d0,(uint)uVar1 * 4);
      puVar9 = (undefined8 *)(uVar20 * 0x58 + lVar11 + 8);
      puVar15 = puVar9;
      puVar16 = local_98;
      for (lVar10 = 0xb; lVar10 != 0; lVar10 = lVar10 + -1) {
        *puVar16 = *puVar15;
        puVar15 = puVar15 + 1;
        puVar16 = puVar16 + 1;
      }
      FUN_140469a10(puVar9,uVar20 * 0x58 + lVar11 + 0x60,lVar21 * 0x58);
      puVar15 = (undefined8 *)(lVar3 + uVar17 * 0x58);
      puVar16 = local_98;
      for (lVar10 = 0xb; puVar15 = puVar15 + 1, lVar10 != 0; lVar10 = lVar10 + -1) {
        *puVar15 = *puVar16;
        puVar16 = puVar16 + 1;
      }
      FUN_140469a10(lVar3 + (uVar17 + 1) * 0x58 + 8,(longlong)lpMem + 8,uVar14 * 0x58);
      FUN_140469a10(uVar20 * 8 + 0x408 + lVar11,uVar20 * 8 + 0x410 + lVar11,lVar21 * 8);
      if (uVar20 + 1 < uVar19) {
        do {
          plVar6 = *(longlong **)(lVar11 + 0x408 + uVar20 * 8);
          *plVar6 = lVar11;
          uVar20 = uVar20 + 1;
          *(short *)((longlong)plVar6 + 0x3fc) = (short)uVar20;
        } while (uVar19 - 1 != uVar20);
      }
      *(short *)(lVar11 + 0x3fe) = *(short *)(lVar11 + 0x3fe) + -1;
      lVar10 = uVar17 + 1;
      if (1 < uVar5) {
        FUN_140469a10(lVar3 + lVar10 * 8 + 0x400,(longlong)lpMem + 0x400,uVar14 * 8 + 8);
        lVar11 = 0;
        do {
          plVar6 = *(longlong **)(lVar3 + uVar17 * 8 + 0x408 + lVar11 * 8);
          *plVar6 = lVar3;
          *(short *)((longlong)plVar6 + 0x3fc) = (short)lVar10 + (short)lVar11;
          lVar11 = lVar11 + 1;
        } while (uVar14 + 1 != lVar11);
      }
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
      lVar11 = 0;
      if ((param_3 & 1) != 0) {
        lVar11 = lVar10;
      }
      *param_1 = lVar3;
      param_1[1] = lVar4;
      param_1[2] = lVar11 + param_4;
      return;
    }
    pcVar12 = "assertion failed: new_left_len <= CAPACITY";
    ppuVar18 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576980;
    uVar13 = 0x2a;
  }
  FUN_14046c120(pcVar12,uVar13,ppuVar18);
                    /* WARNING: Does not return */
  pcVar7 = (code *)invalidInstructionException();
  (*pcVar7)();
}


