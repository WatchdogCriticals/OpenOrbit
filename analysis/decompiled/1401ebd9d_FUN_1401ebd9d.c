// FUN_1401ebd9d @ 1401ebd9d size=1164

IErrorInfo * FUN_1401ebd9d(longlong param_1)

{
  GUID *pGUID;
  longlong lVar1;
  code *pcVar2;
  IErrorInfo This;
  IErrorInfoVtbl *pIVar3;
  char cVar4;
  HRESULT HVar5;
  ULONG UVar6;
  IErrorInfo *pperrinfo;
  longlong lVar7;
  IErrorInfo This_00;
  ulonglong uVar8;
  IErrorInfo This_01;
  IErrorInfo IVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined1 local_119;
  IErrorInfo local_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  IErrorInfo *local_108;
  undefined4 local_100;
  undefined1 local_fc;
  undefined1 local_fb;
  undefined1 local_fa;
  IErrorInfoVtbl *local_f8;
  IErrorInfo local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  
  FUN_14041e046(&local_f0);
  This.lpVtbl = local_f0.lpVtbl;
  if ((int)uStack_e8 == 0) {
    if (local_f0.lpVtbl == (IErrorInfoVtbl *)0x0) {
      return (IErrorInfo *)0x0;
    }
    local_118.lpVtbl = (IErrorInfoVtbl *)0x0;
    HVar5 = (*((IErrorInfoVtbl *)(local_f0.lpVtbl)->QueryInterface)->GetGUID)
                      ((IErrorInfo *)local_f0.lpVtbl,(GUID *)&DAT_1404e5a30);
    This_01.lpVtbl = local_118.lpVtbl;
    if (HVar5 < 0) {
      local_f0.lpVtbl = (IErrorInfoVtbl *)0x0;
      GetErrorInfo(0,(IErrorInfo **)&local_f0);
      This_01.lpVtbl = local_f0.lpVtbl;
      if (local_f0.lpVtbl == (IErrorInfoVtbl *)0x0) goto LAB_1401ebdd6;
    }
    else {
      if (local_118.lpVtbl == (IErrorInfoVtbl *)0x0) goto LAB_1401ebdd6;
      FUN_140083ac5(&local_f0,param_1);
      pperrinfo = (IErrorInfo *)FUN_140361f10(0,0xb0);
      if (pperrinfo == (IErrorInfo *)0x0) {
        FUN_14046a644(8,0xb0);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      pperrinfo->lpVtbl = (IErrorInfoVtbl *)&PTR_LAB_14053f548;
      pGUID = (GUID *)(pperrinfo + 1);
      pperrinfo[1].lpVtbl = (IErrorInfoVtbl *)&PTR_LAB_14053f578;
      FUN_140469a10(pperrinfo + 2,&local_f0,0x98);
      pperrinfo[0x15].lpVtbl = (IErrorInfoVtbl *)0x1;
      HVar5 = (*((IErrorInfoVtbl *)(This_01.lpVtbl)->QueryInterface)->GetGUID)
                        ((IErrorInfo *)This_01.lpVtbl,pGUID);
      if (-1 < HVar5) {
        local_118.lpVtbl = (IErrorInfoVtbl *)((ulonglong)local_118.lpVtbl & 0xffffffff00000000);
        UVar6 = (*((IErrorInfoVtbl *)(This_01.lpVtbl)->QueryInterface)[1].AddRef)
                          ((IErrorInfo *)This_01.lpVtbl);
        if ((int)UVar6 < 0) {
          pperrinfo = &local_f0;
          local_f0.lpVtbl = (IErrorInfoVtbl *)0x0;
          GetErrorInfo(0,(IErrorInfo **)pperrinfo);
          uVar11 = 0;
          if (local_f0.lpVtbl != (IErrorInfoVtbl *)0x0) {
            (*((IErrorInfoVtbl *)(local_f0.lpVtbl)->QueryInterface)->Release)
                      ((IErrorInfo *)local_f0.lpVtbl);
          }
        }
        else {
          uVar11 = (int)local_118.lpVtbl;
        }
        local_118.lpVtbl = (IErrorInfoVtbl *)((ulonglong)local_118.lpVtbl & 0xffffffff00000000);
        HVar5 = (*((IErrorInfoVtbl *)(This_01.lpVtbl)->QueryInterface)[1].GetHelpContext)
                          ((IErrorInfo *)This_01.lpVtbl,(DWORD *)&local_118);
        if (HVar5 < 0) {
          pperrinfo = &local_f0;
          local_f0.lpVtbl = (IErrorInfoVtbl *)0x0;
          GetErrorInfo(0,(IErrorInfo **)pperrinfo);
          if (local_f0.lpVtbl != (IErrorInfoVtbl *)0x0) {
            (*((IErrorInfoVtbl *)(local_f0.lpVtbl)->QueryInterface)->Release)
                      ((IErrorInfo *)local_f0.lpVtbl);
          }
          bVar10 = false;
        }
        else {
          bVar10 = (int)local_118.lpVtbl != 0;
        }
        local_118.lpVtbl = (IErrorInfoVtbl *)0x0;
        HVar5 = (*((IErrorInfoVtbl *)(This.lpVtbl)->QueryInterface)->GetSource)
                          ((IErrorInfo *)This.lpVtbl,(BSTR *)0x0);
        This_00.lpVtbl = local_118.lpVtbl;
        if (HVar5 < 0) {
          pperrinfo = &local_f0;
          local_f0.lpVtbl = (IErrorInfoVtbl *)0x0;
          GetErrorInfo(0,(IErrorInfo **)pperrinfo);
          IVar9.lpVtbl = (IErrorInfoVtbl *)0xffffffffffffffff;
          This_00.lpVtbl = local_f0.lpVtbl;
          if (local_f0.lpVtbl == (IErrorInfoVtbl *)0x0) goto LAB_1401ec0cb;
        }
        else {
          if (local_118.lpVtbl == (IErrorInfoVtbl *)0x0) {
            IVar9.lpVtbl = (IErrorInfoVtbl *)0xffffffffffffffff;
            goto LAB_1401ec0cb;
          }
          pperrinfo = &local_f0;
          FUN_14041e4a4(pperrinfo,local_118.lpVtbl);
          if ((int)local_f0.lpVtbl == 1) {
            if (uStack_e8 != (IErrorInfoVtbl *)0x0) {
              (*((IErrorInfoVtbl *)uStack_e8->QueryInterface)->Release)((IErrorInfo *)uStack_e8);
            }
            IVar9.lpVtbl = (IErrorInfoVtbl *)0xffffffffffffffff;
          }
          else {
            local_108 = (IErrorInfo *)local_d8;
            local_118.lpVtbl = uStack_e8;
            uStack_110 = (undefined4)local_e0;
            uStack_10c = local_e0._4_4_;
            local_f0.lpVtbl = (IErrorInfoVtbl *)0x0;
            uStack_e8 = (IErrorInfoVtbl *)0x1;
            local_e0 = (IErrorInfo *)0x0;
            cVar4 = FUN_14041e631(&local_118,&local_f0);
            pperrinfo = local_e0;
            if (cVar4 != '\0') {
              FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,
                            &local_119,&DAT_14053ecc8,
                            &PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
              pcVar2 = (code *)invalidInstructionException();
              (*pcVar2)();
            }
            if (local_e0 == (IErrorInfo *)0x0) {
              FUN_1400011d8(local_f0.lpVtbl,uStack_e8,1,1);
              IVar9.lpVtbl = (IErrorInfoVtbl *)0xffffffffffffffff;
            }
            else {
              local_f8 = uStack_e8;
              IVar9.lpVtbl = local_f0.lpVtbl;
            }
            FUN_14041e22f(&local_118);
          }
        }
        (*((IErrorInfoVtbl *)(This_00.lpVtbl)->QueryInterface)->Release)
                  ((IErrorInfo *)This_00.lpVtbl);
LAB_1401ec0cb:
        lVar1 = *(longlong *)(param_1 + 0x88);
        lVar7 = FUN_1401ee020(*(longlong *)(lVar1 + 0x14b8) + 0x10);
        if (lVar7 == 0) {
          FUN_1404777e5();
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        FUN_140193de0(&local_f0,lVar7 + 0x18);
        pIVar3 = uStack_e8;
        uVar8 = CONCAT71((int7)((ulonglong)This_00.lpVtbl >> 8),(undefined1)local_e0);
        if (uStack_e8->AddRef != (_func_6743 *)0xffffffffffffffff) {
          FUN_1400011d8(uStack_e8->AddRef,uStack_e8->Release,1,1);
        }
        pIVar3->AddRef = (_func_6743 *)IVar9.lpVtbl;
        pIVar3->Release = (_func_6744 *)local_f8;
        pIVar3->GetGUID = (_func_6745 *)pperrinfo;
        *(undefined4 *)&pIVar3->GetSource = uVar11;
        local_fa = 1;
        *(undefined1 *)((longlong)&pIVar3->GetSource + 4) = 1;
        *(bool *)((longlong)&pIVar3->GetSource + 5) = bVar10;
        *(undefined1 *)((longlong)&pIVar3->GetSource + 6) = 1;
        if (IVar9.lpVtbl == (IErrorInfoVtbl *)0xffffffffffffffff) {
          local_f0.lpVtbl = (IErrorInfoVtbl *)0xffffffffffffffff;
        }
        else {
          FUN_140004610(&local_f0,local_f8,pperrinfo);
          local_fa = *(undefined1 *)((longlong)&pIVar3->GetSource + 6);
        }
        local_fc = 1;
        local_118.lpVtbl = local_f0.lpVtbl;
        uStack_110 = (int)uStack_e8;
        uStack_10c = uStack_e8._4_4_;
        local_108 = local_e0;
        local_100 = uVar11;
        local_fb = bVar10;
        FUN_1400246e3(pIVar3,uVar8 & 0xffffffff);
        FUN_1401ebac3(&local_f0,lVar1,&local_118);
        if (local_f0.lpVtbl != (IErrorInfoVtbl *)0xffffffffffffffff) {
          FUN_1400827b6(&local_f0);
        }
        (*((IErrorInfoVtbl *)(This.lpVtbl)->QueryInterface)->Release)((IErrorInfo *)This.lpVtbl);
        return (IErrorInfo *)This_01.lpVtbl;
      }
      local_f0.lpVtbl = (IErrorInfoVtbl *)0x0;
      GetErrorInfo(0,(IErrorInfo **)&local_f0);
      if (local_f0.lpVtbl != (IErrorInfoVtbl *)0x0) {
        (*((IErrorInfoVtbl *)(local_f0.lpVtbl)->QueryInterface)->Release)
                  ((IErrorInfo *)local_f0.lpVtbl);
      }
      (**(code **)(*(longlong *)pGUID + 0x10))(pGUID);
    }
    (*((IErrorInfoVtbl *)(This_01.lpVtbl)->QueryInterface)->Release)((IErrorInfo *)This_01.lpVtbl);
  }
  else if (local_f0.lpVtbl == (IErrorInfoVtbl *)0x0) {
    return (IErrorInfo *)0x0;
  }
LAB_1401ebdd6:
  (*((IErrorInfoVtbl *)(This.lpVtbl)->QueryInterface)->Release)((IErrorInfo *)This.lpVtbl);
  return (IErrorInfo *)0x0;
}


