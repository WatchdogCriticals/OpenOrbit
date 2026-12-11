// FUN_1403e04e6 @ 1403e04e6 size=888

void FUN_1403e04e6(undefined8 param_1,undefined8 *param_2,ulonglong param_3)

{
  char cVar1;
  HDC pHVar2;
  code *pcVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  longlong lVar10;
  HBITMAP h;
  undefined **ppuVar11;
  int iVar12;
  char *pcVar13;
  HDC pHVar14;
  undefined8 uVar15;
  int iVar16;
  longlong lVar17;
  undefined1 *puVar18;
  undefined **ppuVar19;
  int iVar20;
  undefined1 local_81;
  void *local_80;
  undefined1 local_78 [48];
  undefined4 local_48;
  
  FUN_14038afed(local_78,param_1);
  iVar16 = local_78._8_4_ - local_78._0_4_;
  if (iVar16 == 0) {
    return;
  }
  iVar20 = local_78._12_4_ - local_78._4_4_;
  if (iVar20 == 0) {
    return;
  }
  iVar12 = 0;
  if (0 < iVar16) {
    iVar12 = iVar16;
  }
  iVar8 = 0;
  if (0 < iVar20) {
    iVar8 = iVar20;
  }
  local_78._8_4_ = iVar20;
  if ((iVar12 == 0) || (iVar8 == 0)) {
    puVar18 = local_78;
    local_78._4_4_ = iVar16;
    local_78._0_4_ = 0x15;
    ppuVar11 = &PTR_s____cargo_registry_src_index_crat_140566678;
    ppuVar19 = &PTR_FUN_140566340;
  }
  else {
    local_78._4_4_ = iVar16;
    local_78._0_4_ = 0x15;
    FUN_14006e167();
    cVar1 = *(char *)(param_2 + 7);
    if (((cVar1 == '\x02') || (*(int *)(param_2 + 6) != iVar16)) ||
       (*(int *)((longlong)param_2 + 0x34) != iVar20)) {
      uVar15 = param_2[1];
      if (DAT_1405c91e8 != 0) {
        FUN_14047dea0();
      }
      FUN_140357ec1(local_78);
      uVar7 = local_78._12_4_;
      uVar6 = local_78._8_4_;
      uVar4 = CONCAT44(local_78._20_4_,local_78._16_4_);
      pHVar2 = (HDC)CONCAT44(local_78._28_4_,local_78._24_4_);
      local_78._8_4_ = SUB84(uVar15,0);
      local_78._12_4_ = SUB84((ulonglong)uVar15 >> 0x20,0);
      local_78._16_4_ = local_78._0_4_;
      local_78._20_4_ = local_78._4_4_;
      local_78._24_4_ = uVar6;
      local_78._28_4_ = uVar7;
      local_78._0_4_ = 1;
      local_78._4_4_ = 0;
      FUN_14035800c(local_78);
      pHVar14 = pHVar2;
      lVar10 = FUN_140358a7b(uVar4);
      if (lVar10 == 1) {
        ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1405597b8;
        ppuVar19 = (undefined **)&DAT_140559688;
        puVar18 = &local_81;
        goto LAB_1403e07e5;
      }
      FUN_1403593d4(uVar4,pHVar2);
      if (pHVar14 == (HDC)0x0) {
        pcVar13 = "assertion failed: !dc.is_null()";
        ppuVar11 = &PTR_s____cargo_registry_src_index_crat_140559740;
        uVar15 = 0x1f;
LAB_1403e0819:
        FUN_14046c120(pcVar13,uVar15,ppuVar11);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      local_78._8_4_ = -iVar20;
      local_78._4_4_ = iVar16;
      local_78._0_4_ = 0x28;
      local_78._12_4_ = 0x200001;
      local_78._16_4_ = 3;
      local_78._20_4_ = 0;
      local_78._24_4_ = 0;
      local_78._28_4_ = 0;
      local_78._32_4_ = 0;
      local_78._36_4_ = 0;
      local_78._40_8_ = 0xff0000ff0000;
      local_48 = 0xff;
      local_80 = (void *)0x0;
      h = CreateDIBSection(pHVar14,(BITMAPINFO *)local_78,0,&local_80,(HANDLE)0x0,0);
      pvVar5 = local_80;
      if (h == (HBITMAP)0x0) {
        pcVar13 = "assertion failed: !bitmap.is_null()";
        ppuVar11 = &PTR_s____cargo_registry_src_index_crat_140559708;
        uVar15 = 0x23;
        goto LAB_1403e0819;
      }
      if (local_80 == (void *)0x0) {
        ppuVar11 = &PTR_s____cargo_registry_src_index_crat_1405596c8;
        goto LAB_1403e0827;
      }
      SelectObject(pHVar14,h);
      if (cVar1 != '\x02') {
        FUN_14035bc5a(param_2[4],param_2[5]);
      }
      param_2[3] = pvVar5;
      param_2[4] = pHVar14;
      param_2[5] = h;
      *(int *)(param_2 + 6) = iVar16;
      *(int *)((longlong)param_2 + 0x34) = iVar20;
      *(undefined1 *)(param_2 + 7) = 0;
    }
    uVar9 = 0;
    if ((param_3 & 1) != 0) {
      uVar9 = (uint)(param_3 >> 8);
      uVar9 = (uVar9 & 0xff) << 0x10 | uVar9 & 0xff00 | (uint)(param_3 >> 0x18) & 0xff;
    }
    lVar10 = param_2[3];
    lVar17 = 0;
    do {
      *(uint *)(lVar10 + lVar17) = uVar9;
      lVar17 = lVar17 + 4;
    } while ((longlong)iVar20 * (longlong)iVar16 * 4 != lVar17);
    if (*(char *)(param_2 + 7) == '\x02') {
      ppuVar11 = &PTR_s____cargo_registry_src_index_crat_140566720;
LAB_1403e0827:
      FUN_14046c1e0(ppuVar11);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    iVar16 = *(int *)(param_2 + 6);
    if (iVar16 < 0) {
      ppuVar11 = &PTR_s____cargo_registry_src_index_crat_140566738;
    }
    else {
      iVar20 = *(int *)((longlong)param_2 + 0x34);
      if (-1 < iVar20) {
        pHVar2 = (HDC)param_2[1];
        pHVar14 = (HDC)param_2[4];
        local_78._12_2_ = 0;
        local_78._14_2_ = 0;
        local_78._16_4_ = 0;
        local_78._4_4_ = iVar16;
        local_78._0_4_ = 0x16;
        local_78._8_4_ = iVar20;
        FUN_14006e167();
        BitBlt(pHVar2,0,0,iVar16,iVar20,pHVar14,0,0,0xcc0020);
        ValidateRect((HWND)*param_2,(RECT *)0x0);
        *(undefined1 *)(param_2 + 7) = 1;
        return;
      }
      ppuVar11 = &PTR_s____cargo_registry_src_index_crat_140566750;
    }
    local_78[0] = 3;
    puVar18 = local_78;
    ppuVar19 = (undefined **)&DAT_140566360;
  }
LAB_1403e07e5:
  FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,puVar18,ppuVar19,ppuVar11);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


