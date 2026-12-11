// FUN_1401f054c @ 1401f054c size=1100

void FUN_1401f054c(IErrorInfo *param_1,undefined8 param_2,longlong param_3,longlong *param_4)

{
  longlong *plVar1;
  code *pcVar2;
  longlong *plVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong *plVar12;
  IErrorInfoVtbl *pIVar13;
  IErrorInfo *pIVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  IErrorInfo *pIVar19;
  IErrorInfo *pIVar20;
  IErrorInfo *local_a8;
  IErrorInfo *local_a0;
  IErrorInfo *local_98;
  int local_90;
  IErrorInfo *local_88;
  int local_80;
  IErrorInfo *local_78;
  int local_70;
  longlong local_68;
  longlong *local_60;
  longlong *local_58;
  undefined8 local_50;
  longlong local_48;
  
  plVar8 = (longlong *)param_4[1];
  lVar17 = param_4[2];
  param_4[2] = 0;
  plVar12 = plVar8 + lVar17 * 4;
  local_a0 = param_1;
  local_60 = plVar8;
  local_58 = param_4;
  local_50 = param_2;
  local_48 = param_3;
  if (lVar17 == 0) {
LAB_1401f0682:
    uVar18 = (longlong)plVar12 - (longlong)plVar8;
    if (uVar18 != 0) {
      uVar18 = uVar18 >> 5;
      do {
        (**(code **)(*(longlong *)*plVar8 + 0x10))();
        plVar8 = plVar8 + 4;
        uVar18 = uVar18 - 1;
      } while (uVar18 != 0);
    }
  }
  else {
    plVar3 = plVar8;
    do {
      plVar8 = plVar3 + 4;
      plVar1 = (longlong *)*plVar3;
      if (plVar1 == (longlong *)0x0) goto LAB_1401f0682;
      lVar17 = plVar3[2];
      lVar15 = plVar3[3];
      iVar5 = (**(code **)(*plVar1 + 0xf0))(plVar1,plVar3[1]);
      if (iVar5 < 0) {
        local_98 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_98);
        if (local_98 != (IErrorInfo *)0x0) {
          (*local_98->lpVtbl->Release)(local_98);
        }
      }
      iVar5 = (**(code **)(*plVar1 + 0xe0))(plVar1,lVar17);
      if (iVar5 < 0) {
        local_98 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_98);
        if (local_98 != (IErrorInfo *)0x0) {
          (*local_98->lpVtbl->Release)(local_98);
        }
      }
      iVar5 = (**(code **)(*plVar1 + 0xd0))(plVar1,lVar15);
      if (iVar5 < 0) {
        local_98 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_98);
        if (local_98 != (IErrorInfo *)0x0) {
          (*local_98->lpVtbl->Release)(local_98);
        }
      }
      (**(code **)(*plVar1 + 0x10))(plVar1);
      plVar3 = plVar8;
    } while (plVar8 != plVar12);
  }
  FUN_14041c65c(&local_98,local_a0);
  pIVar14 = local_98;
  if (local_90 == 0) {
    local_a0 = (IErrorInfo *)FUN_1401f4d6b(local_98);
    (*pIVar14->lpVtbl->Release)(pIVar14);
    local_68 = 0;
    while (plVar8 = (longlong *)FUN_1401e8e32(local_a0), lVar17 = local_48, uVar4 = local_50,
          plVar8 != (longlong *)0x0) {
      lVar15 = local_48;
      lVar9 = FUN_14006e252(local_50);
      lVar16 = lVar17;
      lVar10 = FUN_14006e252(uVar4);
      lVar11 = FUN_14006e252(uVar4);
      plVar12 = (longlong *)FUN_140361f10(0,0x20);
      if (plVar12 == (longlong *)0x0) {
LAB_1401f0987:
        FUN_14046a644(8,0x20);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      *plVar12 = (longlong)&PTR_FUN_1404e5110;
      plVar12[1] = lVar9;
      plVar12[2] = lVar15;
      *(undefined4 *)(plVar12 + 3) = 1;
      local_a8 = (IErrorInfo *)0x0;
      iVar5 = (**(code **)(*plVar8 + 0xe8))(plVar8,plVar12,&local_a8);
      if (iVar5 < 0) {
        local_98 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_98);
        pIVar14 = local_98;
      }
      else {
        iVar5 = 0;
        pIVar14 = local_a8;
      }
      (**(code **)(*plVar12 + 0x10))(plVar12);
      plVar12 = (longlong *)FUN_140361f10(0,0x20);
      if (plVar12 == (longlong *)0x0) goto LAB_1401f0987;
      *plVar12 = (longlong)&PTR_FUN_1404e50f0;
      plVar12[1] = lVar10;
      plVar12[2] = lVar16;
      *(undefined4 *)(plVar12 + 3) = 1;
      local_a8 = (IErrorInfo *)0x0;
      iVar6 = (**(code **)(*plVar8 + 0xd8))(plVar8,plVar12,&local_a8);
      if (iVar6 < 0) {
        local_98 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_98);
        pIVar20 = local_98;
      }
      else {
        iVar6 = 0;
        pIVar20 = local_a8;
      }
      (**(code **)(*plVar12 + 0x10))(plVar12);
      plVar12 = (longlong *)FUN_140361f10(0,0x20);
      if (plVar12 == (longlong *)0x0) goto LAB_1401f0987;
      *plVar12 = (longlong)&PTR_FUN_1404e5130;
      plVar12[1] = lVar11;
      plVar12[2] = lVar17;
      *(undefined4 *)(plVar12 + 3) = 1;
      local_a8 = (IErrorInfo *)0x0;
      iVar7 = (**(code **)(*plVar8 + 200))(plVar8,plVar12,&local_a8);
      if (iVar7 < 0) {
        local_98 = (IErrorInfo *)0x0;
        GetErrorInfo(0,&local_98);
        pIVar19 = local_98;
      }
      else {
        iVar7 = 0;
        pIVar19 = local_a8;
      }
      (**(code **)(*plVar12 + 0x10))(plVar12);
      local_98 = pIVar14;
      local_90 = iVar5;
      local_88 = pIVar20;
      local_80 = iVar6;
      local_78 = pIVar19;
      local_70 = iVar7;
      if ((iVar5 == 0 && iVar6 == 0) && iVar7 == 0) {
        if (local_68 == *local_58) {
          FUN_140023bcf();
          local_60 = (longlong *)local_58[1];
        }
        local_60[local_68 * 4] = (longlong)plVar8;
        local_60[local_68 * 4 + 1] = (longlong)pIVar14;
        local_60[local_68 * 4 + 2] = (longlong)pIVar20;
        local_60[local_68 * 4 + 3] = (longlong)pIVar19;
        local_68 = local_68 + 1;
        local_58[2] = local_68;
        FUN_1401f70f3(&local_98);
      }
      else {
        FUN_1401f70f3(&local_98);
        (**(code **)(*plVar8 + 0x10))(plVar8);
      }
    }
    pIVar13 = local_a0->lpVtbl;
    pIVar14 = local_a0;
  }
  else {
    if (local_98 == (IErrorInfo *)0x0) {
      return;
    }
    pIVar13 = local_98->lpVtbl;
  }
  (*pIVar13->Release)(pIVar14);
  return;
}


