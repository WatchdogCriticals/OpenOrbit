// FUN_14027df82 @ 14027df82 size=1911

void FUN_14027df82(uint *param_1)

{
  IErrorInfo *pIVar1;
  ULONG UVar2;
  HRESULT HVar3;
  int iVar4;
  HRESULT HVar5;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  IErrorInfo **pperrinfo;
  IErrorInfo *pIVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  IErrorInfo *local_68;
  IErrorInfo *local_60;
  int local_58;
  IErrorInfo **local_50;
  int local_44;
  
  if (DAT_1405cbca0 == (IErrorInfo *)0x0) {
    do {
      FUN_14041cd65(&local_60);
      pIVar1 = local_60;
      pIVar6 = local_60;
      if (local_58 != 0) goto LAB_14027e0d0;
      local_68 = (IErrorInfo *)0x0;
      HVar3 = (*local_60->lpVtbl->QueryInterface)(local_60,(IID *)&DAT_140574544,&local_68);
      if ((HVar3 < 0) || (local_68 == (IErrorInfo *)0x0)) {
        local_60 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_60);
        if (local_60 != (IErrorInfo *)0x0) {
          (*local_60->lpVtbl->Release)(local_60);
        }
        pperrinfo = &local_68;
        local_68 = (IErrorInfo *)((ulonglong)local_68 & 0xffffffff00000000);
        UVar2 = (*pIVar1->lpVtbl[1].AddRef)(pIVar1);
        if ((int)UVar2 < 0) {
          pperrinfo = &local_60;
          local_60 = (IErrorInfo *)0x0;
          GetErrorInfo(0,pperrinfo);
          pIVar6 = local_60;
        }
        else {
          UVar2 = 0;
          pIVar6 = (IErrorInfo *)((ulonglong)local_68 & 0xffffffff);
        }
        (*pIVar1->lpVtbl->Release)(pIVar1);
        goto LAB_14027e0cc;
      }
      (*local_68->lpVtbl->Release)(local_68);
      LOCK();
      bVar12 = DAT_1405cbca0 == (IErrorInfo *)0x0;
      if (bVar12) {
        DAT_1405cbca0 = pIVar1;
      }
      UNLOCK();
      if (!bVar12) {
        (*pIVar1->lpVtbl->Release)(pIVar1);
      }
    } while (DAT_1405cbca0 == (IErrorInfo *)0x0);
  }
  pperrinfo = &local_68;
  local_68 = (IErrorInfo *)((ulonglong)local_68 & 0xffffffff00000000);
  UVar2 = (*DAT_1405cbca0->lpVtbl[1].AddRef)(DAT_1405cbca0);
  if ((int)UVar2 < 0) {
    pperrinfo = &local_60;
    local_60 = (IErrorInfo *)0x0;
    GetErrorInfo(0,pperrinfo);
    pIVar6 = local_60;
  }
  else {
    UVar2 = 0;
    pIVar6 = (IErrorInfo *)((ulonglong)local_68 & 0xffffffff);
  }
LAB_14027e0cc:
  if (UVar2 == 0) {
    iVar8 = (int)pIVar6;
    if (iVar8 != 0) {
      if (DAT_1405cbca0 == (IErrorInfo *)0x0) {
        do {
          FUN_14041cd65(&local_60);
          pIVar1 = local_60;
          pIVar6 = local_60;
          if (local_58 != 0) goto LAB_14027e22f;
          local_68 = (IErrorInfo *)0x0;
          pperrinfo = (IErrorInfo **)&DAT_140574544;
          HVar3 = (*local_60->lpVtbl->QueryInterface)(local_60,(IID *)&DAT_140574544,&local_68);
          if ((HVar3 < 0) || (local_68 == (IErrorInfo *)0x0)) {
            local_60 = (IErrorInfo *)0x0;
            GetErrorInfo(0,&local_60);
            if (local_60 != (IErrorInfo *)0x0) {
              (*local_60->lpVtbl->Release)(local_60);
            }
            pperrinfo = &local_68;
            local_68 = (IErrorInfo *)((ulonglong)local_68 & 0xffffffff00000000);
            HVar3 = (*pIVar1->lpVtbl[1].GetHelpContext)(pIVar1,(DWORD *)pperrinfo);
            if (HVar3 < 0) {
              pperrinfo = &local_60;
              local_60 = (IErrorInfo *)0x0;
              GetErrorInfo(0,pperrinfo);
              pIVar6 = local_60;
            }
            else {
              HVar3 = 0;
              pIVar6 = (IErrorInfo *)((ulonglong)local_68 & 0xffffffff);
            }
            (*pIVar1->lpVtbl->Release)(pIVar1);
            goto LAB_14027e22b;
          }
          (*local_68->lpVtbl->Release)(local_68);
          LOCK();
          bVar12 = DAT_1405cbca0 == (IErrorInfo *)0x0;
          if (bVar12) {
            DAT_1405cbca0 = pIVar1;
          }
          UNLOCK();
          if (!bVar12) {
            (*pIVar1->lpVtbl->Release)(pIVar1);
          }
        } while (DAT_1405cbca0 == (IErrorInfo *)0x0);
      }
      pperrinfo = &local_68;
      local_68 = (IErrorInfo *)((ulonglong)local_68 & 0xffffffff00000000);
      HVar3 = (*DAT_1405cbca0->lpVtbl[1].GetHelpContext)(DAT_1405cbca0,(DWORD *)pperrinfo);
      if (HVar3 < 0) {
        pperrinfo = &local_60;
        local_60 = (IErrorInfo *)0x0;
        GetErrorInfo(0,pperrinfo);
        pIVar6 = local_60;
      }
      else {
        HVar3 = 0;
        pIVar6 = (IErrorInfo *)((ulonglong)local_68 & 0xffffffff);
      }
LAB_14027e22b:
      if (HVar3 == 0) {
        iVar9 = (int)pIVar6;
      }
      else {
LAB_14027e22f:
        iVar9 = 0;
        if (pIVar6 != (IErrorInfo *)0x0) {
          (*pIVar6->lpVtbl->Release)(pIVar6);
        }
      }
      iVar4 = 0;
      if (0 < iVar9) {
        iVar4 = iVar9;
      }
      iVar9 = 100;
      if (iVar4 < 100) {
        iVar9 = iVar4;
      }
      if (DAT_1405cbca0 == (IErrorInfo *)0x0) {
        do {
          local_50 = (IErrorInfo **)FUN_14041cd65(&local_60);
          pIVar1 = local_60;
          pIVar6 = local_60;
          if (local_58 != 0) goto LAB_14027e392;
          local_68 = (IErrorInfo *)0x0;
          pperrinfo = (IErrorInfo **)&DAT_140574544;
          HVar3 = (*local_60->lpVtbl->QueryInterface)(local_60,(IID *)&DAT_140574544,&local_68);
          if ((HVar3 < 0) || (local_68 == (IErrorInfo *)0x0)) {
            local_60 = (IErrorInfo *)0x0;
            GetErrorInfo(0,&local_60);
            if (local_60 != (IErrorInfo *)0x0) {
              (*local_60->lpVtbl->Release)(local_60);
            }
            pperrinfo = &local_68;
            local_68 = (IErrorInfo *)((ulonglong)local_68 & 0xffffffff00000000);
            HVar3 = (*pIVar1->lpVtbl[1].GetSource)(pIVar1,(BSTR *)pperrinfo);
            if (HVar3 < 0) {
              pperrinfo = &local_60;
              local_60 = (IErrorInfo *)0x0;
              GetErrorInfo(0,pperrinfo);
              pIVar6 = local_60;
            }
            else {
              HVar3 = 0;
              pIVar6 = (IErrorInfo *)((ulonglong)local_68 & 0xffffffff);
            }
            UVar2 = (*pIVar1->lpVtbl->Release)(pIVar1);
            local_50 = (IErrorInfo **)CONCAT44(extraout_var_01,UVar2);
            goto LAB_14027e38e;
          }
          (*local_68->lpVtbl->Release)(local_68);
          LOCK();
          bVar12 = DAT_1405cbca0 == (IErrorInfo *)0x0;
          if (bVar12) {
            DAT_1405cbca0 = pIVar1;
          }
          UNLOCK();
          if (!bVar12) {
            (*pIVar1->lpVtbl->Release)(pIVar1);
          }
        } while (DAT_1405cbca0 == (IErrorInfo *)0x0);
      }
      pperrinfo = &local_68;
      local_68 = (IErrorInfo *)((ulonglong)local_68 & 0xffffffff00000000);
      HVar3 = (*DAT_1405cbca0->lpVtbl[1].GetSource)(DAT_1405cbca0,(BSTR *)pperrinfo);
      local_50 = (IErrorInfo **)CONCAT44(extraout_var,HVar3);
      if (HVar3 < 0) {
        pperrinfo = &local_60;
        local_60 = (IErrorInfo *)0x0;
        HVar5 = GetErrorInfo(0,pperrinfo);
        local_50 = (IErrorInfo **)CONCAT44(extraout_var_00,HVar5);
        pIVar6 = local_60;
      }
      else {
        HVar3 = 0;
        pIVar6 = (IErrorInfo *)((ulonglong)local_68 & 0xffffffff);
      }
LAB_14027e38e:
      if (HVar3 == 0) {
        iVar4 = (int)pIVar6;
      }
      else {
LAB_14027e392:
        iVar4 = 0;
        if (pIVar6 != (IErrorInfo *)0x0) {
          UVar2 = (*pIVar6->lpVtbl->Release)(pIVar6);
          local_50 = (IErrorInfo **)CONCAT44(extraout_var_02,UVar2);
        }
      }
      local_44 = iVar9;
      if (iVar8 == 1) {
        if (DAT_1405cbca0 == (IErrorInfo *)0x0) {
          do {
            FUN_14041cd65(&local_60);
            pIVar1 = local_60;
            if (local_58 != 0) {
              bVar12 = false;
              pIVar6 = local_60;
              goto LAB_14027e515;
            }
            local_68 = (IErrorInfo *)0x0;
            pperrinfo = (IErrorInfo **)&DAT_140574544;
            HVar3 = (*local_60->lpVtbl->QueryInterface)(local_60,(IID *)&DAT_140574544,&local_68);
            if ((HVar3 < 0) || (local_68 == (IErrorInfo *)0x0)) {
              local_60 = (IErrorInfo *)0x0;
              GetErrorInfo(0,&local_60);
              if (local_60 != (IErrorInfo *)0x0) {
                (*local_60->lpVtbl->Release)(local_60);
              }
              pperrinfo = &local_68;
              local_68 = (IErrorInfo *)0x0;
              UVar2 = (*pIVar1->lpVtbl[2].Release)(pIVar1);
              if ((int)UVar2 < 0) {
                pperrinfo = &local_60;
                local_60 = (IErrorInfo *)0x0;
                GetErrorInfo(0,pperrinfo);
                pIVar6 = local_60;
              }
              else {
                UVar2 = 0;
                pIVar6 = local_68;
              }
              (*pIVar1->lpVtbl->Release)(pIVar1);
              goto LAB_14027e50e;
            }
            (*local_68->lpVtbl->Release)(local_68);
            LOCK();
            bVar12 = DAT_1405cbca0 == (IErrorInfo *)0x0;
            if (bVar12) {
              DAT_1405cbca0 = pIVar1;
            }
            UNLOCK();
            if (!bVar12) {
              (*pIVar1->lpVtbl->Release)(pIVar1);
            }
          } while (DAT_1405cbca0 == (IErrorInfo *)0x0);
        }
        pperrinfo = &local_68;
        local_68 = (IErrorInfo *)0x0;
        UVar2 = (*DAT_1405cbca0->lpVtbl[2].Release)(DAT_1405cbca0);
        if ((int)UVar2 < 0) {
          pperrinfo = &local_60;
          local_60 = (IErrorInfo *)0x0;
          GetErrorInfo(0,pperrinfo);
          pIVar6 = local_60;
        }
        else {
          UVar2 = 0;
          pIVar6 = local_68;
        }
LAB_14027e50e:
        bVar12 = UVar2 == 0;
        if (bVar12) {
          pperrinfo = (IErrorInfo **)((longlong)pIVar6 / 600000000);
        }
        else {
LAB_14027e515:
          if (pIVar6 != (IErrorInfo *)0x0) {
            (*pIVar6->lpVtbl->Release)(pIVar6);
          }
        }
        uVar10 = (uint)(byte)((undefined *)((longlong)pperrinfo + -1) < (undefined *)0xb3f & bVar12)
        ;
        uVar7 = 2;
        local_50 = pperrinfo;
      }
      else {
        uVar10 = 0;
        if (iVar8 == 3) {
          uVar7 = 1;
        }
        else {
          uVar7 = 3;
        }
      }
      if (DAT_1405cbca0 == (IErrorInfo *)0x0) {
        do {
          FUN_14041cd65(&local_60);
          pIVar1 = local_60;
          if (local_58 != 0) {
            uVar11 = (uint)local_50;
            pIVar6 = local_60;
            goto LAB_14027e6ae;
          }
          local_68 = (IErrorInfo *)0x0;
          HVar3 = (*local_60->lpVtbl->QueryInterface)(local_60,(IID *)&DAT_140574544,&local_68);
          if ((HVar3 < 0) || (local_68 == (IErrorInfo *)0x0)) {
            local_60 = (IErrorInfo *)0x0;
            GetErrorInfo(0,&local_60);
            if (local_60 != (IErrorInfo *)0x0) {
              (*local_60->lpVtbl->Release)(local_60);
            }
            local_68 = (IErrorInfo *)((ulonglong)local_68 & 0xffffffff00000000);
            HVar3 = (*pIVar1->lpVtbl->GetHelpFile)(pIVar1,(BSTR *)&local_68);
            if (HVar3 < 0) {
              local_60 = (IErrorInfo *)0x0;
              GetErrorInfo(0,&local_60);
              pIVar6 = local_60;
            }
            else {
              HVar3 = 0;
              pIVar6 = (IErrorInfo *)((ulonglong)local_68 & 0xffffffff);
            }
            (*pIVar1->lpVtbl->Release)(pIVar1);
            goto LAB_14027e6a2;
          }
          (*local_68->lpVtbl->Release)(local_68);
          LOCK();
          bVar12 = DAT_1405cbca0 == (IErrorInfo *)0x0;
          if (bVar12) {
            DAT_1405cbca0 = pIVar1;
          }
          UNLOCK();
          if (!bVar12) {
            (*pIVar1->lpVtbl->Release)(pIVar1);
          }
        } while (DAT_1405cbca0 == (IErrorInfo *)0x0);
      }
      local_68 = (IErrorInfo *)((ulonglong)local_68 & 0xffffffff00000000);
      HVar3 = (*DAT_1405cbca0->lpVtbl->GetHelpFile)(DAT_1405cbca0,(BSTR *)&local_68);
      if (HVar3 < 0) {
        local_60 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_60);
        pIVar6 = local_60;
      }
      else {
        HVar3 = 0;
        pIVar6 = (IErrorInfo *)((ulonglong)local_68 & 0xffffffff);
      }
LAB_14027e6a2:
      uVar11 = (uint)local_50;
      if (HVar3 == 0) {
        bVar12 = (int)pIVar6 == 2;
      }
      else {
LAB_14027e6ae:
        if (pIVar6 != (IErrorInfo *)0x0) {
          (*pIVar6->lpVtbl->Release)(pIVar6);
        }
        bVar12 = false;
      }
      *(undefined1 *)(param_1 + 2) = 1;
      *(char *)(param_1 + 3) = (char)local_44;
      *(undefined1 *)((longlong)param_1 + 0xb) = uVar7;
      *(bool *)((longlong)param_1 + 9) = iVar4 != 0;
      *param_1 = uVar10;
      param_1[1] = uVar11;
      *(bool *)((longlong)param_1 + 10) = bVar12;
      return;
    }
  }
  else {
LAB_14027e0d0:
    if (pIVar6 != (IErrorInfo *)0x0) {
      (*pIVar6->lpVtbl->Release)(pIVar6);
    }
  }
  *param_1 = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}


