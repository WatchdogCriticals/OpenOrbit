// FUN_14003114c @ 14003114c size=571

undefined8 FUN_14003114c(int *param_1)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  ulonglong uVar4;
  undefined4 *puVar5;
  longlong lVar6;
  LPVOID lpMem;
  code *pcVar7;
  ulonglong uVar8;
  ushort uVar9;
  undefined8 uVar10;
  HANDLE hHeap;
  longlong lVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  short sVar16;
  short sVar17;
  longlong lVar18;
  longlong lVar19;
  undefined1 local_58 [24];
  
  lVar11 = *(longlong *)(param_1 + 10);
  if (*param_1 == 1) {
    uVar4 = *(ulonglong *)(param_1 + 0x14);
    if (uVar4 <= (ulonglong)(lVar11 * 5)) {
      param_1[0] = 0;
      param_1[1] = 0;
LAB_1400312bd:
      uVar10 = FUN_1400313f3(param_1,uVar4 * 2);
      return uVar10;
    }
    FUN_14002b116(param_1);
    puVar5 = *(undefined4 **)(param_1 + 0x12);
    uVar4 = *(ulonglong *)(param_1 + 0x14);
    if (uVar4 != 0) {
      puVar12 = puVar5;
      do {
        *puVar12 = 0xffff;
        puVar12 = puVar12 + 1;
      } while (puVar12 != puVar5 + uVar4);
    }
    lVar11 = *(longlong *)(param_1 + 10);
    if (lVar11 != 0) {
      lVar6 = *(longlong *)(param_1 + 8);
      uVar1 = *(ushort *)(param_1 + 0x16);
      lVar18 = lVar6;
      sVar17 = 0;
      do {
        lVar19 = lVar18 + 0x68;
        uVar9 = FUN_14003095a(param_1);
        *(ushort *)(lVar18 + 0x60) = uVar9;
        uVar13 = 0;
        uVar8 = (ulonglong)(uVar1 & uVar9);
        while( true ) {
          do {
            uVar14 = uVar8;
            uVar8 = 0;
          } while (uVar4 <= uVar14);
          if (*(short *)(puVar5 + uVar14) == -1) {
            *(short *)(puVar5 + uVar14) = sVar17;
            goto LAB_140031271;
          }
          uVar8 = uVar14;
          sVar16 = sVar17;
          if (((uint)uVar1 &
              (int)uVar14 - (uint)(*(ushort *)((longlong)puVar5 + uVar14 * 4 + 2) & uVar1)) < uVar13
             ) break;
          uVar13 = uVar13 + 1;
          uVar8 = uVar14 + 1;
        }
        while( true ) {
          do {
            uVar14 = uVar8;
            uVar8 = 0;
          } while (uVar4 <= uVar14);
          sVar3 = *(short *)(puVar5 + uVar14);
          if (sVar3 == -1) break;
          uVar2 = *(ushort *)((longlong)puVar5 + uVar14 * 4 + 2);
          *(short *)(puVar5 + uVar14) = sVar16;
          *(ushort *)((longlong)puVar5 + uVar14 * 4 + 2) = uVar9;
          uVar8 = uVar14 + 1;
          sVar16 = sVar3;
          uVar9 = uVar2;
        }
        *(short *)(puVar5 + uVar14) = sVar16;
LAB_140031271:
        *(ushort *)((longlong)puVar5 + uVar14 * 4 + 2) = uVar9;
        lVar18 = lVar19;
        sVar17 = sVar17 + 1;
      } while (lVar19 != lVar11 * 0x68 + lVar6);
    }
  }
  else {
    uVar4 = *(ulonglong *)(param_1 + 0x14);
    if (lVar11 == uVar4 - (uVar4 >> 2)) {
      if (lVar11 != 0) goto LAB_1400312bd;
      *(undefined2 *)(param_1 + 0x16) = 7;
      uVar15 = 8;
      FUN_140030648(local_58);
      uVar10 = FUN_140030707(local_58);
      if (uVar4 != 0) {
        lpMem = *(LPVOID *)(param_1 + 0x12);
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,lpMem);
      }
      *(undefined8 *)(param_1 + 0x12) = uVar10;
      *(undefined8 *)(param_1 + 0x14) = uVar15;
      lVar11 = FUN_140361f10(0,0x270);
      if (lVar11 == 0) {
        FUN_14046a627(8,0x270);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      uVar10 = *(undefined8 *)(param_1 + 8);
      FUN_14002e953(uVar10,0);
      FUN_1400011d8(*(undefined8 *)(param_1 + 6),uVar10,8,0x68);
      param_1[6] = 6;
      param_1[7] = 0;
      *(longlong *)(param_1 + 8) = lVar11;
    }
  }
  return 0;
}


