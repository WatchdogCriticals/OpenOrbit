// FUN_14027b32a @ 14027b32a size=1301

void FUN_14027b32a(undefined8 *param_1)

{
  code *pcVar1;
  char cVar2;
  HRESULT HVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong unaff_RBP;
  IErrorInfo *This;
  IErrorInfo *pIVar7;
  int iVar8;
  IErrorInfo *pIVar9;
  undefined *puVar10;
  IErrorInfo **pperrinfo;
  bool bVar11;
  IErrorInfo *local_80;
  code *local_78;
  int local_70;
  undefined1 local_69;
  IErrorInfo *local_68;
  IErrorInfo **local_60;
  longlong local_58;
  IErrorInfo *local_50;
  IErrorInfo local_48;
  
  if (DAT_1405cbc78 == (IErrorInfo *)0x0) {
    do {
      FUN_14041ca9c(&local_68);
      pIVar7 = local_68;
      This = local_68;
      if ((int)local_60 != 0) goto LAB_14027b491;
      local_80 = (IErrorInfo *)0x0;
      HVar3 = (*local_68->lpVtbl->QueryInterface)(local_68,(IID *)&DAT_140574544,&local_80);
      if ((HVar3 < 0) || (local_80 == (IErrorInfo *)0x0)) {
        local_68 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_68);
        if (local_68 != (IErrorInfo *)0x0) {
          (*local_68->lpVtbl->Release)(local_68);
        }
        local_80 = (IErrorInfo *)0x0;
        HVar3 = (*pIVar7->lpVtbl->GetHelpContext)(pIVar7,(DWORD *)&local_80);
        if (HVar3 < 0) {
          local_68 = (IErrorInfo *)0x0;
          GetErrorInfo(0,&local_68);
          This = local_68;
        }
        else {
          This = local_80;
          HVar3 = 0x535f4f4b;
          if (local_80 != (IErrorInfo *)0x0) {
            HVar3 = 0;
          }
        }
        (*pIVar7->lpVtbl->Release)(pIVar7);
        goto LAB_14027b48d;
      }
      (*local_80->lpVtbl->Release)(local_80);
      LOCK();
      bVar11 = DAT_1405cbc78 == (IErrorInfo *)0x0;
      if (bVar11) {
        DAT_1405cbc78 = pIVar7;
      }
      UNLOCK();
      if (!bVar11) {
        (*pIVar7->lpVtbl->Release)(pIVar7);
      }
    } while (DAT_1405cbc78 == (IErrorInfo *)0x0);
  }
  local_80 = (IErrorInfo *)0x0;
  HVar3 = (*DAT_1405cbc78->lpVtbl->GetHelpContext)(DAT_1405cbc78,(DWORD *)&local_80);
  if (HVar3 < 0) {
    local_68 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_68);
    This = local_68;
  }
  else {
    This = local_80;
    HVar3 = 0x535f4f4b;
    if (local_80 != (IErrorInfo *)0x0) {
      HVar3 = 0;
    }
  }
LAB_14027b48d:
  if (HVar3 != 0) {
LAB_14027b491:
    if (This != (IErrorInfo *)0x0) {
      (*This->lpVtbl->Release)(This);
    }
    puVar4 = (undefined4 *)FUN_140361f10(0,4);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0x656e6f6e;
      *(undefined2 *)(param_1 + 6) = 0;
      *param_1 = 4;
      param_1[1] = puVar4;
      param_1[2] = 4;
      param_1[3] = 0xffffffffffffffff;
      return;
    }
    uVar6 = 4;
    goto LAB_14027b838;
  }
  local_80 = (IErrorInfo *)((ulonglong)local_80 & 0xffffffff00000000);
  HVar3 = (*This->lpVtbl->GetHelpContext)(This,(DWORD *)&local_80);
  if (HVar3 < 0) {
    local_68 = (IErrorInfo *)0x0;
    iVar8 = 0;
    GetErrorInfo(0,&local_68);
    if (local_68 != (IErrorInfo *)0x0) {
      (*local_68->lpVtbl->Release)(local_68);
    }
  }
  else {
    iVar8 = (int)local_80;
  }
  local_80 = (IErrorInfo *)0x0;
  HVar3 = (*This->lpVtbl->QueryInterface)(This,(IID *)&DAT_140574584,&local_80);
  pIVar7 = local_80;
  if ((HVar3 < 0) || (local_80 == (IErrorInfo *)0x0)) {
    local_68 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_68);
    pIVar9 = local_68;
LAB_14027b5a4:
    if (pIVar9 != (IErrorInfo *)0x0) {
      (*pIVar9->lpVtbl->Release)(pIVar9);
    }
LAB_14027b5b2:
    local_80 = (IErrorInfo *)0x0;
    HVar3 = (*This->lpVtbl->QueryInterface)(This,(IID *)&DAT_140574584,&local_80);
    pIVar7 = local_80;
    if ((HVar3 < 0) || (local_80 == (IErrorInfo *)0x0)) {
      local_68 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_68);
      pIVar9 = local_68;
    }
    else {
      local_80 = (IErrorInfo *)((ulonglong)local_80 & 0xffffffffffffff00);
      HVar3 = (*pIVar7->lpVtbl->GetHelpFile)(pIVar7,(BSTR *)&local_80);
      pIVar9 = local_80;
      if (-1 < HVar3) {
        unaff_RBP = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),(char)local_80);
        (*pIVar7->lpVtbl->Release)(pIVar7);
        puVar10 = &DAT_140541a6a;
        if (((ulonglong)pIVar9 & 1) != 0) {
          puVar10 = &DAT_140541a72;
        }
        uVar6 = 8;
        goto LAB_14027b653;
      }
      local_68 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_68);
      pIVar9 = local_68;
      (*pIVar7->lpVtbl->Release)(pIVar7);
    }
    puVar10 = &DAT_140541a6a;
    uVar6 = 8;
    if (pIVar9 != (IErrorInfo *)0x0) {
      (*pIVar9->lpVtbl->Release)(pIVar9);
    }
  }
  else {
    local_80 = (IErrorInfo *)((ulonglong)local_80 & 0xffffffffffffff00);
    HVar3 = (*pIVar7->lpVtbl->GetHelpContext)(pIVar7,(DWORD *)&local_80);
    if (HVar3 < 0) {
      local_68 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_68);
      pIVar9 = local_68;
      (*pIVar7->lpVtbl->Release)(pIVar7);
      goto LAB_14027b5a4;
    }
    cVar2 = (char)local_80;
    unaff_RBP = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),(char)local_80);
    (*pIVar7->lpVtbl->Release)(pIVar7);
    if (cVar2 == '\0') goto LAB_14027b5b2;
    puVar10 = &DAT_140541a7a;
    uVar6 = 4;
  }
LAB_14027b653:
  lVar5 = FUN_140361f10(0,uVar6);
  if (lVar5 != 0) {
    FUN_140469a10(lVar5,puVar10,uVar6);
    local_80 = (IErrorInfo *)0x0;
    HVar3 = (*This->lpVtbl->GetHelpFile)(This,(BSTR *)&local_80);
    pIVar7 = local_80;
    if (HVar3 < 0) {
      pperrinfo = &local_68;
      local_68 = (IErrorInfo *)0x0;
      GetErrorInfo(0,pperrinfo);
      pIVar7 = (IErrorInfo *)0xffffffffffffffff;
      if (local_68 != (IErrorInfo *)0x0) {
        (*local_68->lpVtbl->Release)(local_68);
      }
    }
    else {
      local_48.lpVtbl = (IErrorInfoVtbl *)&local_50;
      local_50 = local_80;
      local_68 = (IErrorInfo *)0x0;
      local_60 = (IErrorInfo **)0x1;
      local_58 = 0;
      local_80 = &local_48;
      local_78 = FUN_140420385;
      local_70 = iVar8;
      cVar2 = FUN_1400131a0(&local_68,&PTR_DAT_140542088,&DAT_140574e6c);
      unaff_RBP = local_58;
      pperrinfo = local_60;
      pIVar9 = local_68;
      if (cVar2 != '\0') {
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_69,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      FUN_1404208c3(pIVar7);
      pIVar7 = (IErrorInfo *)0xffffffffffffffff;
      if (pIVar9 != (IErrorInfo *)0xffffffffffffffff) {
        if (unaff_RBP == 0) {
          FUN_1400011d8(pIVar9,pperrinfo,1,1);
        }
        else {
          pIVar7 = pIVar9;
        }
      }
      iVar8 = local_70;
    }
    *(bool *)(param_1 + 6) = iVar8 != 0;
    *(bool *)((longlong)param_1 + 0x31) = iVar8 == 3;
    *param_1 = uVar6;
    param_1[1] = lVar5;
    param_1[2] = uVar6;
    param_1[3] = pIVar7;
    param_1[4] = pperrinfo;
    param_1[5] = unaff_RBP;
    (*This->lpVtbl->Release)(This);
    return;
  }
LAB_14027b838:
  FUN_14046a627(1,uVar6);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


