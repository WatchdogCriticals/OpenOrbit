// FUN_1403e4124 @ 1403e4124 size=503

bool FUN_1403e4124(longlong param_1,ulonglong param_2)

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
  int local_58 [2];
  undefined8 local_50;
  longlong local_48;
  
  if (param_2 < 0x8001) {
    lpMem = *(short **)(param_1 + 0x48);
    uVar2 = *(ulonglong *)(param_1 + 0x50);
    if (uVar2 != 0) {
      lVar5 = uVar2 * 4;
      uVar9 = 0;
      do {
        if ((lpMem[uVar9 * 2] != -1) &&
           (((int)uVar9 - (uint)(lpMem[uVar9 * 2 + 1] & *(ushort *)(param_1 + 0x58)) &
            (uint)*(ushort *)(param_1 + 0x58)) == 0)) goto LAB_1403e418e;
        uVar9 = uVar9 + 1;
        lVar5 = lVar5 + -4;
      } while (lVar5 != 0);
    }
    uVar9 = 0;
LAB_1403e418e:
    uVar10 = param_2;
    FUN_1403e4079(local_58);
    lVar5 = FUN_140030707(local_58);
    *(longlong *)(param_1 + 0x48) = lVar5;
    *(ulonglong *)(param_1 + 0x50) = uVar10;
    uVar6 = (int)param_2 - 1;
    *(short *)(param_1 + 0x58) = (short)uVar6;
    if (uVar2 < uVar9) {
      FUN_14046c060(uVar9,uVar2,uVar2,&PTR_s____cargo_registry_src_index_crat_140567098);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    if (uVar9 != uVar2) {
      psVar8 = lpMem + uVar9 * 2;
      do {
        if (*psVar8 != -1) {
          uVar1 = psVar8[1];
          uVar4 = (ulonglong)(uVar1 & uVar6);
          while( true ) {
            do {
              uVar7 = uVar4;
              uVar4 = 0;
            } while (uVar10 <= uVar7);
            if (*(short *)(lVar5 + uVar7 * 4) == -1) break;
            uVar4 = uVar7 + 1;
          }
          *(short *)(lVar5 + uVar7 * 4) = *psVar8;
          *(ushort *)(lVar5 + 2 + uVar7 * 4) = uVar1;
        }
        psVar8 = psVar8 + 2;
      } while (psVar8 != lpMem + uVar2 * 2);
    }
    if (uVar9 != 0) {
      psVar8 = lpMem;
      do {
        if (*psVar8 != -1) {
          uVar1 = psVar8[1];
          uVar4 = (ulonglong)(uVar6 & uVar1);
          while( true ) {
            do {
              uVar7 = uVar4;
              uVar4 = 0;
            } while (uVar10 <= uVar7);
            if (*(short *)(lVar5 + uVar7 * 4) == -1) break;
            uVar4 = uVar7 + 1;
          }
          *(short *)(lVar5 + uVar7 * 4) = *psVar8;
          *(ushort *)(lVar5 + 2 + uVar7 * 4) = uVar1;
        }
        psVar8 = psVar8 + 2;
      } while (psVar8 != lpMem + uVar9 * 2);
    }
    lVar5 = *(longlong *)(param_1 + 0x18);
    uVar9 = *(ulonglong *)(param_1 + 0x28);
    uVar10 = uVar10 - ((uVar10 >> 2) + uVar9);
    if (lVar5 - uVar9 < uVar10) {
      if (CARRY8(uVar10,uVar9)) {
        local_50 = 0;
LAB_1403e4308:
        FUN_14046a627(local_50,lVar5);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      FUN_140488aa6(local_58,lVar5,*(undefined8 *)(param_1 + 0x20),uVar10 + uVar9);
      if (local_58[0] == 1) {
        lVar5 = local_48;
        goto LAB_1403e4308;
      }
      *(undefined8 *)(param_1 + 0x20) = local_50;
      *(ulonglong *)(param_1 + 0x18) = uVar10 + uVar9;
    }
    if (uVar2 != 0) {
      hHeap = GetProcessHeap();
      HeapFree(hHeap,0,lpMem);
    }
  }
  return 0x8000 < param_2;
}


