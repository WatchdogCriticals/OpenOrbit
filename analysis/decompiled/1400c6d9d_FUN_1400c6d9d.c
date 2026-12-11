// FUN_1400c6d9d @ 1400c6d9d size=4266

/* WARNING: Type propagation algorithm not settling */

void FUN_1400c6d9d(undefined8 *param_1,void *param_2,ulonglong param_3,longlong *param_4,
                  ulonglong param_5)

{
  _func_6748 *p_Var1;
  code *pcVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  HRESULT HVar11;
  ULONG UVar12;
  undefined8 *puVar13;
  char *pcVar14;
  longlong lVar15;
  IErrorInfo IVar16;
  undefined8 uVar17;
  _func_6742 *p_Var18;
  IErrorInfo IVar19;
  char *pcVar20;
  IErrorInfo IVar21;
  char *pcVar22;
  IErrorInfo *This;
  IErrorInfo IVar23;
  char *pcVar24;
  undefined **ppuVar25;
  char *pcVar26;
  IErrorInfo IVar27;
  bool bVar28;
  undefined1 local_f1;
  IErrorInfo local_f0;
  IErrorInfo local_e8;
  int iStack_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  undefined4 uStack_d4;
  IErrorInfo IStack_d0;
  undefined8 local_c8;
  IErrorInfo local_c0;
  IErrorInfo local_b8;
  IErrorInfo IStack_b0;
  undefined8 local_a8;
  IErrorInfoVtbl *pIStack_a0;
  undefined8 local_98;
  longlong local_90;
  IErrorInfo local_88;
  int local_80;
  IErrorInfo local_78;
  int local_70;
  IErrorInfoVtbl *local_68;
  undefined8 local_60;
  longlong local_58;
  undefined8 local_50;
  IErrorInfoVtbl *local_48;
  
  if (((*param_4 != 0x2f2f3a7370747468) ||
      (param_3 < param_5 || *(char *)((longlong)param_4 + (param_5 - 1)) != '/')) ||
     (iVar9 = memcmp(param_4,param_2,param_5), iVar9 != 0)) {
    puVar13 = (undefined8 *)FUN_140361f10(0,0xb);
    if (puVar13 == (undefined8 *)0x0) {
      FUN_14046a627(1,0xb);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    *puVar13 = 0x2064656b636f6c62;
    *(undefined4 *)((longlong)puVar13 + 7) = 0x6c727520;
    param_1[1] = 0xb;
    param_1[2] = puVar13;
    param_1[3] = 0xb;
LAB_1400c6e29:
    *param_1 = 1;
    return;
  }
  while (DAT_1405cbc38.lpVtbl == (IErrorInfoVtbl *)0x0) {
    local_88.lpVtbl = (IErrorInfoVtbl *)0x0;
    uVar17 = FUN_14042096b("Wind",0x2f);
    iVar9 = RoGetActivationFactory(uVar17,&DAT_1405745c4,&local_88);
    if (iVar9 == -0x7ffbfe10) {
      local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
      CoIncrementMTAUsage(&local_e8);
      iVar9 = RoGetActivationFactory(uVar17,&DAT_1405745c4,&local_88);
    }
    IVar19.lpVtbl = local_88.lpVtbl;
    if (local_88.lpVtbl == (IErrorInfoVtbl *)0x0) {
      if (iVar9 == -0x7ffbfeac) {
        FUN_14041c88a(&local_e8,0x34);
        local_f0.lpVtbl._4_4_ = uStack_dc;
        local_f0.lpVtbl._0_4_ = iStack_e0;
        pcVar14 = (char *)0x2f;
        pcVar20 = (char *)0x2f;
        pcVar24 = (char *)CONCAT44(uStack_d4,iStack_d8);
LAB_1400c6fa3:
        while( true ) {
          pcVar22 = "Wind";
          lVar15 = FUN_140017c10(0x2e,"Wind",pcVar20);
          IVar19.lpVtbl = local_f0.lpVtbl;
          if (lVar15 != 1) goto LAB_1400c7113;
          pcVar20 = pcVar22;
          if ((0x1010880UL >> ((ulonglong)pcVar22 & 0x3f) & 1) == 0) goto code_r0x0001400c6fc8;
          if (pcVar14 < pcVar22) {
            pcVar20 = "Wind";
            goto LAB_1400c7e40;
          }
          pcVar14 = pcVar22 + 5;
          if (pcVar24 < pcVar22 + 5) {
            if (pcVar24 < pcVar22) {
              ppuVar25 = &PTR_s____cargo_registry_src_index_crat_1405742b8;
              pcVar20 = (char *)0x0;
              goto LAB_1400c7dee;
            }
            pcVar14 = pcVar24;
          }
          FUN_140469a10(local_f0.lpVtbl,"Wind",pcVar22);
          lVar15 = (longlong)pcVar14 - (longlong)pcVar22;
          pcVar24 = pcVar14;
          if (pcVar14 < pcVar22) {
            ppuVar25 = &PTR_s____cargo_registry_src_index_crat_1405742d0;
            pcVar22 = pcVar14;
            goto LAB_1400c7dee;
          }
          if (lVar15 != 5) goto LAB_1400c7d20;
          *(char *)((longlong)&(IVar19.lpVtbl)->QueryInterface + (longlong)(pcVar22 + 4)) = '\0';
          builtin_strncpy((char *)((longlong)&(IVar19.lpVtbl)->QueryInterface + (longlong)pcVar22),
                          ".dll",4);
          FUN_14041ee98((IID *)&local_b8,IVar19.lpVtbl,uVar17);
          IVar16.lpVtbl = local_b8.lpVtbl;
          if ((int)IStack_b0.lpVtbl == 0) break;
          if (local_b8.lpVtbl != (IErrorInfoVtbl *)0x0) {
            (**(code **)((local_b8.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_b8.lpVtbl);
          }
          pcVar14 = pcVar22;
        }
        FUN_1400011d8(local_e8.lpVtbl,IVar19.lpVtbl,1,1);
        if (IVar16.lpVtbl == (IErrorInfoVtbl *)0x0) {
LAB_1400c712e:
          iVar10 = -0x7ffbfeac;
          goto LAB_1400c7134;
        }
        local_b8.lpVtbl = (IErrorInfoVtbl *)0x0;
        iVar10 = (**(code **)(IVar16.lpVtbl)->QueryInterface)
                           ((IErrorInfo *)IVar16.lpVtbl,(IID *)&DAT_1405745c4,(void **)&local_b8);
        if (iVar10 < 0) {
          local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
          GetErrorInfo(0,(IErrorInfo **)&local_e8);
          IVar19.lpVtbl = local_e8.lpVtbl;
        }
        else {
          iVar10 = 0;
          IVar19.lpVtbl = local_b8.lpVtbl;
          if (local_b8.lpVtbl == (IErrorInfoVtbl *)0x0) {
            local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
            GetErrorInfo(0,(IErrorInfo **)&local_e8);
            iVar10 = -0x7fffbffd;
            IVar19.lpVtbl = local_e8.lpVtbl;
          }
        }
        (**(code **)((IVar16.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar16.lpVtbl);
        FUN_1404208c3(uVar17);
        if (iVar10 == 0) goto LAB_1400c6efc;
      }
      else {
        iVar10 = 0x535f4f4b;
        if (iVar9 != 0) {
          iVar10 = iVar9;
        }
LAB_1400c7134:
        FUN_1404208c3(uVar17);
        IVar19.lpVtbl = (IErrorInfoVtbl *)0x0;
      }
      local_78.lpVtbl = IVar19.lpVtbl;
      local_70 = iVar10;
      goto LAB_1400c714e;
    }
    FUN_1404208c3(uVar17);
LAB_1400c6efc:
    local_b8.lpVtbl = (IErrorInfoVtbl *)0x0;
    HVar11 = (**(code **)(IVar19.lpVtbl)->QueryInterface)
                       ((IErrorInfo *)IVar19.lpVtbl,(IID *)&DAT_140574544,(void **)&local_b8);
    if ((HVar11 < 0) || (local_b8.lpVtbl == (IErrorInfoVtbl *)0x0)) {
      local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
      GetErrorInfo(0,(IErrorInfo **)&local_e8);
      if (local_e8.lpVtbl != (IErrorInfoVtbl *)0x0) {
        (**(code **)((local_e8.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_e8.lpVtbl);
      }
      FUN_14041c9ba(&local_78);
      (**(code **)((IVar19.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar19.lpVtbl);
      goto LAB_1400c6e5d;
    }
    (**(code **)((local_b8.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_b8.lpVtbl);
    LOCK();
    bVar28 = DAT_1405cbc38.lpVtbl == (IErrorInfoVtbl *)0x0;
    if (bVar28) {
      DAT_1405cbc38.lpVtbl = IVar19.lpVtbl;
    }
    UNLOCK();
    if (!bVar28) {
      (**(code **)((IVar19.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar19.lpVtbl);
    }
  }
  FUN_14041c9ba(&local_78);
LAB_1400c6e5d:
  IVar19.lpVtbl = local_78.lpVtbl;
  if (local_70 != 0) {
LAB_1400c714e:
    IVar23.lpVtbl = local_78.lpVtbl;
    local_e8.lpVtbl = (IErrorInfoVtbl *)&local_b8;
    local_b8.lpVtbl = (IErrorInfoVtbl *)0x0;
    IStack_b0.lpVtbl = (IErrorInfoVtbl *)0x1;
    local_a8 = 0;
    iStack_d8 = 0x60000020;
    uStack_d4 = 0;
    iStack_e0 = 0x40542088;
    uStack_dc = 1;
    local_88.lpVtbl = local_78.lpVtbl;
    local_80 = local_70;
    cVar8 = FUN_14041ffa0();
    uVar17 = local_a8;
    IVar19.lpVtbl = IStack_b0.lpVtbl;
    IVar16.lpVtbl = local_b8.lpVtbl;
    if (cVar8 != '\0') goto LAB_1400c7c1b;
    if (IVar23.lpVtbl != (IErrorInfoVtbl *)0x0) {
      (**(code **)((IVar23.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar23.lpVtbl);
    }
    if (IVar16.lpVtbl != (IErrorInfoVtbl *)0xffffffffffffffff) {
      param_1[1] = IVar16.lpVtbl;
      param_1[2] = IVar19.lpVtbl;
      param_1[3] = uVar17;
      goto LAB_1400c6e29;
    }
  }
  HVar11 = (**(code **)((IVar19.lpVtbl)->QueryInterface + 0x38))
                     ((IErrorInfo *)IVar19.lpVtbl,(DWORD *)0x0);
  if (HVar11 < 0) {
    local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
    GetErrorInfo(0,(IErrorInfo **)&local_e8);
    if (local_e8.lpVtbl != (IErrorInfoVtbl *)0x0) {
      (**(code **)((local_e8.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_e8.lpVtbl);
    }
  }
  IVar16.lpVtbl = (IErrorInfoVtbl *)0x0;
  UVar12 = (**(code **)((IVar19.lpVtbl)->QueryInterface + 0x48))((IErrorInfo *)IVar19.lpVtbl);
  IVar23 = DAT_1405cbc80;
  if ((int)UVar12 < 0) {
    IVar16.lpVtbl = (IErrorInfoVtbl *)&local_e8;
    local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
    GetErrorInfo(0,(IErrorInfo **)IVar16.lpVtbl);
    IVar23 = DAT_1405cbc80;
    if (local_e8.lpVtbl != (IErrorInfoVtbl *)0x0) {
      (**(code **)((local_e8.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_e8.lpVtbl);
      IVar23 = DAT_1405cbc80;
    }
  }
  while( true ) {
    IVar21.lpVtbl = IVar16.lpVtbl;
    DAT_1405cbc80 = IVar23;
    if (IVar23.lpVtbl != (IErrorInfoVtbl *)0x0) break;
    local_88.lpVtbl = (IErrorInfoVtbl *)0x0;
    IVar16.lpVtbl = (IErrorInfoVtbl *)FUN_14042096b("Wind",0x1b);
    iVar9 = RoGetActivationFactory(IVar16.lpVtbl,&DAT_1404f20a8,&local_88);
    if (iVar9 == -0x7ffbfe10) {
      local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
      CoIncrementMTAUsage(&local_e8);
      iVar9 = RoGetActivationFactory(IVar16.lpVtbl,&DAT_1404f20a8,&local_88);
    }
    IVar21.lpVtbl = local_88.lpVtbl;
    if (local_88.lpVtbl == (IErrorInfoVtbl *)0x0) {
      local_c0.lpVtbl = IVar16.lpVtbl;
      if (iVar9 == -0x7ffbfeac) {
        FUN_1400012cd(&local_e8,0x20);
        local_90 = CONCAT44(uStack_dc,iStack_e0);
        pcVar14 = (char *)0x1b;
        pcVar20 = (char *)CONCAT44(uStack_d4,iStack_d8);
        pcVar26 = (char *)0x1b;
LAB_1400c73cd:
        pcVar22 = "Wind";
        lVar15 = FUN_140017c10(0x2e,"Wind",pcVar26);
        lVar7 = local_90;
        if (lVar15 != 1) goto LAB_1400c756b;
        pcVar26 = pcVar22;
        if ((0x10880UL >> ((ulonglong)pcVar22 & 0x3f) & 1) == 0) goto code_r0x0001400c73f2;
        if (pcVar14 < pcVar22) {
          pcVar20 = "Wind";
LAB_1400c7e40:
          FUN_14046c1c0(pcVar20,pcVar14,0,pcVar22,&PTR_s____cargo_registry_src_index_crat_1405742a0)
          ;
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        pcVar24 = pcVar22 + 5;
        if (pcVar20 <= pcVar22 + 5) {
          pcVar24 = pcVar20;
        }
        local_f0.lpVtbl = IVar19.lpVtbl;
        if (pcVar20 < pcVar22) {
          ppuVar25 = &PTR_s____cargo_registry_src_index_crat_1405742b8;
          pcVar20 = (char *)0x0;
LAB_1400c7dee:
          FUN_14046c060(pcVar20,pcVar22,pcVar24,ppuVar25);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        FUN_140469a10(local_90,"Wind",pcVar22);
        lVar15 = (longlong)pcVar24 - (longlong)pcVar22;
        if (lVar15 != 5) {
LAB_1400c7d20:
          FUN_14046c450(lVar15,5,&PTR_s____cargo_registry_src_index_crat_1405742e8);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        builtin_strncpy(pcVar22 + lVar7,".dll",5);
        FUN_14041ee98((IID *)&local_b8,lVar7,local_c0.lpVtbl);
        IVar19.lpVtbl = local_f0.lpVtbl;
        if ((int)IStack_b0.lpVtbl != 0) {
          if (local_b8.lpVtbl != (IErrorInfoVtbl *)0x0) {
            (**(code **)((local_b8.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_b8.lpVtbl);
          }
          pcVar14 = pcVar22;
          pcVar20 = pcVar24;
          goto LAB_1400c73cd;
        }
        local_68 = local_b8.lpVtbl;
        FUN_1400011d8(local_e8.lpVtbl,local_90,1,1);
        IVar19.lpVtbl = local_f0.lpVtbl;
        if (local_68 != (IErrorInfoVtbl *)0x0) {
          local_b8.lpVtbl = (IErrorInfoVtbl *)0x0;
          HVar11 = (**(code **)local_68->QueryInterface)
                             ((IErrorInfo *)local_68,(IID *)&DAT_1404f20a8,(void **)&local_b8);
          if (HVar11 < 0) {
            local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
            GetErrorInfo(0,(IErrorInfo **)&local_e8);
            IVar21.lpVtbl = local_e8.lpVtbl;
          }
          else {
            HVar11 = 0;
            IVar21.lpVtbl = local_b8.lpVtbl;
            if (local_b8.lpVtbl == (IErrorInfoVtbl *)0x0) {
              local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
              GetErrorInfo(0,(IErrorInfo **)&local_e8);
              HVar11 = -0x7fffbffd;
              IVar21.lpVtbl = local_e8.lpVtbl;
            }
          }
          (**(code **)(local_68->QueryInterface + 0x10))((IErrorInfo *)local_68);
          FUN_1404208c3(local_c0.lpVtbl);
          if (HVar11 == 0) goto LAB_1400c7318;
          goto LAB_1400c75dc;
        }
LAB_1400c7589:
        HVar11 = -0x7ffbfeac;
      }
      else {
        HVar11 = 0x535f4f4b;
        if (iVar9 != 0) {
          HVar11 = iVar9;
        }
      }
      FUN_1404208c3(local_c0.lpVtbl);
      IVar21.lpVtbl = (IErrorInfoVtbl *)0x0;
      goto LAB_1400c75dc;
    }
    FUN_1404208c3(IVar16.lpVtbl);
LAB_1400c7318:
    local_b8.lpVtbl = (IErrorInfoVtbl *)0x0;
    IVar16.lpVtbl = (IErrorInfoVtbl *)&DAT_140574544;
    HVar11 = (**(code **)(IVar21.lpVtbl)->QueryInterface)
                       ((IErrorInfo *)IVar21.lpVtbl,(IID *)&DAT_140574544,(void **)&local_b8);
    if ((HVar11 < 0) || (local_b8.lpVtbl == (IErrorInfoVtbl *)0x0)) {
      This = &local_e8;
      local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
      GetErrorInfo(0,(IErrorInfo **)This);
      local_f0.lpVtbl = IVar19.lpVtbl;
      if (local_e8.lpVtbl != (IErrorInfoVtbl *)0x0) {
        (**(code **)((local_e8.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_e8.lpVtbl);
      }
      IVar16.lpVtbl = (IErrorInfoVtbl *)&local_b8;
      local_b8.lpVtbl = (IErrorInfoVtbl *)0x0;
      pcVar2 = *(code **)((IVar21.lpVtbl)->QueryInterface + 0x30);
      local_c0.lpVtbl = (IErrorInfoVtbl *)FUN_1400ccca8(local_f0.lpVtbl);
      HVar11 = (*pcVar2)((IErrorInfo *)IVar21.lpVtbl,(BSTR *)This);
      if (HVar11 < 0) {
        local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
        GetErrorInfo(0,(IErrorInfo **)&local_e8);
        IVar23.lpVtbl = local_e8.lpVtbl;
      }
      else {
        IVar23.lpVtbl = local_b8.lpVtbl;
        HVar11 = 0x535f4f4b;
        if (local_b8.lpVtbl != (IErrorInfoVtbl *)0x0) {
          HVar11 = 0;
        }
      }
      IVar19.lpVtbl = local_f0.lpVtbl;
      if (local_c0.lpVtbl == (IErrorInfoVtbl *)0x0) {
        (*This->lpVtbl->Release)(This);
      }
      goto LAB_1400c75c7;
    }
    (**(code **)((local_b8.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_b8.lpVtbl);
    LOCK();
    bVar28 = DAT_1405cbc80.lpVtbl == (IErrorInfoVtbl *)0x0;
    if (bVar28) {
      DAT_1405cbc80.lpVtbl = IVar21.lpVtbl;
    }
    UNLOCK();
    IVar23.lpVtbl = DAT_1405cbc80.lpVtbl;
    if (!bVar28) {
      (**(code **)((IVar21.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar21.lpVtbl);
      IVar23 = DAT_1405cbc80;
    }
  }
  IVar16.lpVtbl = (IErrorInfoVtbl *)&local_b8;
  local_b8.lpVtbl = (IErrorInfoVtbl *)0x0;
  p_Var1 = ((IErrorInfoVtbl *)(IVar23.lpVtbl)->QueryInterface)->GetHelpFile;
  local_f0.lpVtbl = IVar19.lpVtbl;
  lVar15 = FUN_1400ccca8();
  HVar11 = (*p_Var1)((IErrorInfo *)IVar23.lpVtbl,(BSTR *)IVar21.lpVtbl);
  if (HVar11 < 0) {
    local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
    GetErrorInfo(0,(IErrorInfo **)&local_e8);
    IVar23.lpVtbl = local_e8.lpVtbl;
  }
  else {
    IVar23.lpVtbl = local_b8.lpVtbl;
    HVar11 = 0x535f4f4b;
    if (local_b8.lpVtbl != (IErrorInfoVtbl *)0x0) {
      HVar11 = 0;
    }
  }
  IVar19.lpVtbl = local_f0.lpVtbl;
  if (lVar15 == 0) {
LAB_1400c75c7:
    (**(code **)((IVar21.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar21.lpVtbl);
  }
  IVar21.lpVtbl = IVar23.lpVtbl;
  if (HVar11 == 0) {
LAB_1400c7667:
    local_b8.lpVtbl = (IErrorInfoVtbl *)0x0;
    HVar11 = (**(code **)((IVar23.lpVtbl)->QueryInterface + 0x80))
                       ((IErrorInfo *)IVar23.lpVtbl,(IID *)&local_b8,
                        &(IVar16.lpVtbl)->QueryInterface);
    IVar21.lpVtbl = local_b8.lpVtbl;
    if (HVar11 < 0) {
      local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
      GetErrorInfo(0,(IErrorInfo **)&local_e8);
      IVar16.lpVtbl = local_e8.lpVtbl;
LAB_1400c7764:
      if (IVar16.lpVtbl != (IErrorInfoVtbl *)0x0) {
LAB_1400c7769:
        (**(code **)((IVar16.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar16.lpVtbl);
      }
    }
    else {
      if (local_b8.lpVtbl == (IErrorInfoVtbl *)0x0) {
        IVar16.lpVtbl = (IErrorInfoVtbl *)0x0;
        goto LAB_1400c7764;
      }
      local_b8.lpVtbl = (IErrorInfoVtbl *)0x0;
      HVar11 = (**(code **)((IVar21.lpVtbl)->QueryInterface + 0x100))
                         ((IErrorInfo *)IVar21.lpVtbl,(IID *)&local_b8,
                          &(IVar16.lpVtbl)->QueryInterface);
      IVar16.lpVtbl = local_b8.lpVtbl;
      if (HVar11 < 0) {
        local_e8.lpVtbl = (IErrorInfoVtbl *)0x0;
        GetErrorInfo(0,(IErrorInfo **)&local_e8);
        IVar16.lpVtbl = local_e8.lpVtbl;
        (**(code **)((IVar21.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar21.lpVtbl);
        goto LAB_1400c7764;
      }
      (**(code **)((IVar21.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar21.lpVtbl);
      if (IVar16.lpVtbl != (IErrorInfoVtbl *)0x0) {
        uVar17 = FUN_14042096b(&DAT_140541140,0xb);
        FUN_14041def8(&local_e8,IVar16.lpVtbl,uVar17);
        if ((iStack_e0 != 0) && (local_e8.lpVtbl != (IErrorInfoVtbl *)0x0)) {
          (**(code **)((local_e8.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_e8.lpVtbl);
        }
        FUN_1404208c3(uVar17);
        goto LAB_1400c7769;
      }
    }
    uVar17 = FUN_14042096b(param_2,param_3);
    local_60 = uVar17;
    FUN_14041d9e1(&local_78);
    IVar21.lpVtbl = local_78.lpVtbl;
    IVar16.lpVtbl = local_78.lpVtbl;
    if (local_70 == 0) {
LAB_1400c7844:
      FUN_1404208c3(uVar17);
      FUN_1400ca949((IID *)&local_b8,IVar23.lpVtbl,IVar16.lpVtbl);
      FUN_1400ca9b3(&local_e8,local_b8.lpVtbl,(ulonglong)IStack_b0.lpVtbl & 0xffffffff);
      uVar5 = uStack_dc;
      iVar9 = iStack_e0;
      plVar3 = (longlong *)CONCAT44(uStack_dc,iStack_e0);
      if (local_e8.lpVtbl == (IErrorInfoVtbl *)0xffffffffffffffff) {
        (**(code **)(*plVar3 + 8))(plVar3);
        (**(code **)((IVar23.lpVtbl)->QueryInterface + 8))((IErrorInfo *)IVar23.lpVtbl);
        FUN_14010341b(&local_e8);
        IVar27.lpVtbl = local_e8.lpVtbl;
        lVar15 = CONCAT44(uStack_dc,iStack_e0);
        local_e8.lpVtbl._4_4_ = uStack_d4;
        local_e8.lpVtbl._0_4_ = iStack_d8;
        iStack_e0 = (int)IStack_d0.lpVtbl;
        uStack_dc = IStack_d0.lpVtbl._4_4_;
        iStack_d8 = iVar9;
        uStack_d4 = uVar5;
        IStack_d0.lpVtbl = IVar23.lpVtbl;
        FUN_1400caa82((IID *)&local_b8,&local_e8);
        FUN_1403f0ccf((IID *)&local_b8);
        FUN_1400cadce((IID *)&local_b8,plVar3);
        FUN_1400ca9b3(&local_e8,local_b8.lpVtbl,(ulonglong)IStack_b0.lpVtbl & 0xffffffff);
        IVar21.lpVtbl._4_4_ = uStack_dc;
        IVar21.lpVtbl._0_4_ = iStack_e0;
        if (local_e8.lpVtbl == (IErrorInfoVtbl *)0xffffffffffffffff) {
          local_c0.lpVtbl = IVar27.lpVtbl;
          local_f0.lpVtbl = IVar21.lpVtbl;
          FUN_14041de41((IID *)&local_b8);
          FUN_1400cafe8(&local_e8,(IID *)&local_b8);
          IVar27.lpVtbl = local_c0.lpVtbl;
          if (local_e8.lpVtbl == (IErrorInfoVtbl *)0xffffffffffffffff) {
            local_78.lpVtbl._0_4_ = iStack_e0;
            if (iStack_e0 == 200) {
              local_90 = lVar15;
              FUN_14041d86b((IID *)&local_b8,local_f0.lpVtbl);
              FUN_1400ca9b3(&local_e8,local_b8.lpVtbl,(ulonglong)IStack_b0.lpVtbl & 0xffffffff);
              plVar4 = (longlong *)CONCAT44(uStack_dc,iStack_e0);
              if (local_e8.lpVtbl == (IErrorInfoVtbl *)0xffffffffffffffff) {
                FUN_14041d86b(&local_e8,plVar4);
                FUN_1400cb0b9((IID *)&local_b8,local_e8.lpVtbl,iStack_e0);
                FUN_1400cb139(&local_88,local_b8.lpVtbl,(ulonglong)IStack_b0.lpVtbl & 0xffffffff);
                if (local_80 == 0) {
                  if (local_88.lpVtbl < (IErrorInfoVtbl *)0x200001) goto LAB_1400c7c67;
                  FUN_140057fc4(param_1 + 1,&DAT_14054114b,0x12);
LAB_1400c7ca6:
                  *param_1 = 1;
                }
                else {
                  if (local_88.lpVtbl != (IErrorInfoVtbl *)0x0) {
                    (**(code **)((local_88.lpVtbl)->QueryInterface + 0x10))
                              ((IErrorInfo *)local_88.lpVtbl);
                  }
LAB_1400c7c67:
                  FUN_1400cb1ae((IID *)&local_b8,plVar4);
                  FUN_1400cb69a(&local_e8,(IID *)&local_b8);
                  lVar15 = CONCAT44(uStack_dc,iStack_e0);
                  if ((char)local_e8.lpVtbl != '\0') {
                    param_1[1] = lVar15;
                    param_1[2] = CONCAT44(uStack_d4,iStack_d8);
                    param_1[3] = IStack_d0.lpVtbl;
                    goto LAB_1400c7ca6;
                  }
                  if (lVar15 != -1) {
                    local_48 = IStack_d0.lpVtbl;
                    local_58 = lVar15;
                    local_50 = CONCAT44(uStack_d4,iStack_d8);
                    FUN_1400cb7de(&local_e8);
                    if (local_e8.lpVtbl == (IErrorInfoVtbl *)0xffffffffffffffff) {
                      local_b8.lpVtbl = (IErrorInfoVtbl *)0xffffffffffffffff;
                    }
                    else {
                      local_98 = local_c8;
                      local_b8.lpVtbl = local_e8.lpVtbl;
                    }
                    pIStack_a0 = IStack_d0.lpVtbl;
                    local_a8 = CONCAT44(uStack_d4,iStack_d8);
                    IStack_b0.lpVtbl._4_4_ = uStack_dc;
                    IStack_b0.lpVtbl._0_4_ = iStack_e0;
                    FUN_1400cb85e(param_1,(IID *)&local_b8);
                    (**(code **)(*plVar4 + 0x10))(plVar4);
                    (**(code **)((local_f0.lpVtbl)->QueryInterface + 0x10))
                              ((IErrorInfo *)local_f0.lpVtbl);
                    lVar15 = local_90;
                    IVar21.lpVtbl = local_c0.lpVtbl;
                    FUN_1400cb90f(local_c0.lpVtbl,local_90);
                    FUN_140225895(IVar21.lpVtbl,lVar15);
                    (**(code **)(*plVar3 + 0x10))(plVar3);
                    (**(code **)((IVar16.lpVtbl)->QueryInterface + 0x10))
                              ((IErrorInfo *)IVar16.lpVtbl);
                    (**(code **)((IVar23.lpVtbl)->QueryInterface + 0x10))
                              ((IErrorInfo *)IVar23.lpVtbl);
                    p_Var18 = (IVar19.lpVtbl)->QueryInterface;
                    goto LAB_1400c7a1e;
                  }
                  FUN_1400cb784(param_1);
                }
                (**(code **)(*plVar4 + 0x10))(plVar4);
                lVar15 = local_90;
                goto LAB_1400c79d6;
              }
              param_1[1] = local_e8.lpVtbl;
              param_1[2] = plVar4;
              param_1[3] = CONCAT44(uStack_d4,iStack_d8);
              *param_1 = 1;
              lVar15 = local_90;
              IVar27.lpVtbl = local_c0.lpVtbl;
            }
            else if (iStack_e0 == 0x194) {
              param_1[1] = 0xffffffffffffffff;
              *param_1 = 0;
            }
            else {
              local_e8.lpVtbl = (IErrorInfoVtbl *)&local_78;
              iStack_e0 = 0x4001c2a0;
              uStack_dc = 1;
              FUN_14004282d(param_1 + 1,&DAT_14054115d);
              *param_1 = 1;
            }
          }
          else {
            *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_d4;
            *(ulonglong *)((longlong)param_1 + 0x14) = CONCAT44(iStack_d8,uStack_dc);
            param_1[1] = local_e8.lpVtbl;
            *(int *)(param_1 + 2) = iStack_e0;
            *param_1 = 1;
LAB_1400c79d6:
            IVar27.lpVtbl = local_c0.lpVtbl;
          }
          (**(code **)((local_f0.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_f0.lpVtbl);
        }
        else {
          param_1[1] = local_e8.lpVtbl;
          param_1[2] = IVar21.lpVtbl;
          param_1[3] = CONCAT44(uStack_d4,iStack_d8);
          *param_1 = 1;
        }
        FUN_1400cb90f(IVar27.lpVtbl,lVar15);
        FUN_140225895(IVar27.lpVtbl,lVar15);
        (**(code **)(*plVar3 + 0x10))(plVar3);
      }
      else {
        param_1[1] = local_e8.lpVtbl;
        param_1[2] = plVar3;
        param_1[3] = CONCAT44(uStack_d4,iStack_d8);
        *param_1 = 1;
      }
      (**(code **)((IVar16.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar16.lpVtbl);
    }
    else {
      local_88.lpVtbl = local_78.lpVtbl;
      local_80 = local_70;
      local_b8.lpVtbl = (IErrorInfoVtbl *)0x0;
      IStack_b0.lpVtbl = (IErrorInfoVtbl *)0x1;
      local_a8 = 0;
      iStack_d8 = 0x60000020;
      uStack_d4 = 0;
      iStack_e0 = 0x40542088;
      uStack_dc = 1;
      local_e8.lpVtbl = (IErrorInfoVtbl *)&local_b8;
      cVar8 = FUN_14041ffa0();
      uVar6 = local_a8;
      IVar16.lpVtbl = IStack_b0.lpVtbl;
      IVar27.lpVtbl = local_b8.lpVtbl;
      if (cVar8 != '\0') {
LAB_1400c7c1b:
        FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_f1,
                      &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      if (IVar21.lpVtbl != (IErrorInfoVtbl *)0x0) {
        (**(code **)((IVar21.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar21.lpVtbl);
      }
      if (IVar27.lpVtbl == (IErrorInfoVtbl *)0xffffffffffffffff) goto LAB_1400c7844;
      param_1[1] = IVar27.lpVtbl;
      param_1[2] = IVar16.lpVtbl;
      param_1[3] = uVar6;
      *param_1 = 1;
      FUN_1404208c3(uVar17);
    }
    (**(code **)((IVar23.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar23.lpVtbl);
  }
  else {
LAB_1400c75dc:
    IVar16.lpVtbl = (IErrorInfoVtbl *)&local_b8;
    local_b8.lpVtbl = (IErrorInfoVtbl *)0x0;
    IStack_b0.lpVtbl = (IErrorInfoVtbl *)0x1;
    local_a8 = 0;
    iStack_d8 = 0x60000020;
    uStack_d4 = 0;
    iStack_e0 = 0x40542088;
    uStack_dc = 1;
    local_e8.lpVtbl = IVar16.lpVtbl;
    local_88.lpVtbl = IVar21.lpVtbl;
    local_80 = HVar11;
    cVar8 = FUN_14041ffa0();
    uVar17 = local_a8;
    IVar23.lpVtbl = IStack_b0.lpVtbl;
    IVar27.lpVtbl = local_b8.lpVtbl;
    if (cVar8 != '\0') goto LAB_1400c7c1b;
    if (IVar21.lpVtbl != (IErrorInfoVtbl *)0x0) {
      (**(code **)((IVar21.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar21.lpVtbl);
    }
    if (IVar27.lpVtbl == (IErrorInfoVtbl *)0xffffffffffffffff) goto LAB_1400c7667;
    param_1[1] = IVar27.lpVtbl;
    param_1[2] = IVar23.lpVtbl;
    param_1[3] = uVar17;
    *param_1 = 1;
  }
  p_Var18 = (IVar19.lpVtbl)->QueryInterface;
LAB_1400c7a1e:
  (**(code **)(p_Var18 + 0x10))((IErrorInfo *)IVar19.lpVtbl);
  return;
code_r0x0001400c6fc8:
  if (pcVar14 < pcVar22) {
LAB_1400c7113:
    FUN_1400011d8(local_e8.lpVtbl,local_f0.lpVtbl,1,1);
    goto LAB_1400c712e;
  }
  goto LAB_1400c6fa3;
code_r0x0001400c73f2:
  if (pcVar14 < pcVar22) {
LAB_1400c756b:
    FUN_1400011d8(local_e8.lpVtbl,local_90,1,1);
    goto LAB_1400c7589;
  }
  goto LAB_1400c73cd;
}


