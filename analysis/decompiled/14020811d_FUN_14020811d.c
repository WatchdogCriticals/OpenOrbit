// FUN_14020811d @ 14020811d size=2031

void FUN_14020811d(undefined8 *param_1,undefined8 param_2,undefined8 param_3,uchar param_4,
                  uchar param_5,undefined8 param_6,BSTR param_7)

{
  code *pcVar1;
  ULONG UVar2;
  HRESULT HVar3;
  ULONG UVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  IID *riid;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  BSTR pOVar11;
  IID *pIVar12;
  IErrorInfo IVar13;
  char *pcVar14;
  char *pcVar15;
  undefined **ppuVar16;
  IErrorInfo This;
  longlong lVar17;
  longlong *plVar18;
  bool bVar19;
  IErrorInfo local_a0;
  undefined8 uStack_98;
  char *local_90;
  IErrorInfo local_88;
  int local_80;
  undefined8 *local_78;
  undefined8 local_70;
  IErrorInfo local_68;
  longlong *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  lVar5 = FUN_140361f10(0,0x18);
  if (lVar5 == 0) {
    FUN_14046a627(8,0x18);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_a0.lpVtbl = (IErrorInfoVtbl *)0x3;
  local_90 = (char *)0x0;
  lVar17 = 0;
  uStack_98 = lVar5;
  local_78 = param_1;
  do {
    uVar6 = FUN_14042096b(*(undefined8 *)
                           ((longlong)&PTR_s_System_Devices_Aep_IsConnected_140541ac8 + lVar17 * 2),
                          *(undefined8 *)((longlong)&DAT_140541ad0 + lVar17 * 2));
    *(undefined8 *)(lVar5 + lVar17) = uVar6;
    lVar17 = lVar17 + 8;
  } while (lVar17 != 0x18);
  local_58 = local_a0.lpVtbl._0_4_;
  uStack_54 = local_a0.lpVtbl._4_4_;
  uStack_50 = (int)uStack_98;
  uStack_4c = uStack_98._4_4_;
  local_48 = 3;
  lVar5 = FUN_14020a3b4();
  plVar18 = (longlong *)(lVar5 + 8);
  uVar6 = FUN_14042096b(param_2,param_3);
  while (DAT_1405cbcb0.lpVtbl == (IErrorInfoVtbl *)0x0) {
    local_68.lpVtbl = (IErrorInfoVtbl *)0x0;
    uVar7 = FUN_14042096b("Wind",0x2d);
    UVar4 = RoGetActivationFactory(uVar7,&DAT_140574624,&local_68);
    if (UVar4 == 0x800401f0) {
      local_a0.lpVtbl = (IErrorInfoVtbl *)0x0;
      CoIncrementMTAUsage(&local_a0);
      UVar4 = RoGetActivationFactory(uVar7,&DAT_140574624,&local_68);
    }
    This.lpVtbl = local_68.lpVtbl;
    if (local_68.lpVtbl == (IErrorInfoVtbl *)0x0) {
      if (UVar4 == 0x80040154) {
        local_60 = plVar18;
        FUN_14041c88a(&local_a0,0x32);
        lVar5 = uStack_98;
        pcVar8 = (char *)0x2d;
        pcVar15 = local_90;
        pcVar14 = (char *)0x2d;
LAB_14020835d:
        pcVar10 = "Wind";
        lVar17 = FUN_140017c10(0x2e,"Wind",pcVar8);
        plVar18 = local_60;
        if (lVar17 != 1) goto LAB_1402084d0;
        pcVar8 = pcVar10;
        if ((0x8008080UL >> ((ulonglong)pcVar10 & 0x3f) & 1) == 0) goto code_r0x00014020837d;
        local_70 = uVar6;
        if (pcVar14 < pcVar10) {
          FUN_14046c1c0("Wind",pcVar14,0,pcVar10,&PTR_s____cargo_registry_src_index_crat_1405742a0);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        pcVar14 = pcVar10 + 5;
        if (pcVar15 < pcVar10 + 5) {
          if (pcVar15 < pcVar10) {
            ppuVar16 = &PTR_s____cargo_registry_src_index_crat_1405742b8;
            pcVar8 = (char *)0x0;
            goto LAB_1402088be;
          }
          pcVar14 = pcVar15;
        }
        FUN_140469a10(lVar5,"Wind",pcVar10);
        pcVar15 = pcVar14;
        if (pcVar14 < pcVar10) {
          ppuVar16 = &PTR_s____cargo_registry_src_index_crat_1405742d0;
          pcVar10 = pcVar14;
LAB_1402088be:
          FUN_14046c060(pcVar8,pcVar10,pcVar15,ppuVar16);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        if ((longlong)pcVar14 - (longlong)pcVar10 != 5) {
          FUN_14046c450((longlong)pcVar14 - (longlong)pcVar10,5,
                        &PTR_s____cargo_registry_src_index_crat_1405742e8);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        builtin_strncpy(pcVar10 + lVar5,".dll",5);
        FUN_14041ee98(&local_88,lVar5,uVar7);
        IVar13.lpVtbl = local_88.lpVtbl;
        if (local_80 != 0) {
          if (local_88.lpVtbl != (IErrorInfoVtbl *)0x0) {
            (**(code **)((local_88.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_88.lpVtbl);
          }
          uVar6 = local_70;
          pcVar14 = pcVar10;
          goto LAB_14020835d;
        }
        FUN_1400011d8(local_a0.lpVtbl,lVar5,1,1);
        if (IVar13.lpVtbl != (IErrorInfoVtbl *)0x0) {
          local_88.lpVtbl = (IErrorInfoVtbl *)0x0;
          UVar2 = (**(code **)(IVar13.lpVtbl)->QueryInterface)
                            ((IErrorInfo *)IVar13.lpVtbl,(IID *)&DAT_140574624,&local_88.lpVtbl);
          uVar6 = local_70;
          if ((int)UVar2 < 0) {
            local_a0.lpVtbl = (IErrorInfoVtbl *)0x0;
            GetErrorInfo(0,(IErrorInfo **)&local_a0);
            This.lpVtbl = local_a0.lpVtbl;
          }
          else {
            UVar2 = 0;
            This.lpVtbl = local_88.lpVtbl;
            if (local_88.lpVtbl == (IErrorInfoVtbl *)0x0) {
              local_a0.lpVtbl = (IErrorInfoVtbl *)0x0;
              GetErrorInfo(0,(IErrorInfo **)&local_a0);
              UVar2 = 0x80004003;
              This.lpVtbl = local_a0.lpVtbl;
            }
          }
          (**(code **)((IVar13.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar13.lpVtbl);
          FUN_1404208c3(uVar7);
          if (UVar2 == 0) goto LAB_1402082a7;
          goto LAB_140208531;
        }
        uVar6 = local_70;
        UVar2 = 0x80040154;
      }
      else {
        UVar2 = 0x535f4f4b;
        if (UVar4 != 0) {
          UVar2 = UVar4;
        }
      }
LAB_1402084f4:
      FUN_1404208c3(uVar7);
      This.lpVtbl = (IErrorInfoVtbl *)0x0;
      goto LAB_140208531;
    }
    FUN_1404208c3(uVar7);
LAB_1402082a7:
    local_88.lpVtbl = (IErrorInfoVtbl *)0x0;
    HVar3 = (**(code **)(This.lpVtbl)->QueryInterface)
                      ((IErrorInfo *)This.lpVtbl,(IID *)&DAT_140574544,&local_88.lpVtbl);
    if (HVar3 < 0) {
      local_a0.lpVtbl = (IErrorInfoVtbl *)0x0;
      GetErrorInfo(0,(IErrorInfo **)&local_a0);
LAB_1402087a4:
      if (local_a0.lpVtbl != (IErrorInfoVtbl *)0x0) {
        (**(code **)((local_a0.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_a0.lpVtbl);
      }
      local_88.lpVtbl = (IErrorInfoVtbl *)0x0;
      UVar2 = (**(code **)((This.lpVtbl)->QueryInterface + 0x48))((IErrorInfo *)This.lpVtbl);
      if ((int)UVar2 < 0) {
        local_a0.lpVtbl = (IErrorInfoVtbl *)0x0;
        GetErrorInfo(0,(IErrorInfo **)&local_a0);
        IVar13.lpVtbl = local_a0.lpVtbl;
      }
      else {
        IVar13.lpVtbl = local_88.lpVtbl;
        UVar2 = 0x535f4f4b;
        if (local_88.lpVtbl != (IErrorInfoVtbl *)0x0) {
          UVar2 = 0;
        }
      }
      (**(code **)((This.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)This.lpVtbl);
      This.lpVtbl = IVar13.lpVtbl;
      goto LAB_14020852c;
    }
    if (local_88.lpVtbl == (IErrorInfoVtbl *)0x0) {
      local_a0.lpVtbl = (IErrorInfoVtbl *)0x0;
      GetErrorInfo(0,(IErrorInfo **)&local_a0);
      goto LAB_1402087a4;
    }
    (**(code **)((local_88.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_88.lpVtbl);
    LOCK();
    bVar19 = DAT_1405cbcb0.lpVtbl == (IErrorInfoVtbl *)0x0;
    if (bVar19) {
      DAT_1405cbcb0.lpVtbl = This.lpVtbl;
    }
    UNLOCK();
    if (!bVar19) {
      (**(code **)((This.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)This.lpVtbl);
    }
  }
  local_88.lpVtbl = (IErrorInfoVtbl *)0x0;
  UVar2 = (*((IErrorInfoVtbl *)(DAT_1405cbcb0.lpVtbl)->QueryInterface)[1].AddRef)
                    ((IErrorInfo *)DAT_1405cbcb0.lpVtbl);
  if ((int)UVar2 < 0) {
    local_a0.lpVtbl = (IErrorInfoVtbl *)0x0;
    GetErrorInfo(0,(IErrorInfo **)&local_a0);
    This.lpVtbl = local_a0.lpVtbl;
  }
  else {
    This.lpVtbl = local_88.lpVtbl;
    UVar2 = 0x535f4f4b;
    if (local_88.lpVtbl != (IErrorInfoVtbl *)0x0) {
      UVar2 = 0;
    }
  }
LAB_14020852c:
  if (UVar2 != 0) {
LAB_140208531:
    *local_78 = This.lpVtbl;
    *(ULONG *)(local_78 + 1) = UVar2;
    FUN_1404208c3(uVar6);
    goto LAB_140208742;
  }
  FUN_1404208c3(uVar6);
  pOVar11 = param_7;
  uVar6 = FUN_14006e252(param_6);
  riid = (IID *)FUN_140361f10(0,0x28);
  if (riid == (IID *)0x0) {
LAB_14020887c:
    FUN_14046a644(8,0x28);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(undefined ***)riid = &PTR_FUN_1404e5170;
  *(undefined8 *)riid->Data4 = uVar6;
  *(BSTR *)(riid + 1) = pOVar11;
  riid[1].Data4[0] = param_4;
  riid[1].Data4[1] = param_5;
  riid[2].Data1 = 1;
  local_88.lpVtbl = (IErrorInfoVtbl *)0x0;
  UVar4 = (**(code **)((This.lpVtbl)->QueryInterface + 0x30))
                    ((IErrorInfo *)This.lpVtbl,(BSTR *)riid);
  if ((int)UVar4 < 0) {
LAB_140208708:
    local_a0.lpVtbl = (IErrorInfoVtbl *)0x0;
    GetErrorInfo(0,(IErrorInfo **)&local_a0);
    *local_78 = local_a0.lpVtbl;
    *(ULONG *)(local_78 + 1) = UVar4;
LAB_14020872f:
    (**(code **)(*(BSTR *)riid + 8))(riid);
  }
  else {
    (**(code **)(*(BSTR *)riid + 8))(riid);
    pOVar11 = param_7;
    uVar6 = FUN_14006e252(param_6);
    riid = (IID *)FUN_140361f10(0,0x28);
    if (riid == (IID *)0x0) goto LAB_14020887c;
    *(undefined ***)riid = &PTR_FUN_1404e5190;
    *(undefined8 *)riid->Data4 = uVar6;
    *(BSTR *)(riid + 1) = pOVar11;
    riid[1].Data4[0] = param_5;
    riid[2].Data1 = 1;
    local_88.lpVtbl = (IErrorInfoVtbl *)0x0;
    UVar4 = (**(code **)((This.lpVtbl)->QueryInterface + 0x40))
                      ((IErrorInfo *)This.lpVtbl,riid,&local_88.lpVtbl);
    if ((int)UVar4 < 0) goto LAB_140208708;
    (**(code **)(*(longlong *)riid + 0x10))(riid);
    pOVar11 = param_7;
    uVar6 = FUN_14006e252(param_6);
    riid = (IID *)FUN_140361f10(0,0x28);
    if (riid == (IID *)0x0) goto LAB_14020887c;
    *(undefined ***)riid = &PTR_FUN_1404e51b0;
    *(undefined8 *)riid->Data4 = uVar6;
    *(BSTR *)(riid + 1) = pOVar11;
    riid[1].Data4[0] = param_5;
    riid[2].Data1 = 1;
    local_88.lpVtbl = (IErrorInfoVtbl *)0x0;
    pIVar12 = riid;
    UVar4 = (**(code **)((This.lpVtbl)->QueryInterface + 0x50))((IErrorInfo *)This.lpVtbl);
    iVar9 = (int)pIVar12;
    if ((int)UVar4 < 0) goto LAB_140208708;
    (**(code **)(*(BSTR *)riid + 8))(riid);
    if (param_5 != '\0') {
      uVar6 = FUN_14006e252(param_6,param_7);
      riid = (IID *)FUN_14020b04c(uVar6);
      IVar13.lpVtbl = This.lpVtbl;
      FUN_14020b09a(&local_a0,This.lpVtbl,riid);
      iVar9 = (int)IVar13.lpVtbl;
      if ((int)uStack_98 != 0) {
        *local_78 = local_a0.lpVtbl;
        *(int *)(local_78 + 1) = (int)uStack_98;
        goto LAB_14020872f;
      }
      (**(code **)(*(BSTR *)riid + 8))(riid);
    }
    uVar6 = FUN_14041df8f(This.lpVtbl);
    if (iVar9 == 0) {
      *local_78 = This.lpVtbl;
      *(undefined4 *)(local_78 + 1) = 0;
      goto LAB_140208742;
    }
    *local_78 = uVar6;
    *(int *)(local_78 + 1) = iVar9;
  }
  (**(code **)((This.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)This.lpVtbl);
LAB_140208742:
  (**(code **)(*plVar18 + 0x10))(plVar18);
  return;
code_r0x00014020837d:
  if (pcVar14 < pcVar10) {
LAB_1402084d0:
    FUN_1400011d8(local_a0.lpVtbl,lVar5,1,1);
    plVar18 = local_60;
    UVar2 = 0x80040154;
    goto LAB_1402084f4;
  }
  goto LAB_14020835d;
}


