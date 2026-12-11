// FUN_1403deda9 @ 1403deda9 size=517

void FUN_1403deda9(HWND param_1,DWORD param_2,longlong *param_3,undefined8 param_4)

{
  code *pcVar1;
  DWORD DVar2;
  BOOL BVar3;
  undefined8 *puVar4;
  undefined8 *wParam;
  uint uVar5;
  bool bVar6;
  DWORD local_8c;
  undefined **local_88;
  code *local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined ***local_68;
  undefined8 local_60;
  char *local_58;
  undefined8 local_50;
  undefined **local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  DVar2 = GetCurrentThreadId();
  if (param_2 != DVar2) {
    puVar4 = (undefined8 *)FUN_140361f10(0,0x10);
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = param_3;
      puVar4[1] = param_4;
      wParam = (undefined8 *)FUN_140361f10(0,0x10);
      if (wParam != (undefined8 *)0x0) {
        *wParam = puVar4;
        wParam[1] = &PTR_LAB_140566088;
        if (DAT_1405c9590 != 0) {
          local_68 = &local_88;
          local_88 = &PTR_LAB_1405c9588;
          FUN_14047eb60(&DAT_1405c9590,1,&local_68,&DAT_140566060,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
        }
        BVar3 = PostMessageW(param_1,(UINT)PTR_LAB_1405c9588,(WPARAM)wParam,0);
        if (BVar3 != 0) {
          return;
        }
        DVar2 = GetLastError();
        if (DAT_1405cbcb8 == 0) {
          return;
        }
        uVar5 = DVar2 & 0xffff | 0x80070000;
        if ((int)DVar2 < 1) {
          uVar5 = DVar2;
        }
        local_8c = 0x535f4f4b;
        if (uVar5 != 0) {
          local_8c = uVar5;
        }
        if (local_8c == 0x535f4f4b) {
          local_8c = 0;
        }
        FUN_14041f888(&local_40,0);
        local_80 = FUN_14041fe38;
        local_70 = &DAT_1400058a5;
        local_68 = (undefined ***)0x140566178;
        local_60 = 0x28;
        local_58 = "tao::platform_impl::platform::event_loop";
        local_50 = 0x28;
        local_48 = &PTR_s____cargo_registry_src_index_crat_140566160;
        local_88 = (undefined **)&local_8c;
        local_78 = &local_40;
        FUN_1402ad541(&DAT_1405660b0,&local_88,1);
        FUN_1400011d8(local_40,local_38,1,1);
        return;
      }
    }
    FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  LOCK();
  bVar6 = (char)param_3[2] == '\0';
  if (bVar6) {
    *(char *)(param_3 + 2) = '\x01';
  }
  UNLOCK();
  if (!bVar6) {
    FUN_1404792b8(param_3 + 2);
  }
  FUN_1403afe74(param_3 + 2,param_4);
  LOCK();
  *param_3 = *param_3 + -1;
  UNLOCK();
  if (*param_3 == 0) {
    FUN_14038429b(param_3);
    return;
  }
  return;
}


