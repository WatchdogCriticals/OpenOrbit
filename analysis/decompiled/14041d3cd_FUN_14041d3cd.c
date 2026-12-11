// FUN_14041d3cd @ 14041d3cd size=1092

void FUN_14041d3cd(longlong *param_1)

{
  code *pcVar1;
  longlong lVar2;
  HRESULT HVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  IErrorInfo *pIVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined **ppuVar13;
  IErrorInfo *This;
  bool bVar14;
  IErrorInfo *local_78;
  int local_70;
  IErrorInfo *local_68;
  longlong local_60;
  char *local_58;
  longlong *local_50;
  IErrorInfo *local_48;
  
  while( true ) {
    if (DAT_1405cbc30 != (IErrorInfo *)0x0) {
      local_78 = (IErrorInfo *)0x0;
      HVar3 = (*DAT_1405cbc30->lpVtbl->GetHelpFile)(DAT_1405cbc30,(BSTR *)0x10000);
      if (HVar3 < 0) {
        local_68 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_68);
      }
      else {
        HVar3 = 0x535f4f4b;
        local_68 = local_78;
        if (local_78 != (IErrorInfo *)0x0) {
          HVar3 = 0;
        }
      }
      *param_1 = (longlong)local_68;
      *(HRESULT *)(param_1 + 1) = HVar3;
      return;
    }
    local_48 = (IErrorInfo *)0x0;
    uVar6 = FUN_14042096b("Wind",0x1e);
    iVar4 = RoGetActivationFactory(uVar6,&DAT_140574664,&local_48);
    if (iVar4 == -0x7ffbfe10) {
      local_68 = (IErrorInfo *)0x0;
      CoIncrementMTAUsage(&local_68);
      iVar4 = RoGetActivationFactory(uVar6,&DAT_140574664,&local_48);
    }
    This = local_48;
    if (local_48 == (IErrorInfo *)0x0) break;
    FUN_1404208c3(uVar6);
LAB_14041d49f:
    local_78 = (IErrorInfo *)0x0;
    HVar3 = (*This->lpVtbl->QueryInterface)(This,(IID *)&DAT_140574544,&local_78);
    if ((HVar3 < 0) || (local_78 == (IErrorInfo *)0x0)) {
      local_68 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_68);
      if (local_68 != (IErrorInfo *)0x0) {
        (*local_68->lpVtbl->Release)(local_68);
      }
      local_78 = (IErrorInfo *)0x0;
      HVar3 = (*This->lpVtbl->GetHelpFile)(This,(BSTR *)0x10000);
      if (HVar3 < 0) {
        local_68 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_68);
        pIVar8 = local_68;
      }
      else {
        HVar3 = 0x535f4f4b;
        pIVar8 = local_78;
        if (local_78 != (IErrorInfo *)0x0) {
          HVar3 = 0;
        }
      }
      *param_1 = (longlong)pIVar8;
      *(HRESULT *)(param_1 + 1) = HVar3;
      (*This->lpVtbl->Release)(This);
      return;
    }
    (*local_78->lpVtbl->Release)(local_78);
    LOCK();
    bVar14 = DAT_1405cbc30 == (IErrorInfo *)0x0;
    if (bVar14) {
      DAT_1405cbc30 = This;
    }
    UNLOCK();
    if (!bVar14) {
      (*This->lpVtbl->Release)(This);
    }
  }
  if (iVar4 == -0x7ffbfeac) {
    local_50 = param_1;
    FUN_14041c88a(&local_68,0x23);
    lVar2 = local_60;
    pcVar9 = (char *)0x1e;
    pcVar11 = (char *)0x1e;
    pcVar12 = local_58;
LAB_14041d541:
    pcVar10 = "Wind";
    lVar7 = FUN_140017c10(0x2e,"Wind",pcVar9);
    if (lVar7 != 1) goto LAB_14041d6ac;
    pcVar9 = pcVar10;
    if ((0x808080UL >> ((ulonglong)pcVar10 & 0x3f) & 1) == 0) goto code_r0x00014041d561;
    if (pcVar11 < pcVar10) {
      FUN_14046c1c0("Wind",pcVar11,0,pcVar10,&PTR_s____cargo_registry_src_index_crat_1405742a0);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    pcVar11 = pcVar10 + 5;
    if (pcVar12 < pcVar10 + 5) {
      if (pcVar12 < pcVar10) {
        ppuVar13 = &PTR_s____cargo_registry_src_index_crat_1405742b8;
        pcVar9 = (char *)0x0;
        goto LAB_14041d7d4;
      }
      pcVar11 = pcVar12;
    }
    FUN_140469a10(lVar2,"Wind",pcVar10);
    pcVar12 = pcVar11;
    if (pcVar11 < pcVar10) {
      ppuVar13 = &PTR_s____cargo_registry_src_index_crat_1405742d0;
      pcVar10 = pcVar11;
LAB_14041d7d4:
      FUN_14046c060(pcVar9,pcVar10,pcVar12,ppuVar13);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if ((longlong)pcVar11 - (longlong)pcVar10 != 5) {
      FUN_14046c450((longlong)pcVar11 - (longlong)pcVar10,5,
                    &PTR_s____cargo_registry_src_index_crat_1405742e8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    builtin_strncpy(pcVar10 + lVar2,".dll",5);
    FUN_14041ee98(&local_78,lVar2,uVar6);
    pIVar8 = local_78;
    if (local_70 != 0) {
      if (local_78 != (IErrorInfo *)0x0) {
        (*local_78->lpVtbl->Release)(local_78);
      }
      pcVar11 = pcVar10;
      goto LAB_14041d541;
    }
    FUN_1400011d8(local_68,lVar2,1,1);
    if (pIVar8 != (IErrorInfo *)0x0) {
      local_78 = (IErrorInfo *)0x0;
      iVar5 = (*pIVar8->lpVtbl->QueryInterface)(pIVar8,(IID *)&DAT_140574664,&local_78);
      if (iVar5 < 0) {
        local_68 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_68);
        This = local_68;
      }
      else {
        iVar5 = 0;
        This = local_78;
        if (local_78 == (IErrorInfo *)0x0) {
          local_68 = (IErrorInfo *)0x0;
          GetErrorInfo(0,&local_68);
          iVar5 = -0x7fffbffd;
          This = local_68;
        }
      }
      (*pIVar8->lpVtbl->Release)(pIVar8);
      FUN_1404208c3(uVar6);
      param_1 = local_50;
      if (iVar5 != 0) goto LAB_14041d6db;
      goto LAB_14041d49f;
    }
LAB_14041d6c5:
    param_1 = local_50;
    iVar5 = -0x7ffbfeac;
  }
  else {
    iVar5 = 0x535f4f4b;
    if (iVar4 != 0) {
      iVar5 = iVar4;
    }
  }
  FUN_1404208c3(uVar6);
  This = (IErrorInfo *)0x0;
  local_50 = param_1;
LAB_14041d6db:
  *local_50 = (longlong)This;
  *(int *)(local_50 + 1) = iVar5;
  return;
code_r0x00014041d561:
  if (pcVar11 < pcVar10) {
LAB_14041d6ac:
    FUN_1400011d8(local_68,lVar2,1,1);
    goto LAB_14041d6c5;
  }
  goto LAB_14041d541;
}


