// FUN_1403e118a @ 1403e118a size=881

void FUN_1403e118a(undefined8 *param_1,longlong *param_2)

{
  BYTE BVar1;
  uint nWidth;
  longlong lVar2;
  code *pcVar3;
  BYTE *pBVar4;
  DWORD DVar5;
  uint uVar6;
  BYTE *lpbXORbits;
  int *piVar7;
  BYTE *pBVar8;
  HICON pHVar9;
  BYTE *pBVar10;
  BYTE *pBVar11;
  undefined8 uVar12;
  BYTE *pBVar13;
  int iVar14;
  uint uVar15;
  undefined8 *puVar16;
  ulonglong uVar17;
  BYTE *unaff_R13;
  BYTE *pBVar18;
  BYTE *local_70;
  BYTE *local_68;
  BYTE *local_60;
  longlong local_58;
  BYTE *local_50;
  BYTE *local_48;
  
  pBVar13 = (BYTE *)param_2[2];
  if ((longlong)pBVar13 < 0) {
    uVar12 = 0;
LAB_1403e11a5:
    pBVar18 = pBVar13;
LAB_1403e11a8:
    FUN_14046a627(uVar12,pBVar18);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  lVar2 = param_2[1];
  local_58 = lVar2;
  if (pBVar13 == (BYTE *)0x0) {
    lpbXORbits = (BYTE *)0x1;
    pBVar10 = (BYTE *)0x0;
  }
  else {
    lpbXORbits = (BYTE *)FUN_140361f10(0,pBVar13);
    if (lpbXORbits == (BYTE *)0x0) {
      uVar12 = 1;
      goto LAB_1403e11a5;
    }
    FUN_140469a10(lpbXORbits,lVar2,pBVar13);
    pBVar10 = pBVar13;
  }
  nWidth = *(uint *)(param_2 + 3);
  uVar15 = *(uint *)((longlong)param_2 + 0x1c);
  puVar16 = (undefined8 *)(ulonglong)uVar15;
  pBVar18 = (BYTE *)0x0;
  iVar14 = 2;
  if (((ulonglong)nWidth == 0) || (uVar15 == 0)) {
LAB_1403e122a:
    FUN_1400011d8(pBVar10,lpbXORbits,1,1);
    puVar16 = (undefined8 *)((ulonglong)uVar15 | (ulonglong)pBVar18);
  }
  else {
    if (((ulonglong)pBVar10 & 3) != 0) {
      pBVar18 = (BYTE *)((ulonglong)pBVar10 & 0x7fffffff00000000);
      iVar14 = 0;
      uVar15 = (uint)pBVar10;
      goto LAB_1403e122a;
    }
    pBVar18 = (BYTE *)((ulonglong)nWidth * (longlong)puVar16);
    unaff_R13 = (BYTE *)((ulonglong)pBVar10 >> 2);
    if (unaff_R13 == pBVar18) {
      local_50 = pBVar18;
      pBVar8 = (BYTE *)FUN_140361f10(0);
      if (pBVar8 == (BYTE *)0x0) {
        uVar12 = 1;
        goto LAB_1403e11a8;
      }
      local_60 = (BYTE *)0x0;
      local_70 = pBVar18;
      local_68 = pBVar8;
      if (pBVar10 != (BYTE *)0x0) {
        pBVar11 = pBVar18;
        do {
          pBVar4 = local_60;
          BVar1 = lpbXORbits[(longlong)local_60 * 4 + 3];
          if (local_60 == pBVar11) {
            FUN_14046a7b0(&local_70);
            pBVar8 = local_68;
            pBVar11 = local_70;
          }
          pBVar8[(longlong)pBVar4] = BVar1 + '\x01';
          local_60 = pBVar4 + 1;
          BVar1 = lpbXORbits[(longlong)pBVar4 * 4];
          lpbXORbits[(longlong)pBVar4 * 4] = lpbXORbits[(longlong)pBVar4 * 4 + 2];
          lpbXORbits[(longlong)pBVar4 * 4 + 2] = BVar1;
          pBVar13 = pBVar13 + -4;
        } while (pBVar13 != (BYTE *)0x0);
      }
      unaff_R13 = local_68;
      local_48 = local_60;
      if (local_60 != pBVar18) {
        FUN_14046bfdf(0,&local_48,&local_50,0);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      pHVar9 = CreateIcon((HINSTANCE)0x0,nWidth,uVar15,'\x01',' ',local_68,lpbXORbits);
      pBVar18 = (BYTE *)((longlong)&pHVar9[-1].unused + 3);
      if (pBVar18 < (BYTE *)0xfffffffffffffffe) {
        puVar16 = (undefined8 *)FUN_140361f10(0,0x18);
        if (puVar16 == (undefined8 *)0x0) {
          uVar12 = 0x18;
          goto LAB_1403e14a3;
        }
        *puVar16 = 1;
        puVar16[1] = 1;
        puVar16[2] = pHVar9;
        iVar14 = -1;
      }
      else {
        DVar5 = GetLastError();
        uVar15 = DVar5 & 0xffff | 0x80070000;
        if ((int)DVar5 < 1) {
          uVar15 = DVar5;
        }
        uVar6 = 0x535f4f4b;
        if (uVar15 != 0) {
          uVar6 = uVar15;
        }
        if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140574ab8) {
          PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140574ab8;
        }
        uVar17 = 0;
        if (uVar6 != 0x535f4f4b) {
          uVar17 = (ulonglong)uVar6;
        }
        puVar16 = (undefined8 *)(uVar17 << 0x20 | 2);
        iVar14 = 4;
      }
      FUN_1400011d8(local_70,unaff_R13,1,1);
      FUN_1400011d8(pBVar10,lpbXORbits,1,1);
      if ((pBVar18 < (BYTE *)0xfffffffffffffffe) || (iVar14 == -1)) {
        param_1[1] = puVar16;
        *param_1 = 0xffffffffffffffff;
        goto LAB_1403e1285;
      }
    }
    else {
      FUN_1400011d8(pBVar10,lpbXORbits,1,1);
      iVar14 = 1;
    }
  }
  piVar7 = (int *)FUN_140361f10(0,0x20);
  if (piVar7 == (int *)0x0) {
    uVar12 = 0x20;
LAB_1403e14a3:
    FUN_14046a644(8,uVar12);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *piVar7 = iVar14;
  piVar7[1] = nWidth;
  *(undefined8 **)(piVar7 + 2) = puVar16;
  *(BYTE **)(piVar7 + 4) = pBVar18;
  *(BYTE **)(piVar7 + 6) = unaff_R13;
  *param_1 = 6;
  param_1[1] = piVar7;
  param_1[2] = &PTR_LAB_140566298;
LAB_1403e1285:
  if (*param_2 == -1) {
    return;
  }
  FUN_1400011d8(*param_2,local_58,1,1);
  return;
}


