// FUN_140074752 @ 140074752 size=1062

void FUN_140074752(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  code *pcVar1;
  IErrorInfo *pIVar2;
  undefined8 uVar3;
  IErrorInfo *This;
  int iVar4;
  HRESULT HVar5;
  IErrorInfoVtbl *pIVar6;
  longlong lVar7;
  undefined8 *puVar8;
  IErrorInfo *This_00;
  BSTR *pBstrHelpFile;
  longlong *plVar9;
  IErrorInfo *local_790;
  undefined8 local_788;
  undefined8 local_780;
  IErrorInfo *local_770;
  undefined8 local_768;
  undefined1 local_760 [592];
  IErrorInfo *local_510;
  undefined8 local_508;
  undefined1 local_500 [608];
  int local_2a0 [2];
  IErrorInfo *local_298;
  undefined8 local_290;
  undefined1 local_288 [584];
  
  local_790 = (IErrorInfo *)0x0;
  iVar4 = (**(code **)*param_2)(param_2,&DAT_140575b38);
  pIVar2 = local_790;
  if (iVar4 < 0) {
    local_770 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_770);
LAB_140074820:
    *param_1 = 0x8000000000000007;
    param_1[1] = 0x8000000000000000;
    param_1[2] = local_770;
    *(int *)(param_1 + 3) = iVar4;
    return;
  }
  if (local_790 == (IErrorInfo *)0x0) {
    local_770 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_770);
    iVar4 = -0x7fffbffd;
    goto LAB_140074820;
  }
  FUN_14041c729(&local_510,local_790);
  This = local_510;
  if ((int)local_508 == 0) {
    local_770 = (IErrorInfo *)0x0;
    HVar5 = (*local_510->lpVtbl->QueryInterface)(local_510,(IID *)&DAT_1404f21a8,&local_770);
    This_00 = local_770;
    if (HVar5 < 0) {
      local_510 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_510);
    }
    else {
      if (local_770 != (IErrorInfo *)0x0) {
        (*This->lpVtbl->Release)(This);
        (*pIVar2->lpVtbl->Release)(pIVar2);
        FUN_14037a780(&local_510,param_3,param_4);
        if (local_510 == (IErrorInfo *)0x2) {
          *param_1 = 0x8000000000000006;
          param_1[1] = local_508;
        }
        else {
          FUN_140469a10(&local_770,local_500,0x260);
          FUN_140469a10(local_500,&local_770,0x260);
          while (FUN_14037cba0(local_2a0,&local_510), uVar3 = local_290, pIVar2 = local_298,
                local_2a0[0] == 1) {
            if (local_298 == (IErrorInfo *)0x0) {
              *param_1 = 0x8000000000000006;
              param_1[1] = local_290;
LAB_140074b4f:
              FUN_1403dd05d(&local_510);
              goto LAB_140074b5c;
            }
            FUN_140469a10(local_760,local_288,0x248);
            local_770 = pIVar2;
            local_768 = uVar3;
            FUN_14036a2f0(&local_790,&local_770);
            LOCK();
            pIVar2->lpVtbl = (IErrorInfoVtbl *)((longlong)&pIVar2->lpVtbl[-1].GetHelpContext + 7);
            UNLOCK();
            if (pIVar2->lpVtbl == (IErrorInfoVtbl *)0x0) {
              FUN_14002322d(pIVar2);
            }
            uVar3 = local_788;
            lVar7 = FUN_14042096b(local_788,local_780);
            puVar8 = (undefined8 *)FUN_140361f10(0,0x28);
            if (puVar8 == (undefined8 *)0x0) {
              FUN_14046a644(8,0x28);
                    /* WARNING: Does not return */
              pcVar1 = (code *)invalidInstructionException();
              (*pcVar1)();
            }
            *puVar8 = &PTR_LAB_140573ca8;
            puVar8[1] = &PTR_LAB_140573cd8;
            puVar8[2] = 1;
            puVar8[3] = &DAT_14053f760;
            puVar8[4] = 1;
            pBstrHelpFile = (BSTR *)&DAT_140574d48;
            if (lVar7 != 0) {
              pBstrHelpFile = *(BSTR **)(lVar7 + 0x10);
            }
            plVar9 = puVar8 + 1;
            HVar5 = (*This_00->lpVtbl[2].GetHelpFile)(This_00,pBstrHelpFile);
            if (HVar5 < 0) {
              local_770 = (IErrorInfo *)0x0;
              GetErrorInfo(0,&local_770);
              *param_1 = 0x8000000000000007;
              param_1[1] = 0x8000000000000000;
              param_1[2] = local_770;
              *(HRESULT *)(param_1 + 3) = HVar5;
              (**(code **)(*plVar9 + 0x10))(plVar9);
              FUN_1404208c3(lVar7);
              FUN_1400011d8(local_790,uVar3,1,1);
              goto LAB_140074b4f;
            }
            (**(code **)(*plVar9 + 0x10))(plVar9);
            FUN_1404208c3(lVar7);
            FUN_1400011d8(local_790,uVar3,1,1);
          }
          FUN_1403dd05d(&local_510);
          *param_1 = 0xffffffffffffffff;
        }
LAB_140074b5c:
        pIVar6 = This_00->lpVtbl;
        goto LAB_140074933;
      }
      local_510 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_510);
      HVar5 = -0x7fffbffd;
    }
    *param_1 = 0x8000000000000007;
    param_1[1] = 0x8000000000000000;
    param_1[2] = local_510;
    *(HRESULT *)(param_1 + 3) = HVar5;
    (*This->lpVtbl->Release)(This);
  }
  else {
    *param_1 = 0x8000000000000007;
    param_1[1] = 0x8000000000000000;
    param_1[2] = local_510;
    *(int *)(param_1 + 3) = (int)local_508;
  }
  pIVar6 = pIVar2->lpVtbl;
  This_00 = pIVar2;
LAB_140074933:
  (*pIVar6->Release)(This_00);
  return;
}


