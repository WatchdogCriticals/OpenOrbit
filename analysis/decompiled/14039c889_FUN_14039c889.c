// FUN_14039c889 @ 14039c889 size=564

void FUN_14039c889(undefined8 *param_1,undefined8 *param_2,undefined4 param_3)

{
  longlong lVar1;
  longlong *plVar2;
  HWND hWnd;
  code *pcVar3;
  DWORD DVar4;
  BOOL BVar5;
  DWORD DVar6;
  undefined8 *puVar7;
  undefined8 *wParam;
  uint uVar8;
  undefined8 uVar9;
  bool bVar10;
  DWORD local_94;
  undefined **local_90;
  code *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined ***local_70;
  undefined8 local_68;
  char *local_60;
  undefined8 local_58;
  undefined **local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  plVar2 = (longlong *)*param_2;
  uVar9 = param_2[1];
  LOCK();
  lVar1 = *plVar2;
  *plVar2 = *plVar2 + 1;
  UNLOCK();
  if (*plVar2 == 0 || SCARRY8(lVar1,1) != *plVar2 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  hWnd = (HWND)param_2[2];
  DVar6 = *(DWORD *)(param_2 + 3);
  DVar4 = GetCurrentThreadId();
  if (DVar6 == DVar4) {
    LOCK();
    bVar10 = (char)plVar2[2] == '\0';
    if (bVar10) {
      *(char *)(plVar2 + 2) = '\x01';
    }
    UNLOCK();
    if (!bVar10) {
      FUN_1404792b8(plVar2 + 2);
    }
    FUN_1403a3c36(plVar2 + 2,uVar9,param_3);
    LOCK();
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      FUN_14038429b(plVar2);
    }
LAB_14039ca3d:
    *param_1 = 0;
    return;
  }
  puVar7 = (undefined8 *)FUN_140361f10(0,0x18);
  if (puVar7 == (undefined8 *)0x0) {
    uVar9 = 0x18;
  }
  else {
    *puVar7 = plVar2;
    puVar7[1] = uVar9;
    *(char *)(puVar7 + 2) = (char)param_3;
    wParam = (undefined8 *)FUN_140361f10(0,0x10);
    if (wParam != (undefined8 *)0x0) {
      *wParam = puVar7;
      wParam[1] = &PTR_LAB_14055f8e8;
      if (DAT_1405c9590 != 0) {
        local_70 = &local_90;
        local_90 = &PTR_LAB_1405c9588;
        FUN_14047eb60(&DAT_1405c9590,1,&local_70,&DAT_14055f480,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      BVar5 = PostMessageW(hWnd,(UINT)PTR_LAB_1405c9588,(WPARAM)wParam,0);
      if ((BVar5 == 0) && (DVar6 = GetLastError(), DAT_1405cbcb8 != 0)) {
        uVar8 = DVar6 & 0xffff | 0x80070000;
        if ((int)DVar6 < 1) {
          uVar8 = DVar6;
        }
        local_94 = 0x535f4f4b;
        if (uVar8 != 0) {
          local_94 = uVar8;
        }
        if (local_94 == 0x535f4f4b) {
          local_94 = 0;
        }
        FUN_14041f888(&local_48,0);
        local_88 = FUN_14041fe38;
        local_78 = &DAT_1400058a5;
        local_70 = (undefined ***)0x140566178;
        local_68 = 0x28;
        local_60 = "tao::platform_impl::platform::event_loop";
        local_58 = 0x28;
        local_50 = &PTR_s____cargo_registry_src_index_crat_140566160;
        local_90 = (undefined **)&local_94;
        local_80 = &local_48;
        FUN_1402ad541(&DAT_1405660b0,&local_90,1);
        FUN_1400011d8(local_48,local_40,1,1);
      }
      goto LAB_14039ca3d;
    }
    uVar9 = 0x10;
  }
  FUN_14046a644(8,uVar9);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


