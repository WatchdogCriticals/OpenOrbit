// FUN_1400cb1ae @ 1400cb1ae size=1260

void FUN_1400cb1ae(undefined8 *param_1,longlong *param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong *plVar8;
  IErrorInfo *pIVar9;
  IErrorInfoVtbl *pIVar10;
  longlong *plVar11;
  IErrorInfo *pIVar12;
  longlong lVar13;
  IErrorInfo *unaff_R12;
  IErrorInfo *local_90;
  int local_88;
  undefined4 uStack_84;
  int local_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  longlong local_68;
  longlong *local_60;
  IErrorInfo *local_58;
  int local_50;
  IErrorInfo *local_48;
  
  local_78 = (longlong *)0x0;
  iVar4 = (**(code **)(*param_2 + 0x48))(param_2);
  plVar11 = local_78;
  if (iVar4 < 0) {
    local_90 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_90);
LAB_1400cb25a:
    param_1[1] = local_90;
    *(int *)(param_1 + 2) = iVar4;
    *param_1 = 0xfffffffffffffffe;
    return;
  }
  if (local_78 == (longlong *)0x0) {
    iVar4 = 0x535f4f4b;
    local_90 = (IErrorInfo *)0x0;
    goto LAB_1400cb25a;
  }
  local_78 = (longlong *)0x0;
  iVar4 = (**(code **)*plVar11)(plVar11,&DAT_1404f1fc8);
  plVar8 = local_78;
  if (iVar4 < 0) {
LAB_1400cb46b:
    local_90 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_90);
    pIVar12 = local_90;
  }
  else if (local_78 == (longlong *)0x0) {
    local_90 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_90);
    iVar4 = -0x7fffbffd;
    pIVar12 = local_90;
  }
  else {
    local_78 = (longlong *)((ulonglong)local_78 & 0xffffffff00000000);
    iVar4 = (**(code **)(*plVar8 + 0x38))(plVar8);
    if (iVar4 < 0) {
      local_90 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_90);
      pIVar12 = local_90;
    }
    else {
      iVar4 = 0;
      pIVar12 = (IErrorInfo *)((ulonglong)local_78 & 0xffffffff);
    }
    (**(code **)(*plVar8 + 0x10))(plVar8);
    if (iVar4 == 0) {
      if ((int)pIVar12 == 0) {
        FUN_14041f058(&local_90);
        pIVar9 = (IErrorInfo *)CONCAT44(uStack_84,local_88);
        if ((char)local_90 == '\0') {
          lVar7 = CONCAT44(uStack_7c,local_80);
          plVar8 = (longlong *)FUN_140361f10(0,0x18);
          if (plVar8 == (longlong *)0x0) {
            FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          *plVar8 = (longlong)&PTR_FUN_1404e6e78;
          plVar8[1] = lVar7;
          *(undefined4 *)(plVar8 + 2) = 1;
          iVar5 = (**(code **)(*plVar11 + 0x40))(plVar11,plVar8);
          pIVar12 = unaff_R12;
          iVar4 = 0;
          if (iVar5 < 0) {
            local_90 = (IErrorInfo *)0x0;
            GetErrorInfo(0,&local_90);
            pIVar12 = local_90;
            iVar4 = iVar5;
          }
          (**(code **)(*plVar8 + 0x10))(plVar8);
          WaitForSingleObject(pIVar9,0xffffffff);
          CloseHandle(pIVar9);
          if (iVar4 == 0) goto LAB_1400cb2c6;
        }
        else {
          pIVar12 = pIVar9;
          iVar4 = local_80;
        }
      }
      else {
LAB_1400cb2c6:
        local_78 = (longlong *)0x0;
        iVar4 = (**(code **)(*plVar11 + 0x50))(plVar11);
        plVar8 = local_78;
        if (iVar4 < 0) goto LAB_1400cb46b;
        if (local_78 != (longlong *)0x0) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
          local_78 = (longlong *)0x0;
          uStack_70 = 1;
          local_68 = 0;
          while (FUN_14041d3cd(&local_90), pIVar12 = local_90, local_88 == 0) {
            local_60 = (longlong *)0x0;
            iVar4 = (**(code **)(*plVar8 + 0x30))(plVar8,local_90,0x10000,1,&local_60);
            plVar11 = local_60;
            if (iVar4 < 0) {
              local_90 = (IErrorInfo *)0x0;
              GetErrorInfo(0,&local_90);
              pIVar9 = local_90;
LAB_1400cb5a6:
              param_1[1] = pIVar9;
              *(int *)(param_1 + 2) = iVar4;
              *param_1 = 0xfffffffffffffffe;
LAB_1400cb5ce:
              pIVar10 = pIVar12->lpVtbl;
LAB_1400cb660:
              (*pIVar10->Release)(pIVar12);
              goto LAB_1400cb663;
            }
            if (local_60 == (longlong *)0x0) {
              iVar4 = 0x535f4f4b;
              pIVar9 = (IErrorInfo *)0x0;
              goto LAB_1400cb5a6;
            }
            FUN_1400cc03c(&local_58,local_60);
            pIVar9 = local_58;
            if (local_50 != 0) {
              param_1[1] = local_58;
              *(int *)(param_1 + 2) = local_50;
              *param_1 = 0xfffffffffffffffe;
              (**(code **)(*plVar11 + 0x10))(plVar11);
              goto LAB_1400cb5ce;
            }
            local_48 = local_58;
            (**(code **)(*plVar11 + 0x10))(plVar11);
            (*pIVar12->lpVtbl->Release)(pIVar12);
            FUN_14041d811(&local_90,pIVar9);
            if (local_88 != 0) {
              param_1[1] = local_90;
              *(int *)(param_1 + 2) = local_88;
              *param_1 = 0xfffffffffffffffe;
LAB_1400cb65a:
              pIVar10 = pIVar9->lpVtbl;
              pIVar12 = pIVar9;
              goto LAB_1400cb660;
            }
            if (((ulonglong)local_90 & 0xffffffff) == 0) {
              param_1[2] = local_68;
              *(undefined4 *)param_1 = (undefined4)local_78;
              *(undefined4 *)((longlong)param_1 + 4) = local_78._4_4_;
              *(undefined4 *)(param_1 + 1) = (undefined4)uStack_70;
              *(undefined4 *)((longlong)param_1 + 0xc) = uStack_70._4_4_;
              (*pIVar9->lpVtbl->Release)(pIVar9);
              goto LAB_1400cb67e;
            }
            if (0x200000 < local_68 + ((ulonglong)local_90 & 0xffffffff)) {
              *param_1 = 0xffffffffffffffff;
              goto LAB_1400cb65a;
            }
            FUN_1400012cd(&local_90);
            FUN_1400cc256(&local_58,&local_48);
            pIVar12 = local_58;
            uVar3 = uStack_84;
            iVar4 = local_88;
            if (local_50 != 0) {
              param_1[1] = local_58;
              *(int *)(param_1 + 2) = local_50;
              *param_1 = 0xfffffffffffffffe;
LAB_1400cb641:
              FUN_1400011d8(local_90,CONCAT44(uVar3,iVar4),1,1);
              goto LAB_1400cb65a;
            }
            lVar7 = CONCAT44(uStack_84,local_88);
            lVar2 = CONCAT44(uStack_7c,local_80);
            lVar13 = lVar7;
            uVar6 = FUN_14041e26a(local_58,lVar7,lVar2);
            if ((int)lVar13 != 0) {
              param_1[1] = uVar6;
              *(int *)(param_1 + 2) = (int)lVar13;
              *param_1 = 0xfffffffffffffffe;
              (*pIVar12->lpVtbl->Release)(pIVar12);
              goto LAB_1400cb641;
            }
            (*pIVar12->lpVtbl->Release)(pIVar12);
            FUN_14004d488(&local_78,lVar7,lVar2 + lVar7);
            FUN_1400011d8(local_90,lVar7,1,1);
            (*pIVar9->lpVtbl->Release)(pIVar9);
          }
          param_1[1] = local_90;
          *(int *)(param_1 + 2) = local_88;
          *param_1 = 0xfffffffffffffffe;
LAB_1400cb663:
          FUN_1400011d8(local_78,uStack_70,1,1);
LAB_1400cb67e:
          lVar7 = *plVar8;
          plVar11 = plVar8;
          goto LAB_1400cb49b;
        }
        pIVar12 = (IErrorInfo *)0x0;
        iVar4 = 0x535f4f4b;
      }
    }
  }
  param_1[1] = pIVar12;
  *(int *)(param_1 + 2) = iVar4;
  *param_1 = 0xfffffffffffffffe;
  lVar7 = *plVar11;
LAB_1400cb49b:
  (**(code **)(lVar7 + 0x10))(plVar11);
  return;
}


