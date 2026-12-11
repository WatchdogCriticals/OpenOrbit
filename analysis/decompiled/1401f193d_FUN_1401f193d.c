// FUN_1401f193d @ 1401f193d size=1072

void FUN_1401f193d(undefined8 *param_1,longlong *param_2)

{
  longlong lVar1;
  IErrorInfo *pIVar2;
  IErrorInfo *pIVar3;
  longlong lVar4;
  IErrorInfo *This;
  IErrorInfo *This_00;
  int iVar5;
  undefined8 uVar6;
  IErrorInfoVtbl *pIVar7;
  IErrorInfo *This_01;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  IErrorInfo *local_c0;
  int iStack_b8;
  undefined4 uStack_b4;
  longlong local_b0;
  IErrorInfo *local_a8;
  int iStack_a0;
  undefined4 uStack_9c;
  longlong local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  IErrorInfo *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_a8 = (IErrorInfo *)0x0;
  iVar5 = (**(code **)(*param_2 + 0x78))();
  This = local_a8;
  if (iVar5 < 0) {
    local_c0 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_c0);
    if (local_c0 != (IErrorInfo *)0x0) {
      (*local_c0->lpVtbl->Release)(local_c0);
    }
  }
  else if (local_a8 != (IErrorInfo *)0x0) {
    FUN_14041d86b(&local_c0,local_a8);
    pIVar2 = local_c0;
    if (iStack_b8 == 0) {
      FUN_1401e810b(&local_a8,local_c0);
      This_01 = local_a8;
      if (iStack_a0 == 0) {
        (*pIVar2->lpVtbl->Release)(pIVar2);
        uVar10 = 0;
        local_90 = 0;
        uStack_88 = 1;
        local_80 = 0;
        while (FUN_14041d3cd(&local_c0), pIVar2 = local_c0, iStack_b8 == 0) {
          FUN_1401e8325(&local_c0,This_01,local_c0);
          pIVar3 = local_c0;
          if (iStack_b8 != 0) {
            param_1[1] = local_c0;
            *(int *)(param_1 + 2) = iStack_b8;
            *param_1 = 0xfffffffffffffffe;
LAB_1401f1c53:
            (*pIVar2->lpVtbl->Release)(pIVar2);
            goto LAB_1401f1c5c;
          }
          FUN_1400cc03c(&local_a8,local_c0);
          This_00 = local_a8;
          if (iStack_a0 != 0) {
            param_1[1] = local_a8;
            *(int *)(param_1 + 2) = iStack_a0;
            *param_1 = 0xfffffffffffffffe;
            (*pIVar3->lpVtbl->Release)(pIVar3);
            goto LAB_1401f1c53;
          }
          local_78 = local_a8;
          (*pIVar3->lpVtbl->Release)(pIVar3);
          FUN_14041d811(&local_c0,This_00);
          if (iStack_b8 != 0) {
            param_1[1] = local_c0;
            *(int *)(param_1 + 2) = iStack_b8;
            *param_1 = 0xfffffffffffffffe;
LAB_1401f1c44:
            (*This_00->lpVtbl->Release)(This_00);
            goto LAB_1401f1c53;
          }
          uVar9 = (ulonglong)local_c0 & 0xffffffff;
          if (uVar9 == 0) {
            (*This_00->lpVtbl->Release)(This_00);
            (*pIVar2->lpVtbl->Release)(pIVar2);
            if (uVar10 < 0x40) {
              *param_1 = 0xffffffffffffffff;
              goto LAB_1401f1c5c;
            }
            FUN_14041d90b(&local_a8,This_01);
            FUN_1401e841d(&local_c0,local_a8,iStack_a0);
            if (local_c0 == (IErrorInfo *)0xffffffffffffffff) {
              local_a8 = (IErrorInfo *)0xffffffffffffffff;
              FUN_1400c4ecf(0xffffffffffffffff,CONCAT44(uStack_b4,iStack_b8));
            }
            else {
              local_98 = local_b0;
              local_a8 = local_c0;
              iStack_a0 = iStack_b8;
              uStack_9c = uStack_b4;
            }
            FUN_1401e84db(&local_c0,&local_a8);
            FUN_1401f4b98(&local_70,&local_c0,uStack_88,uVar10);
            local_48 = local_80;
            local_58 = local_90;
            uStack_50 = uStack_88;
            *param_1 = local_70;
            param_1[1] = uStack_68;
            param_1[2] = uStack_60;
            param_1[3] = local_90;
            param_1[4] = uStack_88;
            param_1[5] = local_80;
            (*This_01->lpVtbl->Release)(This_01);
            pIVar7 = This->lpVtbl;
            goto LAB_1401f1c87;
          }
          FUN_1400cc256(&local_c0,&local_78);
          pIVar3 = local_c0;
          if (iStack_b8 != 0) {
            param_1[1] = local_c0;
            *(int *)(param_1 + 2) = iStack_b8;
            *param_1 = 0xfffffffffffffffe;
            goto LAB_1401f1c44;
          }
          FUN_1400012cd(&local_c0,uVar9);
          lVar4 = local_b0;
          lVar1 = CONCAT44(uStack_b4,iStack_b8);
          lVar8 = lVar1;
          uVar6 = FUN_14041e26a(pIVar3,lVar1,local_b0);
          if ((int)lVar8 != 0) {
            param_1[1] = uVar6;
            *(int *)(param_1 + 2) = (int)lVar8;
            uVar6 = 0xfffffffffffffffe;
LAB_1401f1c1b:
            *param_1 = uVar6;
            FUN_1400011d8(local_c0,lVar1,1,1);
            (*pIVar3->lpVtbl->Release)(pIVar3);
            goto LAB_1401f1c44;
          }
          FUN_14004d488(&local_90,lVar1,lVar4 + lVar1);
          uVar10 = local_80;
          if (1499999 < local_80) {
            uVar6 = 0xffffffffffffffff;
            goto LAB_1401f1c1b;
          }
          FUN_1400011d8(local_c0,lVar1,1,1);
          (*pIVar3->lpVtbl->Release)(pIVar3);
          (*This_00->lpVtbl->Release)(This_00);
          (*pIVar2->lpVtbl->Release)(pIVar2);
        }
        param_1[1] = local_c0;
        *(int *)(param_1 + 2) = iStack_b8;
        *param_1 = 0xfffffffffffffffe;
LAB_1401f1c5c:
        FUN_1400011d8(local_90,uStack_88,1,1);
        pIVar7 = This_01->lpVtbl;
      }
      else {
        param_1[1] = local_a8;
        *(int *)(param_1 + 2) = iStack_a0;
        *param_1 = 0xfffffffffffffffe;
        pIVar7 = pIVar2->lpVtbl;
        This_01 = pIVar2;
      }
      (*pIVar7->Release)(This_01);
    }
    else {
      param_1[1] = local_c0;
      *(int *)(param_1 + 2) = iStack_b8;
      *param_1 = 0xfffffffffffffffe;
    }
    pIVar7 = This->lpVtbl;
LAB_1401f1c87:
    (*pIVar7->Release)(This);
    return;
  }
  *param_1 = 0xffffffffffffffff;
  return;
}


