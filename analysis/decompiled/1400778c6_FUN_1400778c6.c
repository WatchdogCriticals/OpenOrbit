// FUN_1400778c6 @ 1400778c6 size=868

IErrorInfo * FUN_1400778c6(undefined8 *param_1,longlong *param_2,longlong *param_3)

{
  longlong *plVar1;
  code *pcVar2;
  IErrorInfo *pIVar3;
  char cVar4;
  HRESULT HVar5;
  int iVar6;
  IErrorInfo *pIVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  IErrorInfo *unaff_RBX;
  DWORD *pdwHelpContext;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_88;
  undefined4 uStack_84;
  int iStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  int iStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 *local_50;
  
  if (param_3 == (longlong *)0x0) goto LAB_140077be4;
  local_a8 = 0;
  FUN_14041c26b(&local_68,param_3);
  pIVar3 = local_68;
  pIVar7 = local_68;
  if (iStack_60 == 0) {
    puVar8 = &local_a8;
    pIVar7 = (IErrorInfo *)FUN_14041c1f4(local_68);
    (*pIVar3->lpVtbl->Release)(pIVar3);
    if ((int)puVar8 == 0) {
      FUN_14041bbfa(&local_88,local_a8);
      plVar1 = (longlong *)*param_1;
      if (plVar1 == (longlong *)0x0) {
LAB_140077a34:
        unaff_RBX = (IErrorInfo *)param_1[2];
        if (unaff_RBX == (IErrorInfo *)0x0) {
          uVar10 = CONCAT44(uStack_84,local_88);
          local_a0 = CONCAT44(uStack_7c,iStack_80);
LAB_140077bc8:
          FUN_1400011d8(uVar10,local_a0,1,1);
          (**(code **)(*param_3 + 0x10))(param_3);
          goto LAB_140077be4;
        }
        local_70 = 0;
        iVar6 = (**(code **)(*param_3 + 0x30))(param_3);
        if (iVar6 < 0) {
          local_68 = (IErrorInfo *)0x0;
          GetErrorInfo(0,(IErrorInfo **)&local_68);
          pIVar7 = local_68;
          goto LAB_140077b90;
        }
        FUN_14041bbfa(&local_68,local_70);
        FUN_140003e60(&local_a8,CONCAT44(uStack_5c,iStack_60),local_58);
        FUN_1400011d8(local_68,CONCAT44(uStack_5c,iStack_60),1,1);
        local_58 = local_78;
        local_68 = (IErrorInfo *)CONCAT44(uStack_84,local_88);
        iStack_60 = iStack_80;
        uStack_5c = uStack_7c;
        puVar8 = &local_68;
        local_50 = &local_a8;
        cVar4 = (**(code **)(param_1[3] + 0x20))(unaff_RBX,puVar8,&local_a8);
        iVar6 = (int)puVar8;
        if (cVar4 == '\0') {
          pIVar7 = (IErrorInfo *)FUN_14041c2d0(param_3);
          if (iVar6 == 0) goto LAB_140077bbe;
        }
        else {
          uVar10 = FUN_140077c2a(local_a0,local_98);
          uVar11 = FUN_14042096b(uVar10);
          uVar10 = uVar11;
          pIVar7 = (IErrorInfo *)FUN_140077c8e(param_3);
          iVar6 = (int)uVar10;
          if ((iVar6 == 0) && (pIVar7 = (IErrorInfo *)FUN_14041c22d(param_3), iVar6 == 0)) {
            FUN_1404208c3(uVar11);
LAB_140077bbe:
            uVar10 = local_a8;
            goto LAB_140077bc8;
          }
          FUN_1404208c3(uVar11);
        }
        uVar10 = local_a8;
      }
      else {
        uVar10 = param_1[1];
        *plVar1 = *plVar1 + 1;
        if (*plVar1 == 0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        FUN_14041c26b(&local_68,param_3);
        pIVar3 = local_68;
        if (iStack_60 == 0) {
          puVar8 = (undefined8 *)FUN_140361f10(0,0x10);
          if (puVar8 == (undefined8 *)0x0) {
            uVar10 = 0x10;
LAB_140077c23:
            FUN_14046a644(8,uVar10);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          *puVar8 = plVar1;
          puVar8[1] = uVar10;
          puVar9 = (undefined8 *)FUN_140361f10(0,0x28);
          if (puVar9 == (undefined8 *)0x0) {
            uVar10 = 0x28;
            goto LAB_140077c23;
          }
          *puVar9 = &PTR_LAB_1405739b8;
          pdwHelpContext = (DWORD *)(puVar9 + 1);
          puVar9[1] = &PTR_LAB_1405739e8;
          puVar9[2] = puVar8;
          puVar9[3] = &PTR_LAB_1404f73e0;
          puVar9[4] = 1;
          local_a8 = 0;
          HVar5 = (*pIVar3->lpVtbl->GetHelpContext)(pIVar3,pdwHelpContext);
          if (-1 < HVar5) {
            (**(code **)(*(longlong *)pdwHelpContext + 0x10))(pdwHelpContext);
            (*pIVar3->lpVtbl->Release)(pIVar3);
            goto LAB_140077a34;
          }
          local_68 = (IErrorInfo *)0x0;
          GetErrorInfo(0,(IErrorInfo **)&local_68);
          pIVar7 = local_68;
          (**(code **)(*(longlong *)pdwHelpContext + 0x10))(pdwHelpContext);
          (*pIVar3->lpVtbl->Release)(pIVar3);
        }
        else {
          *plVar1 = *plVar1 + -1;
          pIVar7 = pIVar3;
          if (*plVar1 == 0) {
            FUN_14042b0df(plVar1,uVar10);
          }
        }
LAB_140077b90:
        local_a0 = CONCAT44(uStack_7c,iStack_80);
        uVar10 = CONCAT44(uStack_84,local_88);
      }
      FUN_1400011d8(uVar10,local_a0,1,1);
    }
  }
  (**(code **)(*param_3 + 0x10))(param_3);
  unaff_RBX = pIVar7;
LAB_140077be4:
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x10))(param_2);
  }
  return unaff_RBX;
}


