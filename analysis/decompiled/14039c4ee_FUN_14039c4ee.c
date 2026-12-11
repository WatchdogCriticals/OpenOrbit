// FUN_14039c4ee @ 14039c4ee size=581

void FUN_14039c4ee(longlong *param_1,undefined4 param_2)

{
  longlong lVar1;
  HWND hWnd;
  code *pcVar2;
  DWORD DVar3;
  BOOL BVar4;
  DWORD DVar5;
  LPCWSTR lpCursorName;
  HCURSOR hCursor;
  undefined1 *puVar6;
  longlong *wParam;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  bool bVar10;
  DWORD local_84;
  undefined **local_80;
  code *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined ***local_60;
  undefined8 local_58;
  char *local_50;
  undefined8 local_48;
  undefined **local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  lVar1 = *param_1;
  LOCK();
  bVar10 = *(char *)(lVar1 + 0x10) == '\0';
  if (bVar10) {
    *(char *)(lVar1 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar10) {
    FUN_1404792b8();
  }
  *(char *)(lVar1 + 0x34) = (char)param_2;
  LOCK();
  bVar10 = *(char *)(lVar1 + 0x10) == '\x01';
  if (bVar10) {
    *(char *)(lVar1 + 0x10) = '\0';
  }
  UNLOCK();
  if (!bVar10) {
    FUN_140479001(lVar1 + 0x10);
  }
  hWnd = (HWND)param_1[2];
  DVar5 = *(DWORD *)(param_1 + 3);
  DVar3 = GetCurrentThreadId();
  if (DVar5 == DVar3) {
    lpCursorName = (LPCWSTR)FUN_1403a3d0f(param_2);
    hCursor = LoadCursorW((HINSTANCE)0x0,lpCursorName);
    if ((undefined1 *)0xfffffffffffffffd < (undefined1 *)((longlong)&hCursor[-1].unused + 3)) {
      GetLastError();
      hCursor = (HCURSOR)0x0;
    }
                    /* WARNING: Could not recover jumptable at 0x00014039c570. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    SetCursor(hCursor);
    return;
  }
  puVar6 = (undefined1 *)FUN_140361f10(0,1);
  if (puVar6 == (undefined1 *)0x0) {
    uVar8 = 1;
    uVar9 = 1;
  }
  else {
    *puVar6 = (char)param_2;
    wParam = (longlong *)FUN_140361f10(0,0x10);
    if (wParam != (longlong *)0x0) {
      *wParam = (longlong)puVar6;
      wParam[1] = (longlong)&DAT_14055f780;
      if (DAT_1405c9590 != 0) {
        local_60 = &local_80;
        local_80 = &PTR_LAB_1405c9588;
        FUN_14047eb60(&DAT_1405c9590,1,&local_60,&DAT_14055f480,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      BVar4 = PostMessageW(hWnd,(UINT)PTR_LAB_1405c9588,(WPARAM)wParam,0);
      if ((BVar4 == 0) && (DVar5 = GetLastError(), DAT_1405cbcb8 != 0)) {
        uVar7 = DVar5 & 0xffff | 0x80070000;
        if ((int)DVar5 < 1) {
          uVar7 = DVar5;
        }
        local_84 = 0x535f4f4b;
        if (uVar7 != 0) {
          local_84 = uVar7;
        }
        if (local_84 == 0x535f4f4b) {
          local_84 = 0;
        }
        FUN_14041f888(&local_38,0);
        local_78 = FUN_14041fe38;
        local_68 = &DAT_1400058a5;
        local_60 = (undefined ***)0x140566178;
        local_58 = 0x28;
        local_50 = "tao::platform_impl::platform::event_loop";
        local_48 = 0x28;
        local_40 = &PTR_s____cargo_registry_src_index_crat_140566160;
        local_80 = (undefined **)&local_84;
        local_70 = &local_38;
        FUN_1402ad541(&DAT_1405660b0,&local_80,1);
        FUN_1400011d8(local_38,local_30,1,1);
      }
      return;
    }
    uVar8 = 8;
    uVar9 = 0x10;
  }
  FUN_14046a644(uVar8,uVar9);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


