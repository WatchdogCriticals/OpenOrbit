// FUN_140379db0 @ 140379db0 size=396

void FUN_140379db0(ulonglong *param_1,longlong *param_2)

{
  short sVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  code *pcVar6;
  ulonglong uVar7;
  short *lpMem;
  HANDLE hHeap;
  short *psVar8;
  uint uVar9;
  ulonglong uVar10;
  
  lVar4 = *param_2;
  if (lVar4 == 0) {
    *param_1 = 0xfffffffffffffffe;
    return;
  }
  uVar7 = param_2[1];
  uVar5 = param_2[2];
  if (uVar7 < uVar5) {
    FUN_14046c060(uVar5,uVar7,uVar7,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055c2f8);
                    /* WARNING: Does not return */
    pcVar6 = (code *)invalidInstructionException();
    (*pcVar6)();
  }
  uVar2 = *(uint *)(lVar4 + uVar5);
  uVar3 = *(undefined4 *)(lVar4 + 0x38 + uVar5);
  psVar8 = (short *)(lVar4 + uVar5 + 0x68);
  uVar9 = *(uint *)(lVar4 + 0x3c + uVar5) >> 1;
  uVar10 = (ulonglong)uVar9;
  uVar7 = 0xffffffffffffffff;
  lpMem = psVar8;
  if (((ulonglong)psVar8 & 1) == 0) {
joined_r0x000140379e95:
    if (uVar2 == 0) goto LAB_140379e97;
LAB_140379e6e:
    param_2[2] = uVar5 + uVar2;
    if (uVar9 != 2) goto LAB_140379e7b;
LAB_140379ea4:
    if (*lpMem != 0x2e) goto LAB_140379ef4;
    sVar1 = lpMem[1];
  }
  else {
    if (uVar9 == 0) {
      uVar7 = 0;
      lpMem = (short *)0x2;
      goto joined_r0x000140379e95;
    }
    lpMem = (short *)FUN_140361f10(0,uVar9 * 2);
    if (lpMem == (short *)0x0) {
      FUN_14046a627(2,uVar9 * 2);
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    uVar7 = 0;
    do {
      lpMem[uVar7] = psVar8[uVar7];
      uVar7 = uVar7 + 1;
    } while (uVar10 != uVar7);
    uVar7 = uVar10;
    if (uVar2 != 0) goto LAB_140379e6e;
LAB_140379e97:
    *param_2 = 0;
    if (uVar9 == 2) goto LAB_140379ea4;
LAB_140379e7b:
    if (uVar9 != 1) goto LAB_140379ef4;
    sVar1 = *lpMem;
  }
  if (sVar1 == 0x2e) {
    FUN_140379db0();
    if (uVar7 - 1 < 0xfffffffffffffffe) {
      hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x000140379eed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      HeapFree(hHeap,0,lpMem);
      return;
    }
    return;
  }
LAB_140379ef4:
  *param_1 = uVar7;
  param_1[1] = (ulonglong)lpMem;
  param_1[2] = uVar10;
  *(byte *)(param_1 + 3) = (byte)uVar3 >> 4 & 1;
  return;
}


