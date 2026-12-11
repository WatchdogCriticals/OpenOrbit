// FUN_14039923f @ 14039923f size=621

DWORD FUN_14039923f(longlong *param_1,byte param_2)

{
  byte bVar1;
  HWND pHVar2;
  longlong lVar3;
  code *pcVar4;
  DWORD DVar5;
  DWORD DVar6;
  uint uVar7;
  HWND pHVar8;
  longlong *plVar9;
  undefined8 *wParam;
  uint uVar10;
  bool bVar11;
  DWORD local_94;
  undefined1 local_90 [20];
  uint uStack_7c;
  undefined8 local_78;
  undefined **local_70;
  undefined **local_68;
  code *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  pHVar2 = (HWND)param_1[1];
  pHVar8 = GetActiveWindow();
  if (pHVar2 == pHVar8) {
    lVar3 = *param_1;
    LOCK();
    bVar11 = *(char *)(lVar3 + 0x10) == '\0';
    if (bVar11) {
      *(char *)(lVar3 + 0x10) = '\x01';
    }
    UNLOCK();
    if (!bVar11) {
      FUN_1404792b8();
    }
    uVar10 = *(uint *)(lVar3 + 0x1bc);
    uVar7 = 1;
    LOCK();
    bVar1 = *(byte *)(lVar3 + 0x10);
    if (bVar1 == 1) {
      *(byte *)(lVar3 + 0x10) = 0;
    }
    else {
      uVar7 = (uint)bVar1;
    }
    UNLOCK();
    if (bVar1 != 1) {
      uVar7 = FUN_140479001(lVar3 + 0x10);
    }
    if ((uVar10 >> 0xd & 1) == 0) {
      return uVar7;
    }
  }
  pHVar8 = (HWND)param_1[2];
  DVar6 = *(DWORD *)(param_1 + 3);
  DVar5 = GetCurrentThreadId();
  if (DVar6 == DVar5) {
    uStack_7c = param_2 - 1 | 4;
    local_90._16_4_ = 0xf;
    if ((param_2 & 1) != 0) {
      local_90._16_4_ = 2;
    }
    if (param_2 == 2) {
      uStack_7c = 0;
      local_90._16_4_ = 0;
    }
    local_90._0_4_ = 0x20;
    local_78 = (ulonglong)local_78._4_4_ << 0x20;
    local_90._8_8_ = pHVar2;
    DVar6 = FlashWindowEx((PFLASHWINFO)local_90);
    return DVar6;
  }
  plVar9 = (longlong *)FUN_140361f10(0,0x10);
  if (plVar9 != (longlong *)0x0) {
    *plVar9 = (longlong)pHVar2;
    *(byte *)(plVar9 + 1) = param_2;
    wParam = (undefined8 *)FUN_140361f10(0,0x10);
    if (wParam != (undefined8 *)0x0) {
      *wParam = plVar9;
      wParam[1] = &DAT_14055f898;
      if (DAT_1405c9590 != 0) {
        local_90._0_8_ = &local_68;
        local_68 = &PTR_LAB_1405c9588;
        FUN_14047eb60(&DAT_1405c9590,1,local_90,&DAT_14055f480,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      DVar6 = PostMessageW(pHVar8,(UINT)PTR_LAB_1405c9588,(WPARAM)wParam,0);
      if (DVar6 != 0) {
        return DVar6;
      }
      DVar6 = GetLastError();
      if (DAT_1405cbcb8 == 0) {
        return DVar6;
      }
      uVar10 = DVar6 & 0xffff | 0x80070000;
      if ((int)DVar6 < 1) {
        uVar10 = DVar6;
      }
      local_94 = 0x535f4f4b;
      if (uVar10 != 0) {
        local_94 = uVar10;
      }
      if (local_94 == 0x535f4f4b) {
        local_94 = 0;
      }
      FUN_14041f888(&local_48,0);
      local_60 = FUN_14041fe38;
      local_50 = &DAT_1400058a5;
      local_90._0_8_ = "tao::platform_impl::platform::event_loop";
      local_90._8_8_ = &DAT_00000028;
      stack0xffffffffffffff80 = "tao::platform_impl::platform::event_loop";
      local_78._0_4_ = 0x28;
      local_78._4_4_ = 0;
      local_70 = &PTR_s____cargo_registry_src_index_crat_140566160;
      local_68 = (undefined **)&local_94;
      local_58 = &local_48;
      FUN_1402ad541(&DAT_1405660b0,&local_68,1);
      DVar6 = FUN_1400011d8(local_48,local_40,1,1);
      return DVar6;
    }
  }
  FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


