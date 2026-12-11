// FUN_140208c4b @ 140208c4b size=2661

/* WARNING: Type propagation algorithm not settling */

char FUN_140208c4b(longlong param_1,undefined8 param_2)

{
  code *pcVar1;
  ulong uVar2;
  undefined8 This;
  byte bVar3;
  HRESULT HVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  IErrorInfoVtbl *pIVar9;
  longlong lVar10;
  BSTR *pBstrHelpFile;
  IErrorInfoVtbl *pIVar11;
  IErrorInfo IVar12;
  _func_6742 *p_Var13;
  IErrorInfo This_00;
  char *pcVar14;
  IErrorInfo IVar15;
  char cVar16;
  void **ppvObject;
  IErrorInfo *ppvObject_00;
  IID *ppvObject_01;
  IErrorInfo IVar17;
  IErrorInfo IVar18;
  bool bVar19;
  IID local_b0;
  byte local_99;
  IErrorInfo local_98;
  int local_90;
  undefined4 uStack_8c;
  IErrorInfo local_88;
  void **local_80;
  IErrorInfoVtbl *local_78;
  IErrorInfo local_70;
  longlong local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined8 local_48;
  
  if (param_1 == 0) {
    return '\0';
  }
  local_68 = param_1;
  local_60 = param_2;
  puVar6 = (undefined8 *)FUN_140361f10(0,8);
  if (puVar6 == (undefined8 *)0x0) {
    uVar7 = 8;
LAB_1402095ca:
    FUN_14046a644(8,uVar7);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar7 = FUN_14042096b(&DAT_140541a7e,0x28);
  *puVar6 = uVar7;
  local_58 = 1;
  local_48 = 1;
  local_50 = puVar6;
  lVar8 = FUN_14020a3b4();
  ppvObject = (void **)(lVar8 + 8);
  local_b0._0_8_ = &local_68;
  local_b0.Data4 = (uchar  [8])&LAB_1402fc805;
  FUN_140004220(&local_98,&DAT_140541aa6,(IErrorInfo *)&local_b0);
  uVar7 = CONCAT44(uStack_8c,local_90);
  pIVar9 = (IErrorInfoVtbl *)FUN_14042096b(uVar7,local_88.lpVtbl);
  FUN_1400011d8(local_98.lpVtbl,uVar7,1,1);
  if (DAT_1405cbc70.lpVtbl == (IErrorInfoVtbl *)0x0) {
    local_80 = ppvObject;
    do {
      local_70.lpVtbl = (IErrorInfoVtbl *)0x0;
      uVar7 = FUN_14042096b("Wind",0x29);
      iVar5 = RoGetActivationFactory(uVar7,&DAT_1404f20c8,&local_70);
      if (iVar5 == -0x7ffbfe10) {
        local_98.lpVtbl = (IErrorInfoVtbl *)0x0;
        CoIncrementMTAUsage(&local_98);
        iVar5 = RoGetActivationFactory(uVar7,&DAT_1404f20c8,&local_70);
      }
      IVar18.lpVtbl = local_70.lpVtbl;
      if (local_70.lpVtbl == (IErrorInfoVtbl *)0x0) {
        local_78 = pIVar9;
        if (iVar5 == -0x7ffbfeac) {
          FUN_1400012cd(&local_98,0x2e);
          lVar8 = CONCAT44(uStack_8c,local_90);
          pIVar9 = (IErrorInfoVtbl *)&DAT_00000029;
          pIVar11 = (IErrorInfoVtbl *)&DAT_00000029;
          IVar18.lpVtbl = local_88.lpVtbl;
LAB_140208e9e:
          while( true ) {
            pcVar14 = "Wind";
            lVar10 = FUN_140017c10(0x2e,"Wind",pIVar9);
            if (lVar10 != 1) goto LAB_140209002;
            pIVar9 = (IErrorInfoVtbl *)pcVar14;
            if ((0x88008080UL >> ((ulonglong)pcVar14 & 0x3f) & 1) == 0) goto code_r0x000140208ebe;
            if (pIVar11 < pcVar14) {
              FUN_14046c1c0("Wind",pIVar11,0,pcVar14,
                            &PTR_s____cargo_registry_src_index_crat_1405742a0);
                    /* WARNING: Does not return */
              pcVar1 = (code *)invalidInstructionException();
              (*pcVar1)();
            }
            IVar15.lpVtbl =
                 (IErrorInfoVtbl *)((longlong)&((IErrorInfoVtbl *)pcVar14)->QueryInterface + 5);
            if (IVar18.lpVtbl <= IVar15.lpVtbl) {
              IVar15.lpVtbl = IVar18.lpVtbl;
            }
            if (IVar18.lpVtbl < pcVar14) {
              FUN_14046c060(0,pcVar14,IVar15.lpVtbl,
                            &PTR_s____cargo_registry_src_index_crat_1405742b8);
                    /* WARNING: Does not return */
              pcVar1 = (code *)invalidInstructionException();
              (*pcVar1)();
            }
            FUN_140469a10(lVar8,"Wind",pcVar14);
            if ((longlong)IVar15.lpVtbl - (longlong)pcVar14 != 5) {
              FUN_14046c450((longlong)IVar15.lpVtbl - (longlong)pcVar14,5,
                            &PTR_s____cargo_registry_src_index_crat_1405742e8);
                    /* WARNING: Does not return */
              pcVar1 = (code *)invalidInstructionException();
              (*pcVar1)();
            }
            *(undefined1 *)((longlong)&((IErrorInfoVtbl *)pcVar14)->QueryInterface + lVar8 + 4) = 0;
            *(undefined4 *)((longlong)&((IErrorInfoVtbl *)pcVar14)->QueryInterface + lVar8) =
                 0x6c6c642e;
            FUN_14041ee98((IErrorInfo *)&local_b0,lVar8,uVar7);
            This = local_b0._0_8_;
            if (local_b0.Data4._0_4_ == 0) break;
            if ((IErrorInfoVtbl *)local_b0._0_8_ != (IErrorInfoVtbl *)0x0) {
              (**(code **)(*(_func_6742 **)local_b0._0_8_ + 0x10))((IErrorInfo *)local_b0._0_8_);
            }
            pIVar11 = (IErrorInfoVtbl *)pcVar14;
            IVar18.lpVtbl = IVar15.lpVtbl;
          }
          FUN_1400011d8(local_98.lpVtbl,lVar8,1,1);
          if ((IErrorInfoVtbl *)This != (IErrorInfoVtbl *)0x0) {
            local_b0._0_8_ = (IErrorInfoVtbl *)0x0;
            HVar4 = (**(code **)*(_func_6742 **)This)
                              ((IErrorInfo *)This,(IID *)&DAT_1404f20c8,(void **)&local_b0);
            if (HVar4 < 0) {
              local_98.lpVtbl = (IErrorInfoVtbl *)0x0;
              GetErrorInfo(0,(IErrorInfo **)&local_98);
              IVar18.lpVtbl = local_98.lpVtbl;
            }
            else {
              HVar4 = 0;
              IVar18.lpVtbl = (IErrorInfoVtbl *)local_b0._0_8_;
              if ((IErrorInfoVtbl *)local_b0._0_8_ == (IErrorInfoVtbl *)0x0) {
                local_98.lpVtbl = (IErrorInfoVtbl *)0x0;
                GetErrorInfo(0,(IErrorInfo **)&local_98);
                HVar4 = -0x7fffbffd;
                IVar18.lpVtbl = local_98.lpVtbl;
              }
            }
            (**(code **)(*(_func_6742 **)This + 0x10))((IErrorInfo *)This);
            FUN_1404208c3(uVar7);
            IVar15.lpVtbl = IVar18.lpVtbl;
            ppvObject = local_80;
            pIVar9 = local_78;
            if (HVar4 == 0) goto LAB_140208dea;
            goto joined_r0x0001402095de;
          }
        }
LAB_14020901b:
        FUN_1404208c3(uVar7);
        ppvObject = local_80;
        pIVar9 = local_78;
        goto LAB_1402091a0;
      }
      FUN_1404208c3(uVar7);
LAB_140208dea:
      ppvObject = local_80;
      local_b0._0_8_ = (IErrorInfoVtbl *)0x0;
      HVar4 = (**(code **)(IVar18.lpVtbl)->QueryInterface)
                        ((IErrorInfo *)IVar18.lpVtbl,(IID *)&DAT_140574544,(void **)&local_b0);
      if ((HVar4 < 0) || ((IErrorInfoVtbl *)local_b0._0_8_ == (IErrorInfoVtbl *)0x0)) {
        local_98.lpVtbl = (IErrorInfoVtbl *)0x0;
        GetErrorInfo(0,(IErrorInfo **)&local_98);
        if (local_98.lpVtbl != (IErrorInfoVtbl *)0x0) {
          (**(code **)((local_98.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)local_98.lpVtbl);
        }
        local_b0._0_8_ = (IErrorInfoVtbl *)0x0;
        HVar4 = (**(code **)((IVar18.lpVtbl)->QueryInterface + 0x40))
                          ((IErrorInfo *)IVar18.lpVtbl,(IID *)0x3,ppvObject);
        if (HVar4 < 0) {
          local_98.lpVtbl = (IErrorInfoVtbl *)0x0;
          GetErrorInfo(0,(IErrorInfo **)&local_98);
          IVar15.lpVtbl = local_98.lpVtbl;
        }
        else {
          IVar15.lpVtbl = (IErrorInfoVtbl *)local_b0._0_8_;
          HVar4 = 0x535f4f4b;
          if ((IErrorInfoVtbl *)local_b0._0_8_ != (IErrorInfoVtbl *)0x0) {
            HVar4 = 0;
          }
        }
        (**(code **)((IVar18.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar18.lpVtbl);
        goto LAB_14020904e;
      }
      (**(code **)(*(_func_6742 **)local_b0._0_8_ + 0x10))((IErrorInfo *)local_b0._0_8_);
      LOCK();
      bVar19 = DAT_1405cbc70.lpVtbl == (IErrorInfoVtbl *)0x0;
      if (bVar19) {
        DAT_1405cbc70.lpVtbl = IVar18.lpVtbl;
      }
      UNLOCK();
      if (!bVar19) {
        (**(code **)((IVar18.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar18.lpVtbl);
      }
    } while (DAT_1405cbc70.lpVtbl == (IErrorInfoVtbl *)0x0);
  }
  local_b0._0_8_ = (IErrorInfoVtbl *)0x0;
  HVar4 = (**(code **)((DAT_1405cbc70.lpVtbl)->QueryInterface + 0x40))
                    ((IErrorInfo *)DAT_1405cbc70.lpVtbl,(IID *)0x3,ppvObject);
  if (HVar4 < 0) {
    local_98.lpVtbl = (IErrorInfoVtbl *)0x0;
    GetErrorInfo(0,(IErrorInfo **)&local_98);
    IVar15.lpVtbl = local_98.lpVtbl;
  }
  else {
    IVar15.lpVtbl = (IErrorInfoVtbl *)local_b0._0_8_;
    HVar4 = 0x535f4f4b;
    if ((IErrorInfoVtbl *)local_b0._0_8_ != (IErrorInfoVtbl *)0x0) {
      HVar4 = 0;
    }
  }
LAB_14020904e:
  if (HVar4 == 0) {
    if (IVar15.lpVtbl == (IErrorInfoVtbl *)0x0) goto LAB_1402091a0;
    ppvObject_00 = (IErrorInfo *)&local_b0;
    local_b0._0_8_ = (IErrorInfoVtbl *)0x0;
    HVar4 = (**(code **)(IVar15.lpVtbl)->QueryInterface)
                      ((IErrorInfo *)IVar15.lpVtbl,(IID *)&DAT_1404f1fc8,(void **)ppvObject_00);
    uVar7 = local_b0._0_8_;
    if ((HVar4 < 0) || ((IErrorInfoVtbl *)local_b0._0_8_ == (IErrorInfoVtbl *)0x0)) {
LAB_14020916f:
      local_98.lpVtbl = (IErrorInfoVtbl *)0x0;
      GetErrorInfo(0,(IErrorInfo **)&local_98);
      IVar18.lpVtbl = local_98.lpVtbl;
    }
    else {
      local_b0._0_8_ = local_b0._0_8_ & 0xffffffff00000000;
      HVar4 = (**(code **)(*(_func_6742 **)uVar7 + 0x38))((IErrorInfo *)uVar7,(DWORD *)&local_b0);
      if (HVar4 < 0) {
        local_98.lpVtbl = (IErrorInfoVtbl *)0x0;
        GetErrorInfo(0,(IErrorInfo **)&local_98);
        IVar18.lpVtbl = local_98.lpVtbl;
        (**(code **)(*(_func_6742 **)uVar7 + 0x10))((IErrorInfo *)uVar7);
      }
      else {
        uVar2 = local_b0.Data1;
        (**(code **)(*(_func_6742 **)uVar7 + 0x10))((IErrorInfo *)uVar7);
        if (uVar2 != 0) {
LAB_1402090d1:
          local_b0._0_8_ = (IErrorInfoVtbl *)0x0;
          HVar4 = (**(code **)((IVar15.lpVtbl)->QueryInterface + 0x40))
                            ((IErrorInfo *)IVar15.lpVtbl,&local_b0,&ppvObject_00->lpVtbl);
          uVar7 = local_b0._0_8_;
          if (-1 < HVar4) {
            if ((IErrorInfoVtbl *)local_b0._0_8_ != (IErrorInfoVtbl *)0x0) {
              local_80 = ppvObject;
              (**(code **)((IVar15.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar15.lpVtbl);
              ppvObject_01 = &local_b0;
              local_b0._0_8_ = (IErrorInfoVtbl *)0x0;
              HVar4 = (**(code **)*(_func_6742 **)uVar7)
                                ((IErrorInfo *)uVar7,(IID *)&DAT_140574684,(void **)ppvObject_01);
              IVar18.lpVtbl = (IErrorInfoVtbl *)local_b0._0_8_;
              if (HVar4 < 0) {
                local_98.lpVtbl = (IErrorInfoVtbl *)0x0;
                GetErrorInfo(0,(IErrorInfo **)&local_98);
                IVar15.lpVtbl = local_98.lpVtbl;
              }
              else if ((IErrorInfoVtbl *)local_b0._0_8_ == (IErrorInfoVtbl *)0x0) {
                local_98.lpVtbl = (IErrorInfoVtbl *)0x0;
                GetErrorInfo(0,(IErrorInfo **)&local_98);
                HVar4 = -0x7fffbffd;
                IVar15.lpVtbl = local_98.lpVtbl;
              }
              else {
                local_b0._0_8_ = (IErrorInfoVtbl *)0x0;
                HVar4 = (**(code **)(*&(IVar18.lpVtbl)->QueryInterface + 0x30))
                                  ((IErrorInfo *)IVar18.lpVtbl,(BSTR *)&local_b0);
                if (HVar4 < 0) {
                  local_98.lpVtbl = (IErrorInfoVtbl *)0x0;
                  GetErrorInfo(0,(IErrorInfo **)&local_98);
                  IVar15.lpVtbl = local_98.lpVtbl;
                }
                else {
                  IVar15.lpVtbl = (IErrorInfoVtbl *)local_b0._0_8_;
                  HVar4 = 0x535f4f4b;
                  if ((IErrorInfoVtbl *)local_b0._0_8_ != (IErrorInfoVtbl *)0x0) {
                    HVar4 = 0;
                  }
                }
                (**(code **)(*&(IVar18.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar18.lpVtbl)
                ;
                if (HVar4 == 0) {
                  (**(code **)(*(_func_6742 **)uVar7 + 0x10))((IErrorInfo *)uVar7);
                  cVar16 = '\0';
                  while( true ) {
                    local_b0._0_8_ = local_b0._0_8_ & 0xffffffffffffff00;
                    HVar4 = (**(code **)((IVar15.lpVtbl)->QueryInterface + 0x38))
                                      ((IErrorInfo *)IVar15.lpVtbl,&local_b0.Data1);
                    if (HVar4 < 0) break;
                    if ((char)local_b0.Data1 != '\x01') goto LAB_14020959f;
                    local_b0._0_8_ = (IErrorInfoVtbl *)0x0;
                    HVar4 = (**(code **)((IVar15.lpVtbl)->QueryInterface + 0x30))
                                      ((IErrorInfo *)IVar15.lpVtbl,(BSTR *)&local_b0);
                    IVar17.lpVtbl = (IErrorInfoVtbl *)local_b0._0_8_;
                    if (HVar4 < 0) break;
                    if ((IErrorInfoVtbl *)local_b0._0_8_ == (IErrorInfoVtbl *)0x0)
                    goto LAB_14020959f;
                    local_b0._0_8_ = local_b0._0_8_ & 0xffffffffffffff00;
                    HVar4 = (**(code **)((IVar15.lpVtbl)->QueryInterface + 0x40))
                                      ((IErrorInfo *)IVar15.lpVtbl,&local_b0,(void **)ppvObject_01);
                    if (HVar4 < 0) {
                      local_98.lpVtbl = (IErrorInfoVtbl *)0x0;
                      GetErrorInfo(0,(IErrorInfo **)&local_98);
                      if (local_98.lpVtbl != (IErrorInfoVtbl *)0x0) {
                        (**(code **)((local_98.lpVtbl)->QueryInterface + 0x10))
                                  ((IErrorInfo *)local_98.lpVtbl);
                      }
                      goto LAB_140209595;
                    }
                    local_b0._0_8_ = (IErrorInfoVtbl *)0x0;
                    HVar4 = (**(code **)(*&(IVar17.lpVtbl)->QueryInterface + 0x40))
                                      ((IErrorInfo *)IVar17.lpVtbl,&local_b0,(void **)ppvObject_01);
                    This_00.lpVtbl = (IErrorInfoVtbl *)local_b0._0_8_;
                    if (HVar4 < 0) {
                      local_98.lpVtbl = (IErrorInfoVtbl *)0x0;
                      GetErrorInfo(0,(IErrorInfo **)&local_98);
                      if (local_98.lpVtbl != (IErrorInfoVtbl *)0x0) {
                        p_Var13 = (local_98.lpVtbl)->QueryInterface;
                        This_00.lpVtbl = local_98.lpVtbl;
                        goto LAB_1402094f6;
                      }
                    }
                    else if ((IErrorInfoVtbl *)local_b0._0_8_ != (IErrorInfoVtbl *)0x0) {
                      ppvObject_01 = (IID *)&DAT_00000028;
                      pIVar11 = (IErrorInfoVtbl *)FUN_14020a410(local_b0._0_8_,&DAT_140541a7e);
                      if (pIVar11 != (IErrorInfoVtbl *)0x0) {
                        local_b0._0_8_ = (IErrorInfoVtbl *)0x0;
                        ppvObject_01 = &local_b0;
                        HVar4 = (**(code **)pIVar11->QueryInterface)
                                          ((IErrorInfo *)pIVar11,(IID *)&DAT_1404f2068,
                                           (void **)&local_b0);
                        if ((HVar4 < 0) ||
                           (local_78 = (IErrorInfoVtbl *)local_b0._0_8_,
                           (IErrorInfoVtbl *)local_b0._0_8_ == (IErrorInfoVtbl *)0x0)) {
                          local_98.lpVtbl = (IErrorInfoVtbl *)0x0;
                          GetErrorInfo(0,(IErrorInfo **)&local_98);
                        }
                        else {
                          (**(code **)(pIVar11->QueryInterface + 0x10))((IErrorInfo *)pIVar11);
                          pIVar11 = local_78;
                          FUN_14020a487(&local_98);
                          if (local_90 == 0) {
                            local_99 = (byte)local_98.lpVtbl;
                            (**(code **)(pIVar11->QueryInterface + 0x10))((IErrorInfo *)pIVar11);
                            if (local_99 < 0x65) {
                              if (cVar16 == '\x01') {
                                IVar12.lpVtbl = (IErrorInfoVtbl *)((ulonglong)IVar18.lpVtbl & 0xff);
                                bVar3 = (byte)IVar18.lpVtbl;
                                IVar18.lpVtbl._4_4_ = 0;
                                IVar18.lpVtbl._0_4_ = (uint)local_99;
                                if (local_99 < bVar3) {
                                  IVar18.lpVtbl = IVar12.lpVtbl;
                                }
                              }
                              else {
                                IVar18.lpVtbl._4_4_ = 0;
                                IVar18.lpVtbl._0_4_ = (uint)local_99;
                              }
                              cVar16 = '\x01';
                            }
                            goto LAB_140209537;
                          }
                        }
                        if (local_98.lpVtbl != (IErrorInfoVtbl *)0x0) {
                          (**(code **)((local_98.lpVtbl)->QueryInterface + 0x10))
                                    ((IErrorInfo *)local_98.lpVtbl);
                        }
                        (**(code **)(pIVar11->QueryInterface + 0x10))((IErrorInfo *)pIVar11);
                      }
LAB_140209537:
                      p_Var13 = *&(This_00.lpVtbl)->QueryInterface;
LAB_1402094f6:
                      (**(code **)(p_Var13 + 0x10))((IErrorInfo *)This_00.lpVtbl);
                    }
                    (**(code **)(*&(IVar17.lpVtbl)->QueryInterface + 0x10))
                              ((IErrorInfo *)IVar17.lpVtbl);
                  }
                  local_98.lpVtbl = (IErrorInfoVtbl *)0x0;
                  GetErrorInfo(0,(IErrorInfo **)&local_98);
                  IVar17.lpVtbl = local_98.lpVtbl;
                  if (local_98.lpVtbl != (IErrorInfoVtbl *)0x0) {
LAB_140209595:
                    (**(code **)((IVar17.lpVtbl)->QueryInterface + 0x10))
                              ((IErrorInfo *)IVar17.lpVtbl);
                  }
LAB_14020959f:
                  (**(code **)((IVar15.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar15.lpVtbl)
                  ;
                  FUN_1404208c3(pIVar9);
                  (**(code **)((longlong)*local_80 + 0x10))();
                  return cVar16;
                }
              }
              local_98.lpVtbl = IVar15.lpVtbl;
              local_90 = HVar4;
              FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_98,
                            &PTR_LAB_140574700,&PTR_s____cargo_registry_src_index_crat_140574810);
                    /* WARNING: Does not return */
              pcVar1 = (code *)invalidInstructionException();
              (*pcVar1)();
            }
            goto LAB_140209197;
          }
          goto LAB_14020916f;
        }
        FUN_14041f058(&local_98);
        IVar17.lpVtbl._4_4_ = uStack_8c;
        IVar17.lpVtbl._0_4_ = local_90;
        IVar18.lpVtbl = IVar17.lpVtbl;
        if ((byte)local_98.lpVtbl == '\0') {
          pBstrHelpFile = (BSTR *)FUN_140361f10(0,0x18);
          if (pBstrHelpFile == (BSTR *)0x0) {
            uVar7 = 0x18;
            goto LAB_1402095ca;
          }
          *pBstrHelpFile = (BSTR)&PTR_FUN_1404e6b98;
          pBstrHelpFile[1] = (BSTR)local_88.lpVtbl;
          *(undefined4 *)(pBstrHelpFile + 2) = 1;
          HVar4 = (**(code **)((IVar15.lpVtbl)->QueryInterface + 0x30))
                            ((IErrorInfo *)IVar15.lpVtbl,pBstrHelpFile);
          IVar18.lpVtbl = local_88.lpVtbl;
          if (HVar4 < 0) {
            local_98.lpVtbl = (IErrorInfoVtbl *)0x0;
            GetErrorInfo(0,(IErrorInfo **)&local_98);
            IVar18.lpVtbl = local_98.lpVtbl;
          }
          (**(code **)(*pBstrHelpFile + 8))(pBstrHelpFile);
          WaitForSingleObject(IVar17.lpVtbl,0xffffffff);
          CloseHandle(IVar17.lpVtbl);
          if (-1 < HVar4) goto LAB_1402090d1;
        }
      }
    }
    if (IVar18.lpVtbl != (IErrorInfoVtbl *)0x0) {
      (**(code **)((IVar18.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar18.lpVtbl);
    }
  }
  else {
joined_r0x0001402095de:
    if (IVar15.lpVtbl == (IErrorInfoVtbl *)0x0) goto LAB_1402091a0;
  }
LAB_140209197:
  (**(code **)((IVar15.lpVtbl)->QueryInterface + 0x10))((IErrorInfo *)IVar15.lpVtbl);
LAB_1402091a0:
  FUN_1404208c3(pIVar9);
  (**(code **)((longlong)*ppvObject + 0x10))(ppvObject);
  return '\0';
code_r0x000140208ebe:
  if (pIVar11 < pcVar14) {
LAB_140209002:
    FUN_1400011d8(local_98.lpVtbl,lVar8,1,1);
    goto LAB_14020901b;
  }
  goto LAB_140208e9e;
}


