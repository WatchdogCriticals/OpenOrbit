// FUN_1400313f3 @ 1400313f3 size=449

bool FUN_1400313f3(longlong param_1,ulonglong param_2)

{
  ushort uVar1;
  short *lpMem;
  ulonglong uVar2;
  code *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  HANDLE hHeap;
  uint uVar6;
  ulonglong uVar7;
  short *psVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 local_58 [24];
  
  if (param_2 < 0x8001) {
    lpMem = *(short **)(param_1 + 0x48);
    uVar2 = *(ulonglong *)(param_1 + 0x50);
    if (uVar2 != 0) {
      lVar5 = uVar2 * 4;
      uVar10 = 0;
      do {
        if ((lpMem[uVar10 * 2] != -1) &&
           (((int)uVar10 - (uint)(lpMem[uVar10 * 2 + 1] & *(ushort *)(param_1 + 0x58)) &
            (uint)*(ushort *)(param_1 + 0x58)) == 0)) goto LAB_14003145d;
        uVar10 = uVar10 + 1;
        lVar5 = lVar5 + -4;
      } while (lVar5 != 0);
    }
    uVar10 = 0;
LAB_14003145d:
    uVar7 = param_2;
    FUN_140030648(local_58);
    lVar5 = FUN_140030707(local_58);
    *(longlong *)(param_1 + 0x48) = lVar5;
    *(ulonglong *)(param_1 + 0x50) = uVar7;
    uVar6 = (int)param_2 - 1;
    *(short *)(param_1 + 0x58) = (short)uVar6;
    if (uVar2 < uVar10) {
      FUN_14046c060(uVar10,uVar2,uVar2,&PTR_s____cargo_registry_src_index_crat_140567098);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    if (uVar10 != uVar2) {
      psVar8 = lpMem + uVar10 * 2;
      do {
        if (*psVar8 != -1) {
          uVar1 = psVar8[1];
          uVar4 = (ulonglong)(uVar1 & uVar6);
          while( true ) {
            do {
              uVar9 = uVar4;
              uVar4 = 0;
            } while (uVar7 <= uVar9);
            if (*(short *)(lVar5 + uVar9 * 4) == -1) break;
            uVar4 = uVar9 + 1;
          }
          *(short *)(lVar5 + uVar9 * 4) = *psVar8;
          *(ushort *)(lVar5 + 2 + uVar9 * 4) = uVar1;
        }
        psVar8 = psVar8 + 2;
      } while (psVar8 != lpMem + uVar2 * 2);
    }
    if (uVar10 != 0) {
      psVar8 = lpMem;
      do {
        if (*psVar8 != -1) {
          uVar1 = psVar8[1];
          uVar4 = (ulonglong)(uVar6 & uVar1);
          while( true ) {
            do {
              uVar9 = uVar4;
              uVar4 = 0;
            } while (uVar7 <= uVar9);
            if (*(short *)(lVar5 + uVar9 * 4) == -1) break;
            uVar4 = uVar9 + 1;
          }
          *(short *)(lVar5 + uVar9 * 4) = *psVar8;
          *(ushort *)(lVar5 + 2 + uVar9 * 4) = uVar1;
        }
        psVar8 = psVar8 + 2;
      } while (psVar8 != lpMem + uVar10 * 2);
    }
    FUN_140055264(param_1 + 0x18,*(longlong *)(param_1 + 0x28),
                  uVar7 - ((uVar7 >> 2) + *(longlong *)(param_1 + 0x28)),8,0x68);
    if (uVar2 != 0) {
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
    }
  }
  return 0x8000 < param_2;
}


