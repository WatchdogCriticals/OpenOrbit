// FUN_14042f0e6 @ 14042f0e6 size=606

void FUN_14042f0e6(undefined8 *param_1,undefined8 *param_2)

{
  code *pcVar1;
  IErrorInfo *This;
  IErrorInfo *This_00;
  longlong *plVar2;
  int iVar3;
  HRESULT HVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  BSTR *pBstrSource;
  IErrorInfo *local_58;
  IErrorInfo *local_50;
  int local_48;
  longlong *local_40;
  
  local_40 = (longlong *)0x0;
  iVar3 = (**(code **)*param_2)(param_2,&DAT_140575b38);
  plVar2 = local_40;
  if (iVar3 < 0) {
    local_58 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_58);
LAB_14042f1a6:
    *param_1 = 0x8000000000000007;
    param_1[1] = 0x8000000000000000;
    param_1[2] = local_58;
    *(int *)(param_1 + 3) = iVar3;
    return;
  }
  if (local_40 == (longlong *)0x0) {
    local_58 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_58);
    iVar3 = -0x7fffbffd;
    goto LAB_14042f1a6;
  }
  FUN_14041c729(&local_50,local_40);
  This_00 = local_50;
  if (local_48 != 0) {
    *param_1 = 0x8000000000000007;
    param_1[1] = 0x8000000000000000;
    param_1[2] = local_50;
    *(int *)(param_1 + 3) = local_48;
    goto LAB_14042f31a;
  }
  local_58 = (IErrorInfo *)0x0;
  HVar4 = (*local_50->lpVtbl->QueryInterface)(local_50,(IID *)&DAT_140575b58,&local_58);
  This = local_58;
  if (HVar4 < 0) {
    local_50 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_50);
LAB_14042f2ef:
    *param_1 = 0x8000000000000007;
    param_1[1] = 0x8000000000000000;
    param_1[2] = local_50;
    *(HRESULT *)(param_1 + 3) = HVar4;
  }
  else {
    if (local_58 == (IErrorInfo *)0x0) {
      local_50 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_50);
      HVar4 = -0x7fffbffd;
      goto LAB_14042f2ef;
    }
    puVar5 = (undefined8 *)FUN_140361f10(0,0x28);
    if (puVar5 == (undefined8 *)0x0) {
      FUN_14046a644(8,0x28);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *puVar5 = &PTR_LAB_140573c08;
    pBstrSource = (BSTR *)(puVar5 + 1);
    puVar5[1] = &PTR_LAB_140573c38;
    puVar5[2] = 1;
    puVar5[3] = &DAT_140576138;
    puVar5[4] = 1;
    HVar4 = (*This->lpVtbl[1].GetSource)(This,pBstrSource);
    uVar6 = 0xffffffffffffffff;
    if (HVar4 < 0) {
      local_50 = (IErrorInfo *)0x0;
      GetErrorInfo(0,&local_50);
      param_1[1] = 0x8000000000000000;
      param_1[2] = local_50;
      *(HRESULT *)(param_1 + 3) = HVar4;
      uVar6 = 0x8000000000000007;
    }
    *param_1 = uVar6;
    (**(code **)(*pBstrSource + 8))(pBstrSource);
    (*This->lpVtbl->Release)(This);
  }
  (*This_00->lpVtbl->Release)(This_00);
LAB_14042f31a:
  (**(code **)(*plVar2 + 0x10))(plVar2);
  return;
}


