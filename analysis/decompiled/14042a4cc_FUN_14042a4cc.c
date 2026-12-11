// FUN_14042a4cc @ 14042a4cc size=1183

undefined8 FUN_14042a4cc(longlong param_1,IDataObject *param_2,undefined8 param_3,tagPOINT param_4)

{
  uint *puVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  code *pcVar4;
  longlong *plVar5;
  wchar_t *_Str;
  uint uVar6;
  undefined4 uVar7;
  LPWSTR pWVar8;
  HRESULT HVar9;
  UINT UVar10;
  UINT UVar11;
  size_t sVar12;
  uint uVar13;
  ulonglong uVar14;
  HDROP hDrop;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong local_e8;
  longlong lStack_e0;
  ulonglong local_d8;
  undefined8 local_d0;
  uint uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  ulonglong local_b0;
  longlong local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  HDROP local_80;
  LPWSTR local_78;
  ulonglong local_70;
  tagPOINT local_68;
  undefined2 local_60 [4];
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  if (*(char *)(param_1 + 0x24) != '\x01') {
    return 0;
  }
  local_68 = param_4;
  ScreenToClient(*(HWND *)(param_1 + 0x18),&local_68);
  local_e8 = 0;
  lStack_e0 = 8;
  local_d8 = 0;
  local_60[0] = 0xf;
  local_58 = 0;
  local_50 = 0xffffffff00000001;
  local_48 = 1;
  if (param_2 == (IDataObject *)0x0) {
    FUN_14046c280("Received null IDataObject~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\wry-0.57.2\\src\\webview2\\drag_drop.rs"
                  ,0x19,&DAT_140575a48);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  FUN_14041dfcb(&local_a0,param_2,local_60);
  uVar7 = local_a0;
  if (CONCAT44(uStack_9c,local_a0) != 1) {
    hDrop = (HDROP)CONCAT44(uStack_8c,uStack_90);
    UVar10 = DragQueryFileW(hDrop,0xffffffff,(LPWSTR)0x0,0);
    if (UVar10 != 0) {
      lVar16 = 8;
      uVar15 = 0;
      do {
        UVar11 = DragQueryFileW(hDrop,(UINT)uVar15,(LPWSTR)0x0,0);
        uVar14 = (ulonglong)UVar11;
        FUN_14042a487(&local_80,uVar14 + 1);
        uVar2 = local_70;
        pWVar8 = local_78;
        if (local_70 >> 0x20 != 0) {
          local_d0._0_4_ = CONCAT31(local_d0._1_3_,2);
          FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_d0,&DAT_140575f10,
                        &PTR_s____cargo_registry_src_index_crat_140575eb8);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        DragQueryFileW(hDrop,(UINT)uVar15,local_78,(UINT)local_70);
        if (uVar2 < uVar14) {
          FUN_14046c060(0,uVar14,uVar2,&DAT_140575a60);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        FUN_140001b40(&local_d0,pWVar8,uVar14);
        if (uVar15 == local_e8) {
          FUN_140023bcf(&local_e8);
          lVar16 = lStack_e0;
        }
        uVar2 = uVar15 + 1;
        puVar3 = (undefined4 *)(lVar16 + 0x10 + uVar15 * 0x20);
        *puVar3 = uStack_c0;
        puVar3[1] = uStack_bc;
        puVar3[2] = (undefined4)uStack_b8;
        puVar3[3] = uStack_b8._4_4_;
        puVar1 = (uint *)(lVar16 + uVar15 * 0x20);
        *puVar1 = (uint)local_d0;
        puVar1[1] = local_d0._4_4_;
        puVar1[2] = uStack_c8;
        puVar1[3] = uStack_c4;
        local_d8 = uVar2;
        FUN_1400011d8(local_80,pWVar8);
        uVar15 = uVar2;
      } while (uVar2 != UVar10);
    }
    goto LAB_14042a746;
  }
  local_80 = (HDROP)0x0;
  HVar9 = SHCreateShellItemArrayFromDataObject(param_2,(IID *)&DAT_140575b18,&local_80);
  hDrop = local_80;
  if (HVar9 < 0) {
    local_d0._0_4_ = 0;
    local_d0._4_4_ = 0;
    GetErrorInfo(0,(IErrorInfo **)&local_d0);
    hDrop = (HDROP)CONCAT44(local_d0._4_4_,(uint)local_d0);
    if (hDrop != (HDROP)0x0) goto LAB_14042a72a;
  }
  else if (local_80 != (HDROP)0x0) {
    FUN_14041d811(&local_d0,local_80);
    uVar6 = (uint)local_d0;
    if (uStack_c8 == 0) {
      if ((uint)local_d0 != 0) {
        uVar15 = 0;
        local_a8 = 8;
        uVar13 = 0;
        do {
          while( true ) {
            uVar13 = uVar13 + 1;
            FUN_14041e59b(&local_d0,hDrop);
            plVar5 = (longlong *)CONCAT44(local_d0._4_4_,(uint)local_d0);
            if (uStack_c8 == 0) break;
            if (plVar5 != (longlong *)0x0) {
LAB_14042a858:
              (**(code **)(*plVar5 + 0x10))(plVar5);
            }
            if (uVar6 <= uVar13) {
              (**(code **)(*(longlong *)hDrop + 0x10))(hDrop);
              goto LAB_14042a733;
            }
          }
          FUN_14041e540(&local_d0,plVar5);
          _Str = (wchar_t *)CONCAT44(local_d0._4_4_,(uint)local_d0);
          if (uStack_c8 != 0) {
            if (_Str != (wchar_t *)0x0) {
              (**(code **)(*(longlong *)_Str + 0x10))(_Str);
            }
            goto LAB_14042a858;
          }
          sVar12 = wcslen(_Str);
          FUN_140001b40(&local_d0,_Str,sVar12);
          if (uVar15 == local_e8) {
            FUN_140023bcf(&local_e8);
            local_a8 = lStack_e0;
          }
          puVar3 = (undefined4 *)(local_a8 + 0x10 + uVar15 * 0x20);
          *puVar3 = uStack_c0;
          puVar3[1] = uStack_bc;
          puVar3[2] = (undefined4)uStack_b8;
          puVar3[3] = uStack_b8._4_4_;
          puVar1 = (uint *)(local_a8 + uVar15 * 0x20);
          *puVar1 = (uint)local_d0;
          puVar1[1] = local_d0._4_4_;
          puVar1[2] = uStack_c8;
          puVar1[3] = uStack_c4;
          uVar15 = uVar15 + 1;
          local_d8 = uVar15;
          CoTaskMemFree(_Str);
          (**(code **)(*plVar5 + 0x10))(plVar5);
        } while (uVar13 < uVar6);
        (**(code **)(*(longlong *)hDrop + 0x10))(hDrop);
        goto LAB_14042a733;
      }
    }
    else if ((longlong *)CONCAT44(local_d0._4_4_,(uint)local_d0) != (longlong *)0x0) {
      (**(code **)(*(longlong *)CONCAT44(local_d0._4_4_,(uint)local_d0) + 0x10))();
    }
LAB_14042a72a:
    (**(code **)(*(longlong *)hDrop + 0x10))(hDrop);
  }
LAB_14042a733:
  if ((longlong *)CONCAT44(uStack_94,uStack_98) != (longlong *)0x0) {
    (**(code **)(*(longlong *)CONCAT44(uStack_94,uStack_98) + 0x10))();
  }
LAB_14042a746:
  uStack_9c = (undefined4)local_e8;
  uStack_98 = (undefined4)(local_e8 >> 0x20);
  uStack_94 = (undefined4)lStack_e0;
  uStack_90 = (undefined4)((ulonglong)lStack_e0 >> 0x20);
  uStack_8c = (undefined4)local_d8;
  uStack_88 = (undefined4)(local_d8 >> 0x20);
  local_d0._0_4_ = 2;
  local_d0._4_4_ = local_68.x;
  uStack_c8 = local_68.y;
  uStack_c4 = local_a0;
  uStack_c0 = uStack_9c;
  uStack_bc = uStack_98;
  uStack_b8 = lStack_e0;
  local_b0 = local_d8;
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0x28))
            ((*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10) - 1U & 0xfffffffffffffff0) +
             *(longlong *)(param_1 + 8) + 0x10);
  if ((char)uVar7 == '\0') {
    DragFinish(hDrop);
  }
  return 0;
}


