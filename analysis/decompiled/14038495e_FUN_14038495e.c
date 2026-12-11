// FUN_14038495e @ 14038495e size=833

undefined8
FUN_14038495e(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,uint *param_5)

{
  longlong lVar1;
  code *pcVar2;
  HDROP hDrop;
  UINT UVar3;
  undefined *puVar4;
  LPWSTR lpszFile;
  char *pcVar5;
  UINT iFile;
  ulonglong uVar6;
  undefined2 local_146;
  UINT local_144;
  undefined2 local_140 [4];
  undefined8 local_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined8 uStack_10c;
  undefined8 uStack_104;
  byte local_f8 [8];
  longlong *local_f0;
  int local_e8;
  undefined4 uStack_e4;
  char *local_d8;
  longlong lStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  char *pcStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  char *local_98;
  undefined8 local_90;
  undefined8 local_88;
  char *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined *local_68;
  undefined8 *local_60;
  undefined8 local_48;
  
  local_140[0] = 0xf;
  local_138 = 0;
  local_130 = 0xffffffff00000001;
  local_128 = 1;
  if (param_2 == 0) {
    FUN_14046c280("Received null IDataObject~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\wry-0.57.2\\src\\webview2\\drag_drop.rs"
                  ,0x19,&PTR_s____cargo_registry_src_index_crat_14055ca30);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_14041dfcb(local_f8,param_2,local_140);
  local_146._1_1_ = local_f8[0];
  if (local_f8[0] == 0) {
    hDrop = (HDROP)CONCAT44(uStack_e4,local_e8);
    iFile = 0;
    local_144 = DragQueryFileW(hDrop,0xffffffff,&local_146,0);
    if (local_144 != 0) {
      do {
        UVar3 = DragQueryFileW(hDrop,iFile,&local_146,0);
        uVar6 = (ulonglong)UVar3;
        lVar1 = uVar6 * 2 + 2;
        lpszFile = (LPWSTR)FUN_140361f10(0,lVar1);
        if (lpszFile == (LPWSTR)0x0) {
          FUN_14046a627(2,lVar1);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        if (UVar3 == 0xffffffff) {
          local_b8 = CONCAT71(local_b8._1_7_,2);
          FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_b8,&DAT_14055d460,
                        &PTR_s____cargo_registry_src_index_crat_140575eb8);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        UVar3 = iFile + 1;
        DragQueryFileW(hDrop,iFile,lpszFile,(UINT)(uVar6 + 1));
        FUN_140001b40(&local_d8,lpszFile,uVar6);
        local_48 = *(undefined8 *)(param_1 + 0x18);
        uStack_10c = local_c8;
        uStack_104 = uStack_c0;
        local_120._4_4_ = SUB84(local_d8,0);
        uStack_118 = (undefined4)((ulonglong)local_d8 >> 0x20);
        uStack_114 = (undefined4)lStack_d0;
        uStack_110 = (undefined4)((ulonglong)lStack_d0 >> 0x20);
        local_b8 = CONCAT44((undefined4)local_120,0x13d);
        (**(code **)(*(longlong *)(param_1 + 0x10) + 0x28))(*(undefined8 *)(param_1 + 8),&local_b8);
        FUN_1400011d8(uVar6 + 1,lpszFile,2);
        iFile = UVar3;
      } while (local_144 != UVar3);
    }
  }
  else {
    if (3 < DAT_1405cbcb8) {
      local_d8 = "Unexpected error occured while processing dropped/hovered item.";
      if (local_e8 == -0x7ffbff9c) {
        local_d8 = "Error occured while processing dropped/hovered item: item is not a file.";
      }
      lStack_d0 = (ulonglong)(local_e8 == -0x7ffbff9c) * 9 + 0x3f;
      local_120 = &local_d8;
      local_60 = &local_120;
      uStack_118 = 0x402fc805;
      uStack_114 = 1;
      local_88 = 4;
      local_80 = "tao::platform_impl::platform::drop_handler";
      local_78 = 0x2a;
      local_68 = &DAT_140574e6c;
      local_b8 = 0;
      pcStack_b0 = "tao::platform_impl::platform::drop_handler";
      uStack_a8 = 0x2a;
      uStack_a0 = 0;
      local_98 = 
      "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tao-0.37.2\\src\\platform_impl\\windows\\drop_handler.rs"
      ;
      local_90 = 0x6b;
      local_70 = 0x5a00000001;
      puVar4 = &DAT_1404df888;
      if (DAT_1405c9908 == 2) {
        puVar4 = PTR_DAT_1405c9070;
      }
      pcVar5 = 
      "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\memchr-2.8.3\\src\\arch\\all\\twoway.rs"
      ;
      if (DAT_1405c9908 == 2) {
        pcVar5 = DAT_1405c9068;
      }
      (**(code **)(puVar4 + 0x20))(pcVar5);
    }
    if (local_f0 != (longlong *)0x0) {
      (**(code **)(*local_f0 + 0x10))(local_f0);
    }
  }
  local_146._1_1_ = local_146._1_1_ ^ 1;
  *(byte *)(param_1 + 0x24) = local_146._1_1_;
  *(uint *)(param_1 + 0x20) = (uint)local_146._1_1_;
  *param_5 = (uint)local_146._1_1_;
  return 0;
}


