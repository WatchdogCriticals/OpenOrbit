// FUN_1400c22fe @ 1400c22fe size=1215

void FUN_1400c22fe(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  IErrorInfo *This;
  longlong *plVar1;
  char cVar2;
  HRESULT HVar3;
  int iVar4;
  int iVar5;
  IErrorInfo *pIVar6;
  longlong lVar7;
  longlong *plVar8;
  IErrorInfo *pIVar9;
  IErrorInfo *This_00;
  longlong *plVar10;
  IErrorInfo *local_b8;
  IErrorInfo *local_b0;
  int local_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  longlong *local_88;
  longlong *local_80;
  int local_74;
  longlong local_70;
  longlong *local_68;
  longlong *local_60;
  IErrorInfo *local_58;
  undefined8 local_50;
  IErrorInfo *local_48;
  
  CoInitializeEx((LPVOID)0x0,0);
  local_98 = (longlong *)0x0;
  HVar3 = CoCreateInstance((IID *)&DAT_140541840,(LPUNKNOWN)0x0,0x17,(IID *)&DAT_1404e816c,
                           (LPVOID *)&local_98);
  plVar1 = local_98;
  if (HVar3 < 0) {
    local_b0 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_b0);
LAB_1400c23b2:
    param_1[1] = local_b0;
    *(HRESULT *)(param_1 + 2) = HVar3;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  if (local_98 == (longlong *)0x0) {
    HVar3 = 0x535f4f4b;
    local_b0 = (IErrorInfo *)0x0;
    goto LAB_1400c23b2;
  }
  FUN_14041e046(&local_b0,local_98);
  This = local_b0;
  if (local_a8 != 0) {
    param_1[1] = local_b0;
    *(int *)(param_1 + 2) = local_a8;
    *param_1 = 0xffffffffffffffff;
    goto LAB_1400c2514;
  }
  local_98 = (longlong *)0x0;
  HVar3 = (*local_b0->lpVtbl->GetGUID)(local_b0,(GUID *)&DAT_1404e5a20);
  plVar8 = local_98;
  if (HVar3 < 0) {
    local_b0 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_b0);
    pIVar6 = local_b0;
LAB_1400c24be:
    param_1[1] = pIVar6;
    *(HRESULT *)(param_1 + 2) = HVar3;
    *param_1 = 0xffffffffffffffff;
  }
  else {
    if (local_98 == (longlong *)0x0) {
      HVar3 = 0x535f4f4b;
      pIVar6 = (IErrorInfo *)0x0;
      goto LAB_1400c24be;
    }
    local_98 = (longlong *)0x0;
    iVar4 = (**(code **)(*plVar8 + 0x28))();
    plVar10 = local_98;
    if (iVar4 < 0) {
      local_b0 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_b0);
      pIVar6 = local_b0;
LAB_1400c24f3:
      param_1[1] = pIVar6;
      *(int *)(param_1 + 2) = iVar4;
      *param_1 = 0xffffffffffffffff;
LAB_1400c2501:
      lVar7 = *plVar8;
    }
    else {
      if (local_98 == (longlong *)0x0) {
        iVar4 = 0x535f4f4b;
        pIVar6 = (IErrorInfo *)0x0;
        goto LAB_1400c24f3;
      }
      local_68 = plVar8;
      local_98 = (longlong *)0x0;
      uStack_90 = 8;
      local_88 = (longlong *)0x0;
      FUN_14041de9e(&local_b0,plVar10);
      if (local_a8 != 0) {
        param_1[1] = local_b0;
        *(int *)(param_1 + 2) = local_a8;
        *param_1 = 0xffffffffffffffff;
        FUN_1401e80bd(&local_98);
        (**(code **)(*plVar10 + 0x10))(plVar10);
        plVar8 = local_68;
        goto LAB_1400c2501;
      }
      local_74 = (int)local_b0;
      if (0 < (int)local_b0) {
        iVar4 = 0;
        local_70 = 8;
        local_80 = (longlong *)0x0;
        local_60 = plVar10;
        do {
          local_b8 = (IErrorInfo *)0x0;
          iVar5 = (**(code **)(*plVar10 + 0x20))(plVar10,iVar4,&local_b8);
          pIVar6 = local_b8;
          if (iVar5 < 0) {
            local_b0 = (IErrorInfo *)0x0;
            GetErrorInfo(0,&local_b0);
            pIVar6 = local_b0;
            if (local_b0 == (IErrorInfo *)0x0) goto LAB_1400c2786;
LAB_1400c277c:
            (*pIVar6->lpVtbl->Release)(pIVar6);
          }
          else if (local_b8 != (IErrorInfo *)0x0) {
            local_b8 = (IErrorInfo *)0x0;
            HVar3 = (*pIVar6->lpVtbl->QueryInterface)(pIVar6,(IID *)&DAT_1404f20f8,&local_b8);
            This_00 = local_b8;
            if ((HVar3 < 0) || (local_b8 == (IErrorInfo *)0x0)) {
              local_b0 = (IErrorInfo *)0x0;
              GetErrorInfo(0,&local_b0);
              This_00 = local_b0;
              if (local_b0 != (IErrorInfo *)0x0) goto LAB_1400c276a;
            }
            else {
              local_b8 = (IErrorInfo *)((ulonglong)local_b8 & 0xffffffff00000000);
              HVar3 = (*This_00->lpVtbl[1].GetHelpFile)(This_00,(BSTR *)&local_b8);
              if (HVar3 < 0) {
                local_b0 = (IErrorInfo *)0x0;
                GetErrorInfo(0,&local_b0);
                if (local_b0 != (IErrorInfo *)0x0) {
                  (*local_b0->lpVtbl->Release)(local_b0);
                }
              }
              else {
                FUN_1400c27bd(&local_b0,(ulonglong)local_b8 & 0xffffffff);
                if (local_b0 != (IErrorInfo *)0xffffffffffffffff) {
                  local_48 = local_b0;
                  local_50 = CONCAT44(uStack_a4,local_a8);
                  cVar2 = FUN_1403edb4e(local_50,local_a0,param_2,param_3);
                  if (cVar2 != '\0') {
                    local_b8 = (IErrorInfo *)0x0;
                    HVar3 = (*pIVar6->lpVtbl->QueryInterface)
                                      (pIVar6,(IID *)&DAT_1404f20e8,&local_b8);
                    if ((HVar3 < 0) || (local_b8 == (IErrorInfo *)0x0)) {
                      local_b0 = (IErrorInfo *)0x0;
                      GetErrorInfo(0,&local_b0);
                      if (local_b0 != (IErrorInfo *)0x0) {
                        (*local_b0->lpVtbl->Release)(local_b0);
                      }
                    }
                    else {
                      pIVar9 = local_b8;
                      if (local_80 == local_98) {
                        local_58 = local_b8;
                        FUN_1400b7e17(&local_98);
                        local_70 = uStack_90;
                        pIVar9 = local_58;
                      }
                      *(IErrorInfo **)(local_70 + (longlong)local_80 * 8) = pIVar9;
                      local_88 = (longlong *)((longlong)local_80 + 1);
                      local_80 = local_88;
                    }
                  }
                  FUN_1400011d8(local_48,local_50,1,1);
                }
              }
LAB_1400c276a:
              (*This_00->lpVtbl->Release)(This_00);
            }
            plVar10 = local_60;
            goto LAB_1400c277c;
          }
LAB_1400c2786:
          iVar4 = iVar4 + 1;
        } while (local_74 != iVar4);
      }
      param_1[2] = local_88;
      *(undefined4 *)param_1 = (undefined4)local_98;
      *(undefined4 *)((longlong)param_1 + 4) = local_98._4_4_;
      *(undefined4 *)(param_1 + 1) = (undefined4)uStack_90;
      *(undefined4 *)((longlong)param_1 + 0xc) = uStack_90._4_4_;
      (**(code **)(*plVar10 + 0x10))(plVar10);
      lVar7 = *local_68;
      plVar8 = local_68;
    }
    (**(code **)(lVar7 + 0x10))(plVar8);
  }
  (*This->lpVtbl->Release)(This);
LAB_1400c2514:
  (**(code **)(*plVar1 + 0x10))(plVar1);
  return;
}


