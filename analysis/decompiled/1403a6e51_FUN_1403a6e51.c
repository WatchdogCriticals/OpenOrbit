// FUN_1403a6e51 @ 1403a6e51 size=532

void FUN_1403a6e51(HWND param_1,DWORD param_2,undefined8 *param_3)

{
  longlong *plVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  DWORD DVar6;
  BOOL BVar7;
  undefined4 *puVar8;
  undefined8 *wParam;
  uint uVar9;
  undefined8 uVar10;
  bool bVar11;
  DWORD local_7c;
  undefined **local_78;
  code *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined ***local_58;
  undefined8 local_50;
  char *local_48;
  undefined8 local_40;
  undefined **local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  DVar6 = GetCurrentThreadId();
  if (param_2 != DVar6) {
    puVar8 = (undefined4 *)FUN_140361f10(0,0x18);
    if (puVar8 == (undefined4 *)0x0) {
      uVar10 = 0x18;
    }
    else {
      *(undefined8 *)(puVar8 + 4) = param_3[2];
      uVar3 = *(undefined4 *)((longlong)param_3 + 4);
      uVar4 = *(undefined4 *)(param_3 + 1);
      uVar5 = *(undefined4 *)((longlong)param_3 + 0xc);
      *puVar8 = *(undefined4 *)param_3;
      puVar8[1] = uVar3;
      puVar8[2] = uVar4;
      puVar8[3] = uVar5;
      wParam = (undefined8 *)FUN_140361f10(0,0x10);
      if (wParam != (undefined8 *)0x0) {
        *wParam = puVar8;
        wParam[1] = &PTR_LAB_14055f6b8;
        if (DAT_1405c9590 != 0) {
          local_58 = &local_78;
          local_78 = &PTR_LAB_1405c9588;
          FUN_14047eb60(&DAT_1405c9590,1,&local_58,&DAT_14055f480,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
        }
        BVar7 = PostMessageW(param_1,(UINT)PTR_LAB_1405c9588,(WPARAM)wParam,0);
        if (BVar7 != 0) {
          return;
        }
        DVar6 = GetLastError();
        if (DAT_1405cbcb8 == 0) {
          return;
        }
        uVar9 = DVar6 & 0xffff | 0x80070000;
        if ((int)DVar6 < 1) {
          uVar9 = DVar6;
        }
        local_7c = 0x535f4f4b;
        if (uVar9 != 0) {
          local_7c = uVar9;
        }
        if (local_7c == 0x535f4f4b) {
          local_7c = 0;
        }
        FUN_14041f888(&local_30,0);
        local_70 = FUN_14041fe38;
        local_60 = &DAT_1400058a5;
        local_58 = (undefined ***)0x140566178;
        local_50 = 0x28;
        local_48 = "tao::platform_impl::platform::event_loop";
        local_40 = 0x28;
        local_38 = &PTR_s____cargo_registry_src_index_crat_140566160;
        local_78 = (undefined **)&local_7c;
        local_68 = &local_30;
        FUN_1402ad541(&DAT_1405660b0,&local_78,1);
        FUN_1400011d8(local_30,local_28,1,1);
        return;
      }
      uVar10 = 0x10;
    }
    FUN_14046a644(8,uVar10);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  plVar1 = (longlong *)*param_3;
  LOCK();
  bVar11 = (char)plVar1[2] == '\0';
  if (bVar11) {
    *(char *)(plVar1 + 2) = '\x01';
  }
  UNLOCK();
  if (!bVar11) {
    FUN_1404792b8(plVar1 + 2);
  }
  FUN_1403a7065(plVar1 + 2,param_3[1],*(undefined1 *)(param_3 + 2));
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_14038429b(plVar1);
    return;
  }
  return;
}


