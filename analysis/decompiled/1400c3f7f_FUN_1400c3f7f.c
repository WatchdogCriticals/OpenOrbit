// FUN_1400c3f7f @ 1400c3f7f size=3543

void FUN_1400c3f7f(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  HRESULT HVar6;
  uint uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  _func_6742 *p_Var11;
  _func_6743 *p_Var12;
  uint uVar13;
  IErrorInfo IVar14;
  longlong lVar15;
  IErrorInfo This;
  _func_6746 *p_Var16;
  char *pcVar17;
  undefined4 uVar18;
  IErrorInfoVtbl *pIVar19;
  IErrorInfo *pIVar20;
  IID *pIVar21;
  IErrorInfo IVar22;
  undefined8 unaff_RBX;
  ulonglong uVar23;
  IErrorInfo IVar24;
  IErrorInfo unaff_RBP;
  IID *pIVar25;
  _func_6746 *p_Var26;
  undefined **ppuVar27;
  IErrorInfo IVar28;
  _func_6746 *p_Var29;
  IErrorInfo IVar30;
  code *pcVar31;
  longlong lVar32;
  bool bVar33;
  undefined **ppuVar34;
  IErrorInfo local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined1 local_e9;
  IErrorInfo local_e8;
  IErrorInfo local_e0;
  HRESULT local_d8;
  undefined4 uStack_d4;
  IErrorInfoVtbl *local_d0;
  IErrorInfo local_c8;
  code *local_c0;
  IErrorInfo local_b8;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  IErrorInfo local_98;
  IErrorInfoVtbl *local_90;
  IErrorInfo local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  longlong *local_70;
  IErrorInfo local_68;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  uVar8 = FUN_1400c4d56(param_2);
  FUN_140193de0(&local_108,uVar8);
  pIVar19 = uStack_100;
  uVar23 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(undefined1)local_f8);
  if ((uStack_100->GetGUID != (_func_6745 *)0xffffffffffffffff) &&
     (uVar9 = FUN_140364840(uStack_100->AddRef,*(undefined4 *)&uStack_100->Release), uVar9 < 0x3c))
  {
    FUN_1400c4ef6(param_1,pIVar19->GetSource,pIVar19->GetDescription);
    FUN_1400246e3(pIVar19,uVar23 & 0xffffffff);
    return;
  }
  local_78 = uVar8;
  local_70 = param_1;
  FUN_1400246e3(pIVar19,uVar23 & 0xffffffff);
  local_b0 = 0;
  local_a8 = 8;
  local_a0 = 0;
  if (DAT_1405cbc68.lpVtbl == (IErrorInfoVtbl *)0x0) {
    pcVar31 = RoGetActivationFactory_exref;
    do {
      local_88.lpVtbl = (IErrorInfoVtbl *)0x0;
      unaff_RBP.lpVtbl = (IErrorInfoVtbl *)FUN_14042096b("Wind",0x2c);
      uVar18 = 0x405745c4;
      iVar4 = (*pcVar31)(unaff_RBP.lpVtbl,&DAT_1405745c4,&local_88);
      if (iVar4 == -0x7ffbfe10) {
        local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
        CoIncrementMTAUsage(&local_108);
        uVar18 = 0x405745c4;
        iVar4 = (*pcVar31)(unaff_RBP.lpVtbl,&DAT_1405745c4,&local_88);
      }
      IVar24.lpVtbl = local_88.lpVtbl;
      if (local_88.lpVtbl == (IErrorInfoVtbl *)0x0) {
        if (iVar4 == -0x7ffbfeac) {
          FUN_14041c88a(&local_108,0x31);
          pIVar19 = uStack_100;
          p_Var16 = (_func_6746 *)&DAT_0000002c;
          p_Var29 = (_func_6746 *)&DAT_0000002c;
          p_Var26 = local_f8;
LAB_1400c416e:
          pcVar17 = "Wind";
          lVar10 = FUN_140017c10(0x2e,"Wind",p_Var29);
          if (lVar10 != 1) goto LAB_1400c42dc;
          p_Var29 = (_func_6746 *)pcVar17;
          if ((0x20040080UL >> ((ulonglong)pcVar17 & 0x3f) & 1) == 0) goto code_r0x0001400c418e;
          if (p_Var16 < pcVar17) {
            FUN_14046c1c0("Wind",p_Var16,0,pcVar17,&PTR_s____cargo_registry_src_index_crat_1405742a0
                         );
                    /* WARNING: Does not return */
            pcVar31 = (code *)invalidInstructionException();
            (*pcVar31)();
          }
          p_Var16 = (_func_6746 *)(pcVar17 + 5);
          if (p_Var26 < pcVar17 + 5) {
            if (p_Var26 < pcVar17) {
              ppuVar34 = &PTR_s____cargo_registry_src_index_crat_1405742b8;
              p_Var16 = (_func_6746 *)0x0;
              goto LAB_1400c4c37;
            }
            p_Var16 = p_Var26;
          }
          p_Var26 = p_Var16;
          FUN_140469a10(pIVar19,"Wind",pcVar17);
          if (p_Var26 < pcVar17) {
            ppuVar34 = &PTR_s____cargo_registry_src_index_crat_1405742d0;
            p_Var16 = (_func_6746 *)pcVar17;
            pcVar17 = (char *)p_Var26;
LAB_1400c4c37:
            FUN_14046c060(p_Var16,pcVar17,p_Var26,ppuVar34);
                    /* WARNING: Does not return */
            pcVar31 = (code *)invalidInstructionException();
            (*pcVar31)();
          }
          if ((longlong)p_Var26 - (longlong)pcVar17 != 5) {
            FUN_14046c450((longlong)p_Var26 - (longlong)pcVar17,5,
                          &PTR_s____cargo_registry_src_index_crat_1405742e8);
                    /* WARNING: Does not return */
            pcVar31 = (code *)invalidInstructionException();
            (*pcVar31)();
          }
          ((undefined1 *)((longlong)&pIVar19->QueryInterface + 4))[(longlong)pcVar17] = 0;
          *(undefined4 *)(pcVar17 + (longlong)&pIVar19->QueryInterface) = 0x6c6c642e;
          FUN_14041ee98((IID *)&local_e8,pIVar19,unaff_RBP.lpVtbl);
          IVar22.lpVtbl = local_e8.lpVtbl;
          if ((int)local_e0.lpVtbl != 0) {
            if (local_e8.lpVtbl != (IErrorInfoVtbl *)0x0) {
              (**(code **)((local_e8.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_e8.lpVtbl)
              ;
            }
            p_Var16 = (_func_6746 *)pcVar17;
            goto LAB_1400c416e;
          }
          FUN_1400011d8(local_108.lpVtbl,pIVar19,1,1);
          uVar18 = SUB84(pIVar19,0);
          if (IVar22.lpVtbl == (IErrorInfoVtbl *)0x0) {
LAB_1400c42f5:
            iVar5 = -0x7ffbfeac;
            goto LAB_1400c42fb;
          }
          local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
          uVar18 = 0x405745c4;
          iVar5 = (**(code **)(IVar22.lpVtbl)->QueryInterface)
                            ((IErrorInfo *)IVar22.lpVtbl,(IID *)&DAT_1405745c4,(void **)&local_e8);
          if (iVar5 < 0) {
            local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
            pIVar20 = &local_108;
            GetErrorInfo(0,(IErrorInfo **)pIVar20);
            uVar18 = SUB84(pIVar20,0);
            IVar24.lpVtbl = local_108.lpVtbl;
          }
          else {
            iVar5 = 0;
            IVar24.lpVtbl = local_e8.lpVtbl;
            if (local_e8.lpVtbl == (IErrorInfoVtbl *)0x0) {
              local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
              pIVar20 = &local_108;
              GetErrorInfo(0,(IErrorInfo **)pIVar20);
              uVar18 = SUB84(pIVar20,0);
              iVar5 = -0x7fffbffd;
              IVar24.lpVtbl = local_108.lpVtbl;
            }
          }
          (**(code **)((IVar22.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar22.lpVtbl);
          FUN_1404208c3(unaff_RBP.lpVtbl);
          pcVar31 = RoGetActivationFactory_exref;
          if (iVar5 == 0) goto LAB_1400c40db;
        }
        else {
          iVar5 = 0x535f4f4b;
          if (iVar4 != 0) {
            iVar5 = iVar4;
          }
LAB_1400c42fb:
          FUN_1404208c3(unaff_RBP.lpVtbl);
          IVar24.lpVtbl = (IErrorInfoVtbl *)0x0;
        }
        local_c0 = (code *)CONCAT44(local_c0._4_4_,iVar5);
        local_c8.lpVtbl = IVar24.lpVtbl;
        goto LAB_1400c430f;
      }
      FUN_1404208c3(unaff_RBP.lpVtbl);
LAB_1400c40db:
      local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
      HVar6 = (**(code **)(IVar24.lpVtbl)->QueryInterface)
                        ((IErrorInfo *)IVar24.lpVtbl,(IID *)&DAT_140574544,(void **)&local_e8);
      if ((HVar6 < 0) || (local_e8.lpVtbl == (IErrorInfoVtbl *)0x0)) {
        local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
        GetErrorInfo(0,(IErrorInfo **)&local_108);
        if (local_108.lpVtbl != (IErrorInfoVtbl *)0x0) {
          (**(code **)((local_108.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_108.lpVtbl);
        }
        IVar22.lpVtbl = IVar24.lpVtbl;
        FUN_14041c8d8(&local_c8);
        uVar18 = SUB84(IVar22.lpVtbl,0);
        (**(code **)((IVar24.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar24.lpVtbl);
        goto LAB_1400c404b;
      }
      (**(code **)((local_e8.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_e8.lpVtbl);
      LOCK();
      bVar33 = DAT_1405cbc68.lpVtbl == (IErrorInfoVtbl *)0x0;
      if (bVar33) {
        DAT_1405cbc68.lpVtbl = IVar24.lpVtbl;
      }
      UNLOCK();
      if (!bVar33) {
        (**(code **)((IVar24.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar24.lpVtbl);
      }
    } while (DAT_1405cbc68.lpVtbl == (IErrorInfoVtbl *)0x0);
  }
  uVar18 = SUB84(DAT_1405cbc68.lpVtbl,0);
  FUN_14041c8d8(&local_c8);
LAB_1400c404b:
LAB_1400c430f:
  IVar24.lpVtbl = local_c8.lpVtbl;
  if ((int)local_c0 != 0) {
    if (local_c8.lpVtbl != (IErrorInfoVtbl *)0x0) {
      (**(code **)((local_c8.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_c8.lpVtbl);
    }
    lVar10 = local_b0;
    lVar15 = local_a8;
    lVar32 = local_a0;
    goto LAB_1400c4b4e;
  }
  pIVar25 = (IID *)&local_e8;
  local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
  uVar18 = 0;
  HVar6 = (**(code **)((local_c8.lpVtbl)->QueryInterface + 0x60))
                    ((IErrorInfo *)local_c8.lpVtbl,(BSTR *)0x0);
  IVar22.lpVtbl = local_e8.lpVtbl;
  if (HVar6 < 0) {
    pIVar20 = &local_108;
    local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
    GetErrorInfo(0,(IErrorInfo **)pIVar20);
    uVar18 = SUB84(pIVar20,0);
    if (local_108.lpVtbl != (IErrorInfoVtbl *)0x0) {
      p_Var11 = (local_108.lpVtbl)->QueryInterface;
      This.lpVtbl = local_108.lpVtbl;
      goto LAB_1400c4b2a;
    }
  }
  else if (local_e8.lpVtbl != (IErrorInfoVtbl *)0x0) {
    local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
    HVar6 = (**(code **)((IVar22.lpVtbl)->QueryInterface + 0x30))
                      ((IErrorInfo *)IVar22.lpVtbl,(BSTR *)&local_e8);
    This.lpVtbl = local_e8.lpVtbl;
    if (HVar6 < 0) {
      local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
      GetErrorInfo(0,(IErrorInfo **)&local_108);
LAB_1400c4cc4:
      uStack_100 = (IErrorInfoVtbl *)CONCAT44(uStack_100._4_4_,HVar6);
      ppuVar34 = &PTR_s____cargo_registry_src_index_crat_140541f50;
LAB_1400c4cd7:
      pIVar20 = &local_108;
      pcVar17 = "called `Result::unwrap()` on an `Err` value";
      ppuVar27 = &PTR_LAB_14053e748;
      uVar8 = 0x2b;
LAB_1400c4c75:
      FUN_14046c2c0(pcVar17,uVar8,pIVar20,ppuVar27,ppuVar34);
                    /* WARNING: Does not return */
      pcVar31 = (code *)invalidInstructionException();
      (*pcVar31)();
    }
    if (local_e8.lpVtbl == (IErrorInfoVtbl *)0x0) {
      local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
      HVar6 = 0x535f4f4b;
      goto LAB_1400c4cc4;
    }
    (**(code **)((IVar22.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar22.lpVtbl);
    while( true ) {
      local_e8.lpVtbl = (IErrorInfoVtbl *)((ulonglong)local_e8.lpVtbl & 0xffffffffffffff00);
      pIVar21 = (IID *)&local_e8;
      HVar6 = (**(code **)((This.lpVtbl)->QueryInterface + 0x38))
                        ((IErrorInfo *)This.lpVtbl,(DWORD *)&local_e8);
      uVar18 = SUB84(pIVar21,0);
      if (HVar6 < 0) break;
      if ((char)local_e8.lpVtbl != '\x01') goto LAB_1400c4b24;
      local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
      pIVar21 = (IID *)&local_e8;
      HVar6 = (**(code **)((This.lpVtbl)->QueryInterface + 0x30))
                        ((IErrorInfo *)This.lpVtbl,(BSTR *)&local_e8);
      unaff_RBP.lpVtbl = local_e8.lpVtbl;
      uVar18 = SUB84(pIVar21,0);
      if (HVar6 < 0) break;
      if (local_e8.lpVtbl == (IErrorInfoVtbl *)0x0) goto LAB_1400c4b24;
      local_e8.lpVtbl = (IErrorInfoVtbl *)((ulonglong)local_e8.lpVtbl & 0xffffffffffffff00);
      HVar6 = (**(code **)((This.lpVtbl)->QueryInterface + 0x40))
                        ((IErrorInfo *)This.lpVtbl,(IID *)&local_e8,(void **)pIVar25);
      if (HVar6 < 0) {
        pIVar20 = &local_108;
        local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
        GetErrorInfo(0,(IErrorInfo **)pIVar20);
        uVar18 = SUB84(pIVar20,0);
        if (local_108.lpVtbl != (IErrorInfoVtbl *)0x0) {
          (**(code **)((local_108.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_108.lpVtbl);
        }
        goto LAB_1400c4b1a;
      }
      local_c8.lpVtbl = (IErrorInfoVtbl *)0x0;
      HVar6 = (**(code **)((unaff_RBP.lpVtbl)->QueryInterface + 0x30))
                        ((IErrorInfo *)unaff_RBP.lpVtbl,(BSTR *)&local_c8);
      IVar22.lpVtbl = local_c8.lpVtbl;
      if (HVar6 < 0) {
        local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
        GetErrorInfo(0,(IErrorInfo **)&local_108);
        IVar30.lpVtbl = local_108.lpVtbl;
LAB_1400c44b3:
        local_e8.lpVtbl = (IErrorInfoVtbl *)0xffffffffffffffff;
        local_e0.lpVtbl = IVar30.lpVtbl;
        local_d8 = HVar6;
LAB_1400c44c6:
        FUN_1400c4ecf(0xffffffffffffffff,local_e0.lpVtbl);
      }
      else {
        if (local_c8.lpVtbl == (IErrorInfoVtbl *)0x0) {
          HVar6 = 0x535f4f4b;
          IVar30.lpVtbl = (IErrorInfoVtbl *)0x0;
          goto LAB_1400c44b3;
        }
        local_c8.lpVtbl = (IErrorInfoVtbl *)0x0;
        HVar6 = (**(code **)((IVar22.lpVtbl)->QueryInterface + 0x30))
                          ((IErrorInfo *)IVar22.lpVtbl,(BSTR *)&local_c8);
        if (HVar6 < 0) {
          local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
          GetErrorInfo(0,(IErrorInfo **)&local_108);
          IVar30.lpVtbl = local_108.lpVtbl;
        }
        else {
          HVar6 = 0;
          IVar30.lpVtbl = local_c8.lpVtbl;
        }
        (**(code **)((IVar22.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar22.lpVtbl);
        if (HVar6 != 0) goto LAB_1400c44b3;
        local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
        uStack_100 = (IErrorInfoVtbl *)0x1;
        local_f8 = (_func_6746 *)0x0;
        local_90 = (IErrorInfoVtbl *)&local_68;
        local_c8.lpVtbl = (IErrorInfoVtbl *)&local_90;
        local_c0 = FUN_140420385;
        local_68.lpVtbl = IVar30.lpVtbl;
        cVar2 = FUN_1400131a0(&local_108,&PTR_DAT_140542088,&DAT_140574e6c,&local_c8);
        pIVar19 = uStack_100;
        IVar22.lpVtbl = local_108.lpVtbl;
        if (cVar2 != '\0') {
LAB_1400c4c51:
          ppuVar34 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000;
          pcVar17 = "a Display implementation returned an error unexpectedly";
          ppuVar27 = (undefined **)&DAT_14053ecc8;
          pIVar20 = (IErrorInfo *)&local_e9;
          uVar8 = 0x37;
          goto LAB_1400c4c75;
        }
        FUN_14004c7a7((IID *)&local_e8,uStack_100,local_f8 + (longlong)uStack_100);
        pIVar25 = (IID *)0x1;
        FUN_1400011d8(IVar22.lpVtbl,pIVar19,1,1);
        FUN_1404208c3(IVar30.lpVtbl);
        IVar30.lpVtbl = local_e0.lpVtbl;
        IVar22.lpVtbl = local_e8.lpVtbl;
        if (local_e8.lpVtbl == (IErrorInfoVtbl *)0xffffffffffffffff) goto LAB_1400c44c6;
        uVar23 = CONCAT44(uStack_d4,local_d8);
        cVar2 = FUN_1400c2e05("chatgpt",7,local_e0.lpVtbl,uVar23);
        if (cVar2 == '\0') {
          if (uVar23 == 6) {
            uVar7 = *(uint *)&(IVar30.lpVtbl)->QueryInterface ^ 0x75616c63;
            uVar13 = *(ushort *)((longlong)&(IVar30.lpVtbl)->QueryInterface + 4) ^ 0x6564;
LAB_1400c4628:
            if (uVar13 == 0 && uVar7 == 0) {
LAB_1400c464c:
              cVar2 = '\x01';
              goto LAB_1400c464f;
            }
          }
          else {
            if (8 < uVar23) {
              if (*(char *)&(IVar30.lpVtbl)->AddRef != 'c' ||
                  (IVar30.lpVtbl)->QueryInterface != (_func_6742 *)0x69706f7268746e61)
              goto LAB_1400c4610;
              goto LAB_1400c464c;
            }
            if (6 < uVar23) {
LAB_1400c4610:
              uVar7 = *(uint *)((longlong)IVar30.lpVtbl + (uVar23 - 7)) ^ 0x616c632e;
              uVar13 = *(uint *)((longlong)IVar30.lpVtbl + (uVar23 - 4)) ^ 0x65647561;
              goto LAB_1400c4628;
            }
          }
          cVar3 = FUN_1400c2e05("gemini",6,IVar30.lpVtbl,uVar23);
          cVar2 = '\x02';
          if (cVar3 != '\0') goto LAB_1400c464f;
        }
        else {
          cVar2 = '\0';
LAB_1400c464f:
          lVar10 = 0;
          do {
            if (local_a0 * 0x20 == lVar10) {
              local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
              pIVar25 = (IID *)&local_e8;
              HVar6 = (**(code **)(unaff_RBP.lpVtbl)->QueryInterface)
                                ((IErrorInfo *)unaff_RBP.lpVtbl,(IID *)&DAT_140574554,
                                 (void **)&local_e8);
              IVar14.lpVtbl = local_e8.lpVtbl;
              if (HVar6 < 0) {
                local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
                GetErrorInfo(0,(IErrorInfo **)&local_108);
                IVar28.lpVtbl = local_108.lpVtbl;
LAB_1400c47ea:
                if (IVar28.lpVtbl != (IErrorInfoVtbl *)0x0) {
                  (**(code **)((IVar28.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar28.lpVtbl)
                  ;
                }
              }
              else {
                local_b8.lpVtbl = IVar22.lpVtbl;
                if (local_e8.lpVtbl == (IErrorInfoVtbl *)0x0) {
                  local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
                  GetErrorInfo(0,(IErrorInfo **)&local_108);
                  IVar28.lpVtbl = local_108.lpVtbl;
LAB_1400c47e2:
                  IVar22.lpVtbl = local_b8.lpVtbl;
                  goto LAB_1400c47ea;
                }
                local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
                HVar6 = (**(code **)((IVar14.lpVtbl)->QueryInterface + 0x80))
                                  ((IErrorInfo *)IVar14.lpVtbl,(IID *)&local_e8,(void **)pIVar25);
                IVar28.lpVtbl = local_e8.lpVtbl;
                if (HVar6 < 0) {
                  local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
                  GetErrorInfo(0,(IErrorInfo **)&local_108);
                  IVar28.lpVtbl = local_108.lpVtbl;
                  (**(code **)((IVar14.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar14.lpVtbl)
                  ;
                  goto LAB_1400c47e2;
                }
                (**(code **)((IVar14.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar14.lpVtbl);
                IVar22.lpVtbl = local_b8.lpVtbl;
                if (IVar28.lpVtbl == (IErrorInfoVtbl *)0x0) goto LAB_1400c47f9;
                local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
                pIVar25 = (IID *)&local_e8;
                HVar6 = (**(code **)(IVar28.lpVtbl)->QueryInterface)
                                  ((IErrorInfo *)IVar28.lpVtbl,(IID *)&DAT_1404f1f78,
                                   (void **)&local_e8);
                IVar22.lpVtbl = local_e8.lpVtbl;
                if (HVar6 < 0) {
                  local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
                  GetErrorInfo(0,(IErrorInfo **)&local_108);
                  local_d0 = local_108.lpVtbl;
LAB_1400c4d38:
                  local_108.lpVtbl = local_d0;
                  uStack_100 = (IErrorInfoVtbl *)CONCAT44(uStack_100._4_4_,HVar6);
                  ppuVar34 = &PTR_s____cargo_registry_src_index_crat_140542118;
                  goto LAB_1400c4cd7;
                }
                local_98.lpVtbl = IVar28.lpVtbl;
                if (local_e8.lpVtbl == (IErrorInfoVtbl *)0x0) {
                  local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
                  GetErrorInfo(0,(IErrorInfo **)&local_108);
                  local_d0 = local_108.lpVtbl;
                  HVar6 = -0x7fffbffd;
                  goto LAB_1400c4d38;
                }
                local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
                HVar6 = (**(code **)((IVar22.lpVtbl)->QueryInterface + 0x30))
                                  ((IErrorInfo *)IVar22.lpVtbl,(BSTR *)&local_e8);
                if (HVar6 < 0) {
                  local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
                  GetErrorInfo(0,(IErrorInfo **)&local_108);
                  local_d0 = local_108.lpVtbl;
                }
                else {
                  local_d0 = local_e8.lpVtbl;
                  HVar6 = 0;
                  if (local_e8.lpVtbl == (IErrorInfoVtbl *)0x0) {
                    HVar6 = 0x535f4f4b;
                  }
                }
                (**(code **)((IVar22.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar22.lpVtbl);
                if (HVar6 != 0) goto LAB_1400c4d38;
                (**(code **)((local_98.lpVtbl)->QueryInterface + 0x10))
                          ((IErrorInfo *)local_98.lpVtbl);
                local_e8.lpVtbl =
                     (IErrorInfoVtbl *)((ulonglong)local_e8.lpVtbl & 0xffffffffffffff00);
                HVar6 = (**(code **)(local_d0->QueryInterface + 0x38))
                                  ((IErrorInfo *)local_d0,(DWORD *)&local_e8);
                IVar22.lpVtbl = local_b8.lpVtbl;
                if (HVar6 < 0) {
LAB_1400c48cb:
                  local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
                  GetErrorInfo(0,(IErrorInfo **)&local_108);
                  IVar14.lpVtbl = local_108.lpVtbl;
                  if (local_108.lpVtbl != (IErrorInfoVtbl *)0x0) {
LAB_1400c48eb:
                    (**(code **)((IVar14.lpVtbl)->QueryInterface + 0x10))
                              ((IErrorInfo *)IVar14.lpVtbl);
                  }
LAB_1400c48f1:
                  IVar14.lpVtbl = (IErrorInfoVtbl *)0x0;
                }
                else {
                  if ((char)local_e8.lpVtbl != '\x01') goto LAB_1400c48f1;
                  local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
                  HVar6 = (**(code **)(local_d0->QueryInterface + 0x30))
                                    ((IErrorInfo *)local_d0,(BSTR *)&local_e8);
                  if (HVar6 < 0) goto LAB_1400c48cb;
                  if (local_e8.lpVtbl == (IErrorInfoVtbl *)0x0) goto LAB_1400c48f1;
                  local_98.lpVtbl = local_e8.lpVtbl;
                  local_e8.lpVtbl =
                       (IErrorInfoVtbl *)((ulonglong)local_e8.lpVtbl & 0xffffffffffffff00);
                  HVar6 = (**(code **)(local_d0->QueryInterface + 0x40))
                                    ((IErrorInfo *)local_d0,(IID *)&local_e8,(void **)pIVar25);
                  if (HVar6 < 0) {
                    local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
                    GetErrorInfo(0,(IErrorInfo **)&local_108);
                    if (local_108.lpVtbl != (IErrorInfoVtbl *)0x0) {
                      (**(code **)((local_108.lpVtbl)->QueryInterface + 0x10))
                                ((IErrorInfo *)local_108.lpVtbl);
                    }
                    IVar14.lpVtbl = local_98.lpVtbl;
                    goto LAB_1400c48eb;
                  }
                  IVar14.lpVtbl = local_98.lpVtbl;
                }
                (**(code **)(local_d0->QueryInterface + 0x10))((IErrorInfo *)local_d0);
                if (IVar14.lpVtbl != (IErrorInfoVtbl *)0x0) {
                  FUN_14041d2f7(&local_108,IVar14.lpVtbl);
                  IVar22.lpVtbl = local_108.lpVtbl;
                  if ((int)uStack_100 == 0) {
                    (**(code **)((IVar14.lpVtbl)->QueryInterface + 0x10))
                              ((IErrorInfo *)IVar14.lpVtbl);
                    local_90 = IVar22.lpVtbl;
                    local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
                    uStack_100 = (IErrorInfoVtbl *)0x1;
                    local_f8 = (_func_6746 *)0x0;
                    local_c8.lpVtbl = (IErrorInfoVtbl *)&local_90;
                    local_e8.lpVtbl = (IErrorInfoVtbl *)&local_c8;
                    local_e0.lpVtbl = (IErrorInfoVtbl *)FUN_140420385;
                    cVar3 = FUN_1400131a0(&local_108,&PTR_DAT_140542088,&DAT_140574e6c,
                                          (IID *)&local_e8);
                    IVar14.lpVtbl = local_108.lpVtbl;
                    if (cVar3 != '\0') goto LAB_1400c4c51;
                    local_88.lpVtbl = uStack_100;
                    uStack_80 = (undefined4)local_f8;
                    uStack_7c = local_f8._4_4_;
                    FUN_1404208c3(IVar22.lpVtbl);
                    lVar10 = local_a0;
                    IVar22.lpVtbl = local_b8.lpVtbl;
                    if (IVar14.lpVtbl == (IErrorInfoVtbl *)0xffffffffffffffff) goto LAB_1400c47f9;
                    if (local_a0 == local_b0) {
                      FUN_140023bcf(&local_b0);
                    }
                    lVar15 = lVar10 * 0x20;
                    *(char *)(local_a8 + lVar15) = cVar2;
                    *(IErrorInfoVtbl **)(local_a8 + 8 + lVar15) = IVar14.lpVtbl;
                    puVar1 = (undefined8 *)(local_a8 + 0x10 + lVar15);
                    *puVar1 = local_88.lpVtbl;
                    puVar1[1] = CONCAT44(uStack_7c,uStack_80);
                    local_a0 = lVar10 + 1;
                  }
                  else {
                    if (local_108.lpVtbl != (IErrorInfoVtbl *)0x0) {
                      (**(code **)((local_108.lpVtbl)->QueryInterface + 0x10))
                                ((IErrorInfo *)local_108.lpVtbl);
                    }
                    (**(code **)((IVar14.lpVtbl)->QueryInterface + 0x10))
                              ((IErrorInfo *)IVar14.lpVtbl);
                  }
                  IVar22.lpVtbl = local_b8.lpVtbl;
                }
              }
LAB_1400c47f9:
              pIVar25 = (IID *)0x1;
              FUN_1400011d8(IVar22.lpVtbl,IVar30.lpVtbl,1,1);
              goto LAB_1400c44d5;
            }
            pcVar17 = (char *)(local_a8 + lVar10);
            lVar10 = lVar10 + 0x20;
          } while (*pcVar17 != cVar2);
        }
        pIVar25 = (IID *)0x1;
        FUN_1400011d8(IVar22.lpVtbl,IVar30.lpVtbl,1,1);
      }
LAB_1400c44d5:
      (**(code **)((unaff_RBP.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)unaff_RBP.lpVtbl);
    }
    pIVar20 = &local_108;
    local_108.lpVtbl = (IErrorInfoVtbl *)0x0;
    GetErrorInfo(0,(IErrorInfo **)pIVar20);
    uVar18 = SUB84(pIVar20,0);
    unaff_RBP.lpVtbl = local_108.lpVtbl;
    if (local_108.lpVtbl != (IErrorInfoVtbl *)0x0) {
LAB_1400c4b1a:
      (**(code **)((unaff_RBP.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)unaff_RBP.lpVtbl);
    }
LAB_1400c4b24:
    p_Var11 = (This.lpVtbl)->QueryInterface;
LAB_1400c4b2a:
    (**(code **)(p_Var11 + 0x10))((IErrorInfo *)This.lpVtbl);
  }
  lVar32 = local_a0;
  lVar15 = local_a8;
  lVar10 = local_b0;
  (**(code **)((IVar24.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar24.lpVtbl);
LAB_1400c4b4e:
  p_Var12 = (_func_6743 *)FUN_1403646e0();
  FUN_1400c4ef6(&local_108,lVar15,lVar32);
  local_48 = local_f8;
  local_58 = local_108.lpVtbl._0_4_;
  uStack_54 = local_108.lpVtbl._4_4_;
  uStack_50 = (int)uStack_100;
  uStack_4c = uStack_100._4_4_;
  FUN_140193de0(&local_108,local_78);
  pIVar19 = uStack_100;
  uVar23 = CONCAT71((int7)((ulonglong)unaff_RBP.lpVtbl >> 8),(undefined1)local_f8);
  FUN_1400c4fee(&uStack_100->AddRef);
  pIVar19->AddRef = p_Var12;
  *(undefined4 *)&pIVar19->Release = uVar18;
  *(undefined4 *)((longlong)&pIVar19->Release + 4) = uStack_5c;
  *(undefined4 *)&pIVar19->GetGUID = local_58;
  *(undefined4 *)((longlong)&pIVar19->GetGUID + 4) = uStack_54;
  *(undefined4 *)&pIVar19->GetSource = uStack_50;
  *(undefined4 *)&pIVar19->GetSource = uStack_50;
  *(undefined4 *)((longlong)&pIVar19->GetSource + 4) = uStack_4c;
  *(undefined4 *)&pIVar19->GetDescription = (undefined4)local_48;
  *(undefined4 *)((longlong)&pIVar19->GetDescription + 4) = local_48._4_4_;
  FUN_1400246e3(pIVar19,uVar23 & 0xffffffff);
  *local_70 = lVar10;
  local_70[1] = lVar15;
  local_70[2] = lVar32;
  return;
code_r0x0001400c418e:
  if (p_Var16 < pcVar17) {
LAB_1400c42dc:
    FUN_1400011d8(local_108.lpVtbl,pIVar19,1,1);
    uVar18 = SUB84(pIVar19,0);
    goto LAB_1400c42f5;
  }
  goto LAB_1400c416e;
}


