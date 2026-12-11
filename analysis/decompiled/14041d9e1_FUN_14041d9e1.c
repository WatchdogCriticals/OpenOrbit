// FUN_14041d9e1 @ 14041d9e1 size=1120

void FUN_14041d9e1(longlong *param_1,undefined8 *param_2)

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
  undefined **ppuVar12;
  IErrorInfo *This;
  char *pcVar13;
  bool bVar14;
  IErrorInfo *local_80;
  int local_78;
  IErrorInfo *local_70;
  longlong local_68;
  char *local_60;
  longlong *local_58;
  IErrorInfo *local_50;
  undefined8 *local_48;
  
  while( true ) {
    if (DAT_1405cbc60 != (IErrorInfo *)0x0) {
      local_80 = (IErrorInfo *)0x0;
      HVar3 = (*DAT_1405cbc60->lpVtbl->GetHelpFile)(DAT_1405cbc60,(BSTR *)*param_2);
      if (HVar3 < 0) {
        local_70 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_70);
      }
      else {
        HVar3 = 0x535f4f4b;
        local_70 = local_80;
        if (local_80 != (IErrorInfo *)0x0) {
          HVar3 = 0;
        }
      }
      *param_1 = (longlong)local_70;
      *(HRESULT *)(param_1 + 1) = HVar3;
      return;
    }
    local_50 = (IErrorInfo *)0x0;
    uVar6 = FUN_14042096b("Wind",0x16);
    iVar4 = RoGetActivationFactory(uVar6,&DAT_1405745d4,&local_50);
    if (iVar4 == -0x7ffbfe10) {
      local_70 = (IErrorInfo *)0x0;
      CoIncrementMTAUsage(&local_70);
      iVar4 = RoGetActivationFactory(uVar6,&DAT_1405745d4,&local_50);
    }
    This = local_50;
    if (local_50 == (IErrorInfo *)0x0) break;
    FUN_1404208c3(uVar6);
LAB_14041daaf:
    local_80 = (IErrorInfo *)0x0;
    HVar3 = (*This->lpVtbl->QueryInterface)(This,(IID *)&DAT_140574544,&local_80);
    if ((HVar3 < 0) || (local_80 == (IErrorInfo *)0x0)) {
      local_70 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_70);
      if (local_70 != (IErrorInfo *)0x0) {
        (*local_70->lpVtbl->Release)(local_70);
      }
      local_80 = (IErrorInfo *)0x0;
      HVar3 = (*This->lpVtbl->GetHelpFile)(This,(BSTR *)*param_2);
      if (HVar3 < 0) {
        local_70 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_70);
        pIVar8 = local_70;
      }
      else {
        HVar3 = 0x535f4f4b;
        pIVar8 = local_80;
        if (local_80 != (IErrorInfo *)0x0) {
          HVar3 = 0;
        }
      }
      *param_1 = (longlong)pIVar8;
      *(HRESULT *)(param_1 + 1) = HVar3;
      (*This->lpVtbl->Release)(This);
      return;
    }
    (*local_80->lpVtbl->Release)(local_80);
    LOCK();
    bVar14 = DAT_1405cbc60 == (IErrorInfo *)0x0;
    if (bVar14) {
      DAT_1405cbc60 = This;
    }
    UNLOCK();
    if (!bVar14) {
      (*This->lpVtbl->Release)(This);
    }
  }
  if (iVar4 == -0x7ffbfeac) {
    local_48 = param_2;
    FUN_14041c88a(&local_70,0x1b);
    lVar2 = local_68;
    pcVar9 = (char *)0x16;
    pcVar13 = (char *)0x16;
    pcVar11 = local_60;
LAB_14041db50:
    pcVar10 = "Wind";
    lVar7 = FUN_140017c10(0x2e,"Wind",pcVar13);
    if (lVar7 != 1) goto LAB_14041dcd5;
    pcVar13 = pcVar10;
    if ((pcVar10 != (char *)0x12) && (pcVar10 != (char *)0x7)) goto code_r0x00014041db76;
    local_58 = param_1;
    if (pcVar9 < pcVar10) {
      FUN_14046c1c0("Wind",pcVar9,0,pcVar10,&PTR_s____cargo_registry_src_index_crat_1405742a0);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    pcVar9 = pcVar10 + 5;
    if (pcVar11 < pcVar10 + 5) {
      if (pcVar11 < pcVar10) {
        ppuVar12 = &PTR_s____cargo_registry_src_index_crat_1405742b8;
        pcVar9 = (char *)0x0;
        goto LAB_14041de04;
      }
      pcVar9 = pcVar11;
    }
    pcVar11 = pcVar9;
    FUN_140469a10(lVar2,"Wind",pcVar10);
    if (pcVar11 < pcVar10) {
      ppuVar12 = &PTR_s____cargo_registry_src_index_crat_1405742d0;
      pcVar9 = pcVar10;
      pcVar10 = pcVar11;
LAB_14041de04:
      FUN_14046c060(pcVar9,pcVar10,pcVar11,ppuVar12);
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
    FUN_14041ee98(&local_80,lVar2,uVar6);
    pIVar8 = local_80;
    if (local_78 != 0) {
      if (local_80 != (IErrorInfo *)0x0) {
        (*local_80->lpVtbl->Release)(local_80);
      }
      param_1 = local_58;
      pcVar9 = pcVar10;
      goto LAB_14041db50;
    }
    FUN_1400011d8(local_70,lVar2,1,1);
    if (pIVar8 != (IErrorInfo *)0x0) {
      local_80 = (IErrorInfo *)0x0;
      iVar5 = (*pIVar8->lpVtbl->QueryInterface)(pIVar8,(IID *)&DAT_1405745d4,&local_80);
      param_1 = local_58;
      if (iVar5 < 0) {
        local_70 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_70);
        param_1 = local_58;
        This = local_70;
      }
      else {
        iVar5 = 0;
        This = local_80;
        if (local_80 == (IErrorInfo *)0x0) {
          local_70 = (IErrorInfo *)0x0;
          GetErrorInfo(0,&local_70);
          iVar5 = -0x7fffbffd;
          This = local_70;
        }
      }
      (*pIVar8->lpVtbl->Release)(pIVar8);
      FUN_1404208c3(uVar6);
      param_2 = local_48;
      if (iVar5 != 0) goto LAB_14041dcff;
      goto LAB_14041daaf;
    }
    param_1 = local_58;
    iVar5 = -0x7ffbfeac;
  }
  else {
    iVar5 = 0x535f4f4b;
    if (iVar4 != 0) {
      iVar5 = iVar4;
    }
  }
LAB_14041dcf4:
  FUN_1404208c3(uVar6);
  This = (IErrorInfo *)0x0;
LAB_14041dcff:
  *param_1 = (longlong)This;
  *(int *)(param_1 + 1) = iVar5;
  return;
code_r0x00014041db76:
  if (pcVar9 < pcVar10) {
LAB_14041dcd5:
    FUN_1400011d8(local_70,lVar2,1,1);
    iVar5 = -0x7ffbfeac;
    goto LAB_14041dcf4;
  }
  goto LAB_14041db50;
}


