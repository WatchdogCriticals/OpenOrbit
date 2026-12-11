// FUN_140077f31 @ 140077f31 size=1424

/* WARNING: Type propagation algorithm not settling */

IErrorInfoVtbl * FUN_140077f31(IErrorInfo param_1,void **param_2,void **param_3)

{
  IErrorInfo IVar1;
  code *pcVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  HRESULT HVar8;
  BOOL BVar9;
  undefined8 *puVar10;
  longlong *wParam;
  void *pvVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  void **ppvObject;
  IErrorInfoVtbl *pIVar14;
  IErrorInfo unaff_R14;
  IErrorInfo IVar15;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM7_Da;
  undefined4 unaff_XMM7_Db;
  undefined4 unaff_XMM8_Da;
  undefined4 unaff_XMM8_Db;
  undefined4 unaff_XMM9_Da;
  undefined4 unaff_XMM9_Db;
  IErrorInfo local_c8;
  IErrorInfo local_c0;
  undefined1 local_b4 [16];
  int local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  
  dVar6 = (double)CONCAT44(unaff_XMM9_Db,unaff_XMM9_Da);
  dVar5 = (double)CONCAT44(unaff_XMM8_Db,unaff_XMM8_Da);
  dVar4 = (double)CONCAT44(unaff_XMM7_Db,unaff_XMM7_Da);
  dVar3 = (double)CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  if (param_3 != (void **)0x0) {
    IVar1.lpVtbl = ((IErrorInfo *)&(param_1.lpVtbl)->AddRef)->lpVtbl;
    if (IVar1.lpVtbl != (IErrorInfoVtbl *)0x0) {
      if (param_2 == (void **)0x0) {
        FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_1404f73c8);
        goto LAB_140078463;
      }
      local_c8.lpVtbl = (IErrorInfoVtbl *)0x0;
      ppvObject = param_3;
      iVar7 = (**(code **)((longlong)*param_3 + 0x18))();
      if (iVar7 < 0) {
        local_c0.lpVtbl = (IErrorInfoVtbl *)0x0;
        GetErrorInfo(0,(IErrorInfo **)&local_c0);
        unaff_R14.lpVtbl = local_c0.lpVtbl;
      }
      else {
        FUN_14041bbfa(&local_a0,local_c8.lpVtbl);
        local_c8.lpVtbl = (IErrorInfoVtbl *)0x0;
        iVar7 = (**(code **)((longlong)*param_3 + 0x50))(param_3,&local_c8);
        IVar15.lpVtbl = local_c8.lpVtbl;
        if (iVar7 < 0) {
          local_c0.lpVtbl = (IErrorInfoVtbl *)0x0;
          GetErrorInfo(0,(IErrorInfo **)&local_c0);
          IVar15.lpVtbl = local_c0.lpVtbl;
LAB_140078161:
          (**(code **)((longlong)*param_2 + 8))(param_2);
          pIVar14 = (IErrorInfoVtbl *)(param_1.lpVtbl)->QueryInterface;
          (**(code **)(pIVar14->QueryInterface + 8))(pIVar14);
          local_b4._4_2_ = 0;
          local_b4._6_2_ = 0;
          local_b4[8] = '\0';
          local_b4[9] = '\0';
          local_b4[10] = '\0';
          local_b4[0xb] = '\0';
          uVar13 = 0;
          uVar12 = 0;
          if (IVar15.lpVtbl != (IErrorInfoVtbl *)0x0) goto LAB_14007829b;
        }
        else {
          if (local_c8.lpVtbl == (IErrorInfoVtbl *)0x0) {
            IVar15.lpVtbl = (IErrorInfoVtbl *)0x0;
            goto LAB_140078161;
          }
          local_b4._12_4_ = 0;
          HVar8 = (*((IErrorInfoVtbl *)(local_c8.lpVtbl)->QueryInterface)->GetGUID)
                            ((IErrorInfo *)local_c8.lpVtbl,(GUID *)(local_b4 + 0xc));
          if (HVar8 < 0) {
            local_c0.lpVtbl = (IErrorInfoVtbl *)0x0;
            GetErrorInfo(0,(IErrorInfo **)&local_c0);
            if (local_c0.lpVtbl != (IErrorInfoVtbl *)0x0) {
              (*((IErrorInfoVtbl *)(local_c0.lpVtbl)->QueryInterface)->Release)
                        ((IErrorInfo *)local_c0.lpVtbl);
            }
          }
          if (local_b4._12_4_ == 0) {
            local_b4._4_2_ = 0;
            local_b4._6_2_ = 0;
            local_b4[8] = '\0';
            local_b4[9] = '\0';
            local_b4[10] = '\0';
            local_b4[0xb] = '\0';
          }
          else {
            local_b4._0_4_ = 0;
            HVar8 = (*((IErrorInfoVtbl *)(IVar15.lpVtbl)->QueryInterface)->GetDescription)
                              ((IErrorInfo *)IVar15.lpVtbl,(BSTR *)local_b4);
            if (HVar8 < 0) {
              local_c0.lpVtbl = (IErrorInfoVtbl *)0x0;
              GetErrorInfo(0,(IErrorInfo **)&local_c0);
              if (local_c0.lpVtbl != (IErrorInfoVtbl *)0x0) {
                (*((IErrorInfoVtbl *)(local_c0.lpVtbl)->QueryInterface)->Release)
                          ((IErrorInfo *)local_c0.lpVtbl);
              }
            }
            local_c8.lpVtbl = (IErrorInfoVtbl *)((ulonglong)local_c8.lpVtbl & 0xffffffff00000000);
            HVar8 = (*((IErrorInfoVtbl *)(IVar15.lpVtbl)->QueryInterface)->GetHelpFile)
                              ((IErrorInfo *)IVar15.lpVtbl,(BSTR *)&local_c8);
            if (HVar8 < 0) {
              local_c0.lpVtbl = (IErrorInfoVtbl *)0x0;
              GetErrorInfo(0,(IErrorInfo **)&local_c0);
              if (local_c0.lpVtbl != (IErrorInfoVtbl *)0x0) {
                (*((IErrorInfoVtbl *)(local_c0.lpVtbl)->QueryInterface)->Release)
                          ((IErrorInfo *)local_c0.lpVtbl);
              }
            }
            dVar3 = (double)(uint)local_b4._0_4_;
            dVar4 = (double)((ulonglong)local_c8.lpVtbl & 0xffffffff);
            local_b4._4_2_ = 1;
            local_b4._6_2_ = 0;
            local_b4[8] = '\0';
            local_b4[9] = '\0';
            local_b4[10] = '\0';
            local_b4[0xb] = '\0';
          }
          local_a4 = 0;
          HVar8 = (*((IErrorInfoVtbl *)(IVar15.lpVtbl)->QueryInterface)->GetSource)
                            ((IErrorInfo *)IVar15.lpVtbl,(BSTR *)&local_a4);
          if (HVar8 < 0) {
            local_c0.lpVtbl = (IErrorInfoVtbl *)0x0;
            GetErrorInfo(0,(IErrorInfo **)&local_c0);
            if (local_c0.lpVtbl != (IErrorInfoVtbl *)0x0) {
              (*((IErrorInfoVtbl *)(local_c0.lpVtbl)->QueryInterface)->Release)
                        ((IErrorInfo *)local_c0.lpVtbl);
            }
          }
          if (local_a4 == 0) {
            uVar13 = 0;
          }
          else {
            local_b4._0_4_ = 0;
            HVar8 = (*((IErrorInfoVtbl *)(IVar15.lpVtbl)->QueryInterface)[1].QueryInterface)
                              ((IErrorInfo *)IVar15.lpVtbl,(IID *)local_b4,ppvObject);
            if (HVar8 < 0) {
              local_c0.lpVtbl = (IErrorInfoVtbl *)0x0;
              GetErrorInfo(0,(IErrorInfo **)&local_c0);
              if (local_c0.lpVtbl != (IErrorInfoVtbl *)0x0) {
                (*((IErrorInfoVtbl *)(local_c0.lpVtbl)->QueryInterface)->Release)
                          ((IErrorInfo *)local_c0.lpVtbl);
              }
            }
            local_c8.lpVtbl = (IErrorInfoVtbl *)((ulonglong)local_c8.lpVtbl & 0xffffffff00000000);
            HVar8 = (*((IErrorInfoVtbl *)(IVar15.lpVtbl)->QueryInterface)->GetHelpContext)
                              ((IErrorInfo *)IVar15.lpVtbl,(DWORD *)&local_c8);
            if (HVar8 < 0) {
              local_c0.lpVtbl = (IErrorInfoVtbl *)0x0;
              GetErrorInfo(0,(IErrorInfo **)&local_c0);
              if (local_c0.lpVtbl != (IErrorInfoVtbl *)0x0) {
                (*((IErrorInfoVtbl *)(local_c0.lpVtbl)->QueryInterface)->Release)
                          ((IErrorInfo *)local_c0.lpVtbl);
              }
            }
            dVar6 = (double)(uint)local_b4._0_4_;
            dVar5 = (double)((ulonglong)local_c8.lpVtbl & 0xffffffff);
            uVar13 = 1;
          }
          (**(code **)((longlong)*param_2 + 8))(param_2);
          pIVar14 = (IErrorInfoVtbl *)(param_1.lpVtbl)->QueryInterface;
          (**(code **)(pIVar14->QueryInterface + 8))(pIVar14);
LAB_14007829b:
          (*((IErrorInfoVtbl *)(IVar15.lpVtbl)->QueryInterface)->Release)
                    ((IErrorInfo *)IVar15.lpVtbl);
          uVar12 = uVar13;
        }
        (IVar1.lpVtbl)->QueryInterface =
             (_func_6742 *)((longlong)(IVar1.lpVtbl)->QueryInterface + 1);
        if ((IVar1.lpVtbl)->QueryInterface == (_func_6742 *)0x0) {
LAB_140078463:
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        local_c8.lpVtbl = (IErrorInfoVtbl *)0x0;
        iVar7 = (**(code **)((longlong)*param_3 + 0x48))();
        IVar15.lpVtbl = local_c8.lpVtbl;
        if (iVar7 < 0) {
          local_c0.lpVtbl = (IErrorInfoVtbl *)0x0;
          GetErrorInfo(0,(IErrorInfo **)&local_c0);
          unaff_R14.lpVtbl = local_c0.lpVtbl;
        }
        else {
          if (local_c8.lpVtbl != (IErrorInfoVtbl *)0x0) {
            param_1.lpVtbl = ((IErrorInfo *)&(param_1.lpVtbl)->Release)->lpVtbl;
            puVar10 = (undefined8 *)FUN_140361f10(0,0x70);
            if (puVar10 == (undefined8 *)0x0) {
              uVar12 = 0x70;
            }
            else {
              *puVar10 = uVar12;
              puVar10[1] = dVar6;
              puVar10[2] = dVar5;
              puVar10[3] = local_b4._4_8_;
              puVar10[4] = dVar3;
              puVar10[5] = dVar4;
              puVar10[6] = param_2;
              puVar10[7] = pIVar14;
              *(undefined4 *)(puVar10 + 8) = local_a0;
              *(undefined4 *)((longlong)puVar10 + 0x44) = uStack_9c;
              *(undefined4 *)(puVar10 + 9) = uStack_98;
              *(undefined4 *)((longlong)puVar10 + 0x4c) = uStack_94;
              puVar10[10] = local_90;
              puVar10[0xb] = IVar1.lpVtbl;
              puVar10[0xc] = param_3;
              puVar10[0xd] = IVar15.lpVtbl;
              wParam = (longlong *)FUN_140361f10(0,0x10);
              if (wParam != (longlong *)0x0) {
                *wParam = (longlong)puVar10;
                wParam[1] = (longlong)&PTR_FUN_1404e4b90;
                if (DAT_1405c96c0 != 0) {
                  local_c8.lpVtbl = (IErrorInfoVtbl *)&PTR_LAB_1405c96b8;
                  local_c0.lpVtbl = (IErrorInfoVtbl *)&local_c8;
                  FUN_14047eb60(&DAT_1405c96c0,1,&local_c0,&DAT_1404e4508,
                                &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
                }
                BVar9 = PostMessageW((HWND)param_1.lpVtbl,(UINT)PTR_LAB_1405c96b8,(WPARAM)wParam,0);
                if (BVar9 == 0) {
                  GetLastError();
                }
LAB_14007839b:
                (**(code **)((longlong)*param_2 + 0x10))(param_2);
                return (IErrorInfoVtbl *)(IErrorInfo *)param_1.lpVtbl;
              }
              uVar12 = 0x10;
            }
            FUN_14046a644(8,uVar12);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          unaff_R14.lpVtbl = (IErrorInfoVtbl *)0x0;
        }
        (IVar1.lpVtbl)->QueryInterface =
             (_func_6742 *)((longlong)(IVar1.lpVtbl)->QueryInterface + -1);
        if ((IVar1.lpVtbl)->QueryInterface == (_func_6742 *)0x0) {
          FUN_140073889(IVar1.lpVtbl);
        }
        (**(code **)((longlong)*param_2 + 0x10))(param_2);
        (**(code **)(pIVar14->QueryInterface + 0x10))(pIVar14);
        FUN_1400011d8(CONCAT44(uStack_9c,local_a0),CONCAT44(uStack_94,uStack_98),1,1);
      }
      (**(code **)((longlong)*param_2 + 0x10))(param_2);
      pvVar11 = *param_3;
      param_2 = param_3;
      goto LAB_14007841b;
    }
    iVar7 = (int)CONCAT71((int7)((ulonglong)param_2 >> 8),1);
    unaff_R14.lpVtbl = (IErrorInfoVtbl *)FUN_14041c3f2(param_3);
    if (iVar7 == 0) {
      (**(code **)((longlong)*param_3 + 0x10))(param_3);
      if (param_2 == (void **)0x0) {
        return (IErrorInfoVtbl *)(IErrorInfo *)param_1.lpVtbl;
      }
      goto LAB_14007839b;
    }
    (**(code **)((longlong)*param_3 + 0x10))(param_3);
  }
  if (param_2 == (void **)0x0) {
    return unaff_R14.lpVtbl;
  }
  pvVar11 = *param_2;
LAB_14007841b:
  (**(code **)((longlong)pvVar11 + 0x10))(param_2);
  return unaff_R14.lpVtbl;
}


