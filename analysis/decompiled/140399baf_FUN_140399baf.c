// FUN_140399baf @ 140399baf size=680

void FUN_140399baf(undefined8 *param_1,undefined4 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  HWND hWnd;
  HWND hWnd_00;
  code *pcVar4;
  BOOL BVar5;
  DWORD DVar6;
  DWORD DVar7;
  undefined8 *puVar8;
  undefined8 *wParam;
  uint uVar9;
  undefined8 uVar10;
  bool bVar11;
  DWORD local_9c;
  undefined **local_98;
  code *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined ***local_78;
  undefined8 local_70;
  char *local_68;
  undefined8 local_60;
  undefined **local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  plVar3 = (longlong *)*param_1;
  hWnd = (HWND)param_1[1];
  LOCK();
  lVar2 = *plVar3;
  *plVar3 = *plVar3 + 1;
  UNLOCK();
  if (*plVar3 == 0 || SCARRY8(lVar2,1) != *plVar3 < 0) {
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  BVar5 = IsIconic(hWnd);
  hWnd_00 = (HWND)param_1[2];
  DVar7 = *(DWORD *)(param_1 + 3);
  DVar6 = GetCurrentThreadId();
  if (DVar7 == DVar6) {
    plVar1 = plVar3 + 2;
    LOCK();
    bVar11 = (char)plVar3[2] == '\0';
    if (bVar11) {
      *(char *)(plVar3 + 2) = '\x01';
    }
    UNLOCK();
    if (!bVar11) {
      FUN_1404792b8(plVar1);
    }
    *(uint *)((longlong)plVar3 + 0x1bc) =
         (uint)(BVar5 != 0) << 0xd | *(uint *)((longlong)plVar3 + 0x1bc) & 0xffffdfff;
    LOCK();
    bVar11 = (char)plVar3[2] == '\x01';
    if (bVar11) {
      *(char *)(plVar3 + 2) = '\0';
    }
    UNLOCK();
    if (!bVar11) {
      FUN_140479001(plVar1);
    }
    LOCK();
    bVar11 = (char)*plVar1 == '\0';
    if (bVar11) {
      *(char *)plVar1 = '\x01';
    }
    UNLOCK();
    if (!bVar11) {
      FUN_1404792b8(plVar1);
    }
    FUN_1403a6cd2(plVar1,hWnd,param_2);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_14038429b(plVar3);
      return;
    }
    return;
  }
  puVar8 = (undefined8 *)FUN_140361f10(0,0x18);
  if (puVar8 == (undefined8 *)0x0) {
    uVar10 = 0x18;
  }
  else {
    *puVar8 = hWnd;
    puVar8[1] = plVar3;
    *(bool *)(puVar8 + 2) = BVar5 != 0;
    *(char *)((longlong)puVar8 + 0x11) = (char)param_2;
    wParam = (undefined8 *)FUN_140361f10(0,0x10);
    if (wParam != (undefined8 *)0x0) {
      *wParam = puVar8;
      wParam[1] = &PTR_LAB_14055f6e0;
      if (DAT_1405c9590 != 0) {
        local_78 = &local_98;
        local_98 = &PTR_LAB_1405c9588;
        FUN_14047eb60(&DAT_1405c9590,1,&local_78,&DAT_14055f480,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      BVar5 = PostMessageW(hWnd_00,(UINT)PTR_LAB_1405c9588,(WPARAM)wParam,0);
      if (BVar5 != 0) {
        return;
      }
      DVar7 = GetLastError();
      if (DAT_1405cbcb8 == 0) {
        return;
      }
      uVar9 = DVar7 & 0xffff | 0x80070000;
      if ((int)DVar7 < 1) {
        uVar9 = DVar7;
      }
      local_9c = 0x535f4f4b;
      if (uVar9 != 0) {
        local_9c = uVar9;
      }
      if (local_9c == 0x535f4f4b) {
        local_9c = 0;
      }
      FUN_14041f888(&local_50,0);
      local_90 = FUN_14041fe38;
      local_80 = &DAT_1400058a5;
      local_78 = (undefined ***)0x140566178;
      local_70 = 0x28;
      local_68 = "tao::platform_impl::platform::event_loop";
      local_60 = 0x28;
      local_58 = &PTR_s____cargo_registry_src_index_crat_140566160;
      local_98 = (undefined **)&local_9c;
      local_88 = &local_50;
      FUN_1402ad541(&DAT_1405660b0,&local_98,1);
      FUN_1400011d8(local_50,local_48,1,1);
      return;
    }
    uVar10 = 0x10;
  }
  FUN_14046a644(8,uVar10);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


