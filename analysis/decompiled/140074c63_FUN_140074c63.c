// FUN_140074c63 @ 140074c63 size=381

undefined8 FUN_140074c63(longlong *param_1,HWND param_2)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  HRESULT HVar4;
  ULONG UVar5;
  undefined8 *puVar6;
  undefined4 extraout_var;
  longlong lVar7;
  LPDROPTARGET pDropTarget;
  int iVar8;
  IErrorInfo *This;
  IErrorInfo *local_40;
  
  plVar1 = (longlong *)*param_1;
  This = *(IErrorInfo **)param_1[1];
  This->lpVtbl = (IErrorInfoVtbl *)((longlong)&This->lpVtbl->QueryInterface + 1);
  if (This->lpVtbl == (IErrorInfoVtbl *)0x0) {
LAB_140074dde:
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  puVar6 = (undefined8 *)FUN_140361f10(0,0x38);
  if (puVar6 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x38);
    goto LAB_140074dde;
  }
  *puVar6 = &PTR_LAB_1405761c0;
  puVar6[1] = &PTR_LAB_1405761f0;
  puVar6[2] = This;
  puVar6[3] = &PTR_FUN_1404f7260;
  puVar6[4] = param_2;
  *(undefined4 *)(puVar6 + 5) = 0;
  *(undefined1 *)((longlong)puVar6 + 0x2c) = 0;
  puVar6[6] = 1;
  HVar4 = RevokeDragDrop(param_2);
  iVar8 = 0;
  if (HVar4 < 0) {
    local_40 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_40);
    This = local_40;
    iVar8 = HVar4;
  }
  pDropTarget = (LPDROPTARGET)(puVar6 + 1);
  local_40 = (IErrorInfo *)0x0;
  GetErrorInfo(0,&local_40);
  if (iVar8 == -0x7ffbfefe) {
    if (local_40 != (IErrorInfo *)0x0) {
      (*local_40->lpVtbl->Release)(local_40);
    }
  }
  else {
    if (local_40 != (IErrorInfo *)0x0) {
      (*local_40->lpVtbl->Release)(local_40);
    }
    if ((iVar8 != 0) && (This != (IErrorInfo *)0x0)) {
      (*This->lpVtbl->Release)(This);
    }
    HVar4 = RegisterDragDrop(param_2,pDropTarget);
    if (-1 < HVar4) {
      lVar2 = plVar1[2];
      if (lVar2 == *plVar1) {
        FUN_1400b7e17(plVar1);
      }
      lVar7 = plVar1[1];
      *(LPDROPTARGET *)(lVar7 + lVar2 * 8) = pDropTarget;
      plVar1[2] = lVar2 + 1;
      goto LAB_140074dbe;
    }
    local_40 = (IErrorInfo *)0x0;
    GetErrorInfo(0,&local_40);
    This = local_40;
  }
  if (This != (IErrorInfo *)0x0) {
    (*This->lpVtbl->Release)(This);
  }
  UVar5 = (*pDropTarget->lpVtbl->Release)(pDropTarget);
  lVar7 = CONCAT44(extraout_var,UVar5);
LAB_140074dbe:
  return CONCAT71((int7)((ulonglong)lVar7 >> 8),1);
}


