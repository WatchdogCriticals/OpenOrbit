// FUN_14042a9d2 @ 14042a9d2 size=1241

undefined8
FUN_14042a9d2(longlong param_1,IDataObject *param_2,undefined8 param_3,tagPOINT param_4,
             undefined4 *param_5)

{
  uint *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  longlong *plVar4;
  wchar_t *_Str;
  HDROP hDrop;
  uint uVar5;
  LPWSTR pWVar6;
  HRESULT HVar7;
  UINT UVar8;
  UINT UVar9;
  size_t sVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  longlong *plVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  longlong lVar17;
  ulonglong local_f0;
  longlong lStack_e8;
  ulonglong local_e0;
  undefined8 local_d8;
  uint uStack_d0;
  uint uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  ulonglong local_b8;
  longlong local_b0;
  int local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  ulonglong local_88;
  longlong *local_80;
  LPWSTR local_78;
  ulonglong local_70;
  tagPOINT local_68;
  undefined2 local_60 [4];
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  local_68 = param_4;
  ScreenToClient(*(HWND *)(param_1 + 0x18),&local_68);
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  local_f0 = 0;
  lStack_e8 = 8;
  local_e0 = 0;
  local_60[0] = 0xf;
  local_58 = 0;
  local_50 = 0xffffffff00000001;
  local_48 = 1;
  if (param_2 == (IDataObject *)0x0) {
    FUN_14046c280("Received null IDataObject~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\wry-0.57.2\\src\\webview2\\drag_drop.rs"
                  ,0x19,&DAT_140575a48);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_14041dfcb(&local_a8,param_2,local_60);
  if (local_a8 != 1) {
    hDrop = (HDROP)CONCAT44(uStack_94,uStack_98);
    local_b0 = param_1;
    UVar8 = DragQueryFileW(hDrop,0xffffffff,(LPWSTR)0x0,0);
    if (UVar8 != 0) {
      lVar17 = 8;
      uVar12 = 0;
      do {
        UVar9 = DragQueryFileW(hDrop,(UINT)uVar12,(LPWSTR)0x0,0);
        uVar14 = (ulonglong)UVar9;
        FUN_14042a487(&local_80,uVar14 + 1);
        uVar15 = local_70;
        pWVar6 = local_78;
        if (local_70 >> 0x20 != 0) {
          local_d8._0_4_ = CONCAT31(local_d8._1_3_,2);
          FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_d8,&DAT_140575f10,
                        &PTR_s____cargo_registry_src_index_crat_140575eb8);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        DragQueryFileW(hDrop,(UINT)uVar12,local_78,(UINT)local_70);
        if (uVar15 < uVar14) {
          FUN_14046c060(0,uVar14,uVar15,&DAT_140575a60);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        FUN_140001b40(&local_d8,pWVar6,uVar14);
        if (uVar12 == local_f0) {
          FUN_140023bcf(&local_f0);
          lVar17 = lStack_e8;
        }
        uVar15 = uVar12 + 1;
        puVar2 = (undefined4 *)(lVar17 + 0x10 + uVar12 * 0x20);
        *puVar2 = uStack_c8;
        puVar2[1] = uStack_c4;
        puVar2[2] = (undefined4)uStack_c0;
        puVar2[3] = uStack_c0._4_4_;
        puVar1 = (uint *)(lVar17 + uVar12 * 0x20);
        *puVar1 = (uint)local_d8;
        puVar1[1] = local_d8._4_4_;
        puVar1[2] = uStack_d0;
        puVar1[3] = uStack_cc;
        local_e0 = uVar15;
        FUN_1400011d8(local_80,pWVar6);
        uVar12 = uVar15;
      } while (uVar15 != UVar8);
    }
    goto LAB_14042ac04;
  }
  local_80 = (longlong *)0x0;
  HVar7 = SHCreateShellItemArrayFromDataObject(param_2,(IID *)&DAT_140575b18,&local_80);
  plVar13 = local_80;
  if (HVar7 < 0) {
    local_d8._0_4_ = 0;
    local_d8._4_4_ = 0;
    GetErrorInfo(0,(IErrorInfo **)&local_d8);
    plVar13 = (longlong *)CONCAT44(local_d8._4_4_,(uint)local_d8);
    if (plVar13 != (longlong *)0x0) goto LAB_14042acac;
  }
  else if (local_80 != (longlong *)0x0) {
    FUN_14041d811(&local_d8,local_80);
    uVar5 = (uint)local_d8;
    if (uStack_d0 == 0) {
      if ((uint)local_d8 != 0) {
        uVar15 = 0;
        lVar17 = 8;
        uVar12 = 0;
        uVar16 = 0;
        local_b0 = param_1;
LAB_14042ad37:
        local_88 = uVar12;
        do {
          uVar16 = uVar16 + 1;
          FUN_14041e59b(&local_d8,plVar13);
          plVar4 = (longlong *)CONCAT44(local_d8._4_4_,(uint)local_d8);
          if (uStack_d0 == 0) {
            FUN_14041e540(&local_d8,plVar4);
            _Str = (wchar_t *)CONCAT44(local_d8._4_4_,(uint)local_d8);
            if (uStack_d0 == 0) goto LAB_14042ad9b;
            if (_Str != (wchar_t *)0x0) {
              (**(code **)(*(longlong *)_Str + 0x10))(_Str);
            }
LAB_14042ad8a:
            (**(code **)(*plVar4 + 0x10))(plVar4);
          }
          else if (plVar4 != (longlong *)0x0) goto LAB_14042ad8a;
          if (uVar5 <= uVar16) {
            (**(code **)(*plVar13 + 0x10))(plVar13);
            if ((local_88 & 1) == 0) goto LAB_14042acc7;
            goto LAB_14042ae33;
          }
        } while( true );
      }
    }
    else if ((longlong *)CONCAT44(local_d8._4_4_,(uint)local_d8) != (longlong *)0x0) {
      (**(code **)(*(longlong *)CONCAT44(local_d8._4_4_,(uint)local_d8) + 0x10))();
    }
LAB_14042acac:
    (**(code **)(*plVar13 + 0x10))(plVar13);
    lVar17 = 8;
    uVar15 = 0;
    goto LAB_14042acc7;
  }
  uVar15 = 0;
  lVar17 = 8;
LAB_14042acc7:
  if ((longlong *)CONCAT44(uStack_9c,uStack_a0) != (longlong *)0x0) {
    (**(code **)(*(longlong *)CONCAT44(uStack_9c,uStack_a0) + 0x10))();
  }
  *param_5 = 0;
  FUN_1400c6ae2(lVar17,uVar15);
  FUN_1400011d8(local_f0,lVar17,8,0x20);
  return 0;
LAB_14042ad9b:
  sVar10 = wcslen(_Str);
  FUN_140001b40(&local_d8,_Str,sVar10);
  if (uVar15 == local_f0) {
    FUN_140023bcf(&local_f0);
    lVar17 = lStack_e8;
  }
  puVar2 = (undefined4 *)(lVar17 + 0x10 + uVar15 * 0x20);
  *puVar2 = uStack_c8;
  puVar2[1] = uStack_c4;
  puVar2[2] = (undefined4)uStack_c0;
  puVar2[3] = uStack_c0._4_4_;
  puVar1 = (uint *)(lVar17 + uVar15 * 0x20);
  *puVar1 = (uint)local_d8;
  puVar1[1] = local_d8._4_4_;
  puVar1[2] = uStack_d0;
  puVar1[3] = uStack_cc;
  uVar15 = uVar15 + 1;
  local_e0 = uVar15;
  CoTaskMemFree(_Str);
  uVar11 = (**(code **)(*plVar4 + 0x10))(plVar4);
  uVar12 = CONCAT71((int7)((ulonglong)uVar11 >> 8),1);
  if (uVar5 <= uVar16) goto code_r0x00014042ae09;
  goto LAB_14042ad37;
code_r0x00014042ae09:
  (**(code **)(*plVar13 + 0x10))(plVar13);
LAB_14042ae33:
  if ((longlong *)CONCAT44(uStack_9c,uStack_a0) != (longlong *)0x0) {
    (**(code **)(*(longlong *)CONCAT44(uStack_9c,uStack_a0) + 0x10))();
  }
LAB_14042ac04:
  lVar17 = local_b0;
  *(undefined1 *)(local_b0 + 0x24) = 1;
  uStack_a4 = (undefined4)local_f0;
  uStack_a0 = (undefined4)(local_f0 >> 0x20);
  uStack_9c = (undefined4)lStack_e8;
  uStack_98 = (undefined4)((ulonglong)lStack_e8 >> 0x20);
  uStack_94 = (undefined4)local_e0;
  uStack_90 = (undefined4)(local_e0 >> 0x20);
  local_d8._0_4_ = 0;
  local_d8._4_4_ = local_68.x;
  uStack_d0 = local_68.y;
  uStack_cc = local_a8;
  uStack_c8 = uStack_a4;
  uStack_c4 = uStack_a0;
  uStack_c0 = lStack_e8;
  local_b8 = local_e0;
  (**(code **)(*(longlong *)(local_b0 + 0x10) + 0x28))
            ((*(longlong *)(*(longlong *)(local_b0 + 0x10) + 0x10) - 1U & 0xfffffffffffffff0) +
             *(longlong *)(local_b0 + 8) + 0x10);
  *param_5 = 1;
  *(undefined4 *)(lVar17 + 0x20) = 1;
  return 0;
}


