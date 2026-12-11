// FUN_14039a753 @ 14039a753 size=828

void FUN_14039a753(undefined8 *param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  longlong *plVar4;
  HWND hWnd;
  code *pcVar5;
  int iVar6;
  DWORD DVar7;
  BOOL BVar8;
  DWORD DVar9;
  undefined8 *puVar10;
  undefined8 *wParam;
  uint uVar11;
  undefined8 uVar12;
  bool bVar13;
  int local_c0;
  DWORD local_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  char *local_88;
  undefined8 local_80;
  undefined **local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  plVar4 = (longlong *)*param_1;
  plVar1 = plVar4 + 2;
  LOCK();
  bVar13 = (char)plVar4[2] == '\0';
  if (bVar13) {
    *(char *)(plVar4 + 2) = '\x01';
  }
  UNLOCK();
  uVar12 = param_2;
  if (!bVar13) {
    FUN_1404792b8();
  }
  local_c0 = (int)uVar12;
  lVar2 = plVar4[0x36];
  LOCK();
  bVar13 = (char)plVar4[2] == '\x01';
  if (bVar13) {
    *(char *)(plVar4 + 2) = '\0';
  }
  UNLOCK();
  if (!bVar13) {
    FUN_140479001(plVar1);
  }
  iVar6 = FUN_14042a0f5(param_2,(int)lVar2);
  LOCK();
  bVar13 = (char)*plVar1 == '\0';
  if (bVar13) {
    *(char *)plVar1 = '\x01';
  }
  UNLOCK();
  if (!bVar13) {
    FUN_1404792b8();
  }
  uVar3 = *(uint *)((longlong)plVar4 + 0x1bc);
  LOCK();
  bVar13 = (char)plVar4[2] == '\x01';
  if (bVar13) {
    *(char *)(plVar4 + 2) = '\0';
  }
  UNLOCK();
  if (!bVar13) {
    FUN_140479001(plVar1);
  }
  if ((uVar3 & 0x300000) == 0x200000) {
    uVar12 = param_1[1];
    FUN_14038afed(&local_b8,uVar12);
    FUN_14038b03e(&local_98,uVar12);
    iVar6 = ((iVar6 + (int)local_90) - ((int)local_98 + (int)local_b0)) + (int)local_b8;
    local_c0 = ((local_c0 + local_90._4_4_) - (local_98._4_4_ + local_b0._4_4_)) + local_b8._4_4_;
  }
  LOCK();
  lVar2 = *plVar4;
  *plVar4 = *plVar4 + 1;
  UNLOCK();
  if (*plVar4 == 0 || SCARRY8(lVar2,1) != *plVar4 < 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  uVar12 = param_1[1];
  hWnd = (HWND)param_1[2];
  DVar9 = *(DWORD *)(param_1 + 3);
  DVar7 = GetCurrentThreadId();
  if (DVar9 == DVar7) {
    LOCK();
    bVar13 = (char)*plVar1 == '\0';
    if (bVar13) {
      *(char *)plVar1 = '\x01';
    }
    UNLOCK();
    if (!bVar13) {
      FUN_1404792b8(plVar1);
    }
    FUN_1403afe74(plVar1,uVar12);
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
      FUN_14038429b(plVar4);
    }
LAB_14039a9ca:
    FUN_140382c14(uVar12,iVar6,local_c0,uVar3 >> 0x14 & 1);
    return;
  }
  puVar10 = (undefined8 *)FUN_140361f10(0,0x10);
  if (puVar10 != (undefined8 *)0x0) {
    *puVar10 = plVar4;
    puVar10[1] = uVar12;
    wParam = (undefined8 *)FUN_140361f10(0,0x10);
    if (wParam != (undefined8 *)0x0) {
      *wParam = puVar10;
      wParam[1] = &PTR_LAB_14055f730;
      if (DAT_1405c9590 != 0) {
        local_98 = (char *)&local_b8;
        local_b8 = &PTR_LAB_1405c9588;
        FUN_14047eb60(&DAT_1405c9590,1,&local_98,&DAT_14055f480,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      BVar8 = PostMessageW(hWnd,(UINT)PTR_LAB_1405c9588,(WPARAM)wParam,0);
      if ((BVar8 == 0) && (DVar9 = GetLastError(), DAT_1405cbcb8 != 0)) {
        uVar11 = DVar9 & 0xffff | 0x80070000;
        if ((int)DVar9 < 1) {
          uVar11 = DVar9;
        }
        local_bc = 0x535f4f4b;
        if (uVar11 != 0) {
          local_bc = uVar11;
        }
        if (local_bc == 0x535f4f4b) {
          local_bc = 0;
        }
        FUN_14041f888(&local_70,0);
        local_b0 = FUN_14041fe38;
        local_a0 = &DAT_1400058a5;
        local_98 = "tao::platform_impl::platform::event_loop";
        local_90 = 0x28;
        local_88 = "tao::platform_impl::platform::event_loop";
        local_80 = 0x28;
        local_78 = &PTR_s____cargo_registry_src_index_crat_140566160;
        local_b8 = (undefined **)&local_bc;
        local_a8 = &local_70;
        FUN_1402ad541(&DAT_1405660b0,&local_b8,1);
        FUN_1400011d8(local_70,local_68,1,1);
      }
      goto LAB_14039a9ca;
    }
  }
  FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
  pcVar5 = (code *)invalidInstructionException();
  (*pcVar5)();
}


