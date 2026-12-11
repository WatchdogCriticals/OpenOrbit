// FUN_14038367a @ 14038367a size=576

void FUN_14038367a(HWND param_1,DWORD param_2,longlong param_3)

{
  code *pcVar1;
  DWORD DVar2;
  BOOL BVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined *puVar6;
  uint uVar7;
  char *pcVar8;
  undefined8 uVar9;
  DWORD local_b4;
  undefined **local_b0;
  code *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined ***local_78;
  char *local_70;
  undefined8 local_68;
  undefined8 local_60;
  char *local_58;
  undefined8 local_50;
  undefined8 local_48;
  char *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined *local_28;
  undefined ***local_20;
  
  DVar2 = GetCurrentThreadId();
  if (param_2 == DVar2) {
    FUN_1403838ba(param_3);
    plVar5 = *(longlong **)(param_3 + 0x1f0);
    LOCK();
    *plVar5 = *plVar5 + -1;
    UNLOCK();
    if (*plVar5 == 0) {
      FUN_14038429b();
      return;
    }
    return;
  }
  lVar4 = FUN_140361f10(0,0x200);
  if (lVar4 == 0) {
    uVar9 = 0x200;
  }
  else {
    FUN_140469a10(lVar4,param_3,0x200);
    plVar5 = (longlong *)FUN_140361f10(0,0x10);
    if (plVar5 != (longlong *)0x0) {
      *plVar5 = lVar4;
      plVar5[1] = (longlong)&PTR_LAB_14055ce20;
      if (DAT_1405c9590 != 0) {
        local_78 = &local_b0;
        local_b0 = &PTR_LAB_1405c9588;
        FUN_14047eb60(&DAT_1405c9590,1,&local_78,&DAT_14055cdd0,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_1405757b8);
      }
      BVar3 = PostMessageW(param_1,(UINT)PTR_LAB_1405c9588,(WPARAM)plVar5,0);
      if (BVar3 != 0) {
        return;
      }
      DVar2 = GetLastError();
      if (DAT_1405cbcb8 == 0) {
        return;
      }
      uVar7 = DVar2 & 0xffff | 0x80070000;
      if ((int)DVar2 < 1) {
        uVar7 = DVar2;
      }
      local_b4 = 0x535f4f4b;
      if (uVar7 != 0) {
        local_b4 = uVar7;
      }
      if (local_b4 == 0x535f4f4b) {
        local_b4 = 0;
      }
      FUN_14041f888(&local_90,0);
      local_20 = &local_b0;
      local_a8 = FUN_14041fe38;
      local_98 = &DAT_1400058a5;
      local_48 = 1;
      local_40 = "tao::platform_impl::platform::event_loop";
      local_38 = 0x28;
      local_28 = &DAT_1405660b0;
      local_78 = (undefined ***)0x0;
      local_70 = "tao::platform_impl::platform::event_loop";
      local_68 = 0x28;
      local_60 = 0;
      local_58 = 
      "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.37.2\\src\\platform_impl\\windows\\event_loop.rs"
      ;
      local_50 = 0x69;
      local_30 = 0x21c00000001;
      puVar6 = &DAT_1404df888;
      if (DAT_1405c9908 == 2) {
        puVar6 = PTR_DAT_1405c9070;
      }
      pcVar8 = 
      "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\memchr-2.8.3\\src\\arch\\all\\twoway.rs"
      ;
      if (DAT_1405c9908 == 2) {
        pcVar8 = DAT_1405c9068;
      }
      local_b0 = (undefined **)&local_b4;
      local_a0 = &local_90;
      (**(code **)(puVar6 + 0x20))(pcVar8);
      FUN_1400011d8(local_90,local_88,1,1);
      return;
    }
    uVar9 = 0x10;
  }
  FUN_14046a644(8,uVar9);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


