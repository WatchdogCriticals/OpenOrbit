// FUN_1403c1426 @ 1403c1426 size=834

void FUN_1403c1426(longlong *param_1,longlong *param_2)

{
  BYTE BVar1;
  int nWidth;
  code *pcVar2;
  BYTE *pBVar3;
  DWORD DVar4;
  BYTE *pBVar5;
  longlong lVar6;
  HICON pHVar7;
  BYTE *pBVar8;
  int iVar9;
  ulonglong uVar10;
  uint nHeight;
  undefined8 *puVar11;
  BYTE *unaff_R14;
  BYTE *unaff_R15;
  BYTE *pBVar12;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  ulonglong local_98;
  undefined8 local_90;
  BYTE *local_88;
  BYTE *local_80;
  BYTE *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  FUN_1403c0898(&local_78);
  if (local_78 != (BYTE *)0xffffffffffffffff) {
    *(undefined4 *)(param_1 + 5) = local_50;
    *(undefined4 *)((longlong)param_1 + 0x2c) = uStack_4c;
    *(undefined4 *)(param_1 + 6) = uStack_48;
    *(undefined4 *)((longlong)param_1 + 0x34) = uStack_44;
    *(undefined4 *)(param_1 + 3) = local_60;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_5c;
    *(undefined4 *)(param_1 + 4) = uStack_58;
    *(undefined4 *)((longlong)param_1 + 0x24) = uStack_54;
    *(undefined4 *)(param_1 + 1) = (undefined4)local_70;
    *(undefined4 *)((longlong)param_1 + 0xc) = local_70._4_4_;
    *(undefined4 *)(param_1 + 2) = (undefined4)uStack_68;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_68._4_4_;
    *param_1 = (longlong)local_78;
    if (*param_2 == -1) {
      return;
    }
    FUN_1400011d8(*param_2,param_2[1],1,1);
    return;
  }
  if (*param_2 == -1) {
    FUN_1402ae1b7(&local_a8,param_2[1],param_2[2]);
  }
  else {
    local_98 = param_2[2];
    local_a8 = (undefined4)*param_2;
    uStack_a4 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_a0 = (undefined4)param_2[1];
    uStack_9c = *(undefined4 *)((longlong)param_2 + 0xc);
  }
  uVar10 = local_98;
  nWidth = (int)param_2[3];
  if ((local_98 & 3) == 0) {
    nHeight = *(uint *)((longlong)param_2 + 0x1c);
    pBVar12 = (BYTE *)(local_98 >> 2);
    unaff_R14 = (BYTE *)(ulonglong)(nHeight * nWidth);
    if (pBVar12 != unaff_R14) {
      iVar9 = 1;
      uVar10 = 0;
      unaff_R15 = pBVar12;
      goto LAB_1403c15bf;
    }
    local_90 = CONCAT44(uStack_a4,local_a8);
    unaff_R14 = (BYTE *)CONCAT44(uStack_9c,uStack_a0);
    local_88 = pBVar12;
    if (local_98 == 0) {
      local_78 = (BYTE *)0x0;
      local_70 = (BYTE *)0x1;
      uStack_68 = (BYTE *)0x0;
    }
    else {
      pBVar5 = (BYTE *)FUN_140361f10(0,pBVar12);
      if (pBVar5 == (BYTE *)0x0) {
        FUN_14046a627(1,pBVar12);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      uStack_68 = (BYTE *)0x0;
      pBVar8 = pBVar12;
      local_78 = pBVar12;
      local_70 = pBVar5;
      do {
        pBVar3 = uStack_68;
        BVar1 = unaff_R14[(longlong)uStack_68 * 4 + 3];
        if (uStack_68 == pBVar8) {
          FUN_14046a7b0(&local_78);
          pBVar5 = local_70;
          pBVar8 = local_78;
        }
        pBVar5[(longlong)pBVar3] = BVar1 + '\x01';
        uStack_68 = pBVar3 + 1;
        BVar1 = unaff_R14[(longlong)pBVar3 * 4];
        unaff_R14[(longlong)pBVar3 * 4] = unaff_R14[(longlong)pBVar3 * 4 + 2];
        unaff_R14[(longlong)pBVar3 * 4 + 2] = BVar1;
        uVar10 = uVar10 - 4;
      } while (uVar10 != 0);
    }
    unaff_R15 = local_70;
    local_80 = uStack_68;
    if (uStack_68 != pBVar12) {
      FUN_14046bfdf(0,&local_80,&local_88,0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    pHVar7 = CreateIcon((HINSTANCE)0x0,nWidth,nHeight,'\x01',' ',local_70,unaff_R14);
    if (pHVar7 == (HICON)0x0) {
      DVar4 = GetLastError();
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_14056b848) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_14056b848;
      }
      puVar11 = (undefined8 *)((ulonglong)DVar4 << 0x20 | 2);
      iVar9 = 2;
    }
    else {
      puVar11 = (undefined8 *)FUN_140361f10(0,0x18);
      if (puVar11 == (undefined8 *)0x0) {
        FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      *puVar11 = 1;
      puVar11[1] = 1;
      puVar11[2] = pHVar7;
      iVar9 = -1;
    }
    FUN_1400011d8(local_78,unaff_R15,1,1);
    FUN_1400011d8(local_90,unaff_R14,1,1);
    if ((pHVar7 != (HICON)0x0) || (iVar9 == -1)) {
      param_1[1] = (longlong)puVar11;
      lVar6 = -1;
      goto LAB_1403c15fc;
    }
  }
  else {
    uVar10 = local_98 & 0x7fffffff00000000;
    iVar9 = 0;
    nHeight = (uint)local_98;
LAB_1403c15bf:
    FUN_1400011d8(CONCAT44(uStack_a4,local_a8),CONCAT44(uStack_9c,uStack_a0),1,1);
    puVar11 = (undefined8 *)(nHeight | uVar10);
  }
  *(int *)(param_1 + 1) = iVar9;
  *(int *)((longlong)param_1 + 0xc) = nWidth;
  param_1[2] = (longlong)puVar11;
  param_1[3] = (longlong)unaff_R14;
  param_1[4] = (longlong)unaff_R15;
  lVar6 = -0x7fffffffffffffec;
LAB_1403c15fc:
  *param_1 = lVar6;
  return;
}


