// FUN_140076d33 @ 140076d33 size=414

void FUN_140076d33(undefined8 *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  HWND hWnd;
  code *pcVar2;
  BOOL BVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined **local_d0;
  undefined ***local_c8;
  undefined1 local_c0 [136];
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_38 = *param_1;
  FUN_140469a10(local_c0,param_2,0x88);
  local_30 = param_1[1];
  local_28 = *(undefined4 *)(param_1 + 3);
  uStack_24 = *(undefined4 *)((longlong)param_1 + 0x1c);
  uStack_20 = *(undefined4 *)(param_1 + 4);
  uStack_1c = *(undefined4 *)((longlong)param_1 + 0x24);
  uVar1 = *(ulonglong *)
           (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x120);
  if (uVar1 < 3) {
    plVar5 = (longlong *)FUN_14047eff0();
  }
  else {
    LOCK();
    plVar5 = (longlong *)(uVar1 - 0x10);
    lVar4 = *plVar5;
    *plVar5 = *plVar5 + 1;
    UNLOCK();
    if (*plVar5 == 0 || SCARRY8(lVar4,1) != *plVar5 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    plVar5 = (longlong *)(uVar1 - 0x10);
  }
  lVar4 = param_1[2];
  LOCK();
  *plVar5 = *plVar5 + -1;
  UNLOCK();
  if (plVar5[2] == lVar4) {
    if (*plVar5 == 0) {
      FUN_140362120();
    }
    FUN_140076ed1(local_c0);
    FUN_1400773d8(local_c0);
    return;
  }
  if (*plVar5 == 0) {
    FUN_140362120();
  }
  hWnd = (HWND)param_1[5];
  lVar4 = FUN_140361f10(0,0xa8);
  if (lVar4 == 0) {
    uVar6 = 0xa8;
  }
  else {
    FUN_140469a10(lVar4,local_c0,0xa8);
    plVar5 = (longlong *)FUN_140361f10(0,0x10);
    if (plVar5 != (longlong *)0x0) {
      *plVar5 = lVar4;
      plVar5[1] = (longlong)&PTR_FUN_1404e4b70;
      if (DAT_1405c96c0 != 0) {
        local_c8 = &local_d0;
        local_d0 = &PTR_LAB_1405c96b8;
        FUN_14047eb60(&DAT_1405c96c0,1,&local_c8,&DAT_1404e4508,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      BVar3 = PostMessageW(hWnd,(UINT)PTR_LAB_1405c96b8,(WPARAM)plVar5,0);
      if (BVar3 == 0) {
        GetLastError();
        return;
      }
      return;
    }
    uVar6 = 0x10;
  }
  FUN_14046a644(8,uVar6);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


