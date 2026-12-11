// FUN_140076ed1 @ 140076ed1 size=1287

void FUN_140076ed1(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  IStream IVar3;
  char cVar4;
  int iVar5;
  undefined *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  IStream *pIVar9;
  undefined8 uVar10;
  _func_5367 *p_Var11;
  longlong *plVar12;
  char *pcVar13;
  int iVar14;
  longlong lVar15;
  undefined8 uVar16;
  IStreamVtbl *pIVar17;
  IStream **ppIVar18;
  IStreamVtbl *pIVar19;
  undefined8 uVar20;
  bool bVar21;
  undefined **ppuVar22;
  undefined1 local_ed [5];
  IStream *local_e8;
  undefined **local_e0;
  IStream *local_d8;
  undefined1 *local_d0;
  undefined8 local_c8;
  IStream local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  IStream local_a8;
  int iStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  IStream local_90;
  undefined8 local_88;
  longlong local_80;
  undefined8 local_78;
  longlong local_70;
  IStreamVtbl *local_68;
  int local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_ed._1_4_ = ZEXT24(*(ushort *)(param_1 + 0x68));
  puVar6 = (undefined *)FUN_14002ac83();
  if (puVar6 == (undefined *)0x0) {
    param_2 = 2;
    puVar6 = &DAT_14053f898;
  }
  local_c8 = FUN_14042096b(puVar6);
  local_58 = 0;
  local_50 = 1;
  local_48 = 0;
  local_90.lpVtbl._4_4_ = 0;
  local_90.lpVtbl._0_4_ = (uint)(*(longlong *)(param_1 + 0x28) == 0) * 2;
  local_78 = 0;
  ppIVar18 = &local_e8;
  local_80 = param_1;
  local_70 = param_1;
  while (lVar7 = FUN_14002980d(&local_90), uVar16 = local_50, uVar20 = local_58, lVar7 != 0) {
    local_c0.lpVtbl = (IStreamVtbl *)0x0;
    uStack_b8 = 1;
    local_b0 = 0;
    local_d8 = (IStream *)0x60000020;
    local_e0 = &PTR_DAT_140542088;
    local_e8 = &local_c0;
    cVar4 = FUN_14002ed51(lVar7);
    if (cVar4 != '\0') goto LAB_140077380;
    local_98 = local_b0;
    local_a8.lpVtbl._0_4_ = local_c0.lpVtbl._0_4_;
    local_a8.lpVtbl._4_4_ = local_c0.lpVtbl._4_4_;
    iStack_a0 = (int)uStack_b8;
    uStack_9c = uStack_b8._4_4_;
    lVar7 = *(longlong *)(param_2 + 0x10);
    if (lVar7 == 0) {
LAB_14007702e:
      local_e8 = &local_a8;
      local_e0 = (undefined **)&DAT_1400058a5;
      local_d0 = &LAB_1402fc805;
      local_d8 = &local_c0;
      local_c0.lpVtbl = *(IStreamVtbl **)(param_2 + 8);
      uStack_b8 = lVar7;
      FUN_1400131a0(&local_58,&PTR_DAT_140546b68,&DAT_14053f89a,ppIVar18);
    }
    else {
      lVar15 = 0;
      bVar21 = false;
      do {
        cVar4 = *(char *)((longlong)&(*(IStreamVtbl **)(param_2 + 8))->QueryInterface + lVar15);
        bVar21 = (bool)(bVar21 | (cVar4 != '\t' && (byte)(cVar4 + 0x81U) < 0xa1));
        lVar15 = lVar15 + 1;
      } while (lVar7 != lVar15);
      if (!bVar21) goto LAB_14007702e;
    }
    param_2 = CONCAT44(uStack_9c,iStack_a0);
    FUN_1400011d8(CONCAT44(local_a8.lpVtbl._4_4_,local_a8.lpVtbl._0_4_),param_2,1,1);
  }
  uVar8 = FUN_14042096b(local_50,local_48);
  FUN_1400011d8(uVar20,uVar16,1,1);
  lVar7 = local_70;
  uVar20 = local_c8;
  local_e8 = (IStream *)0x0;
  uVar1 = *(ulonglong *)(local_70 + 0x80);
  if (uVar1 == 0) {
    uVar16 = *(undefined8 *)(local_70 + 0x88);
    FUN_140076c3f(&local_68,uVar16,0,local_ed._1_4_,local_c8,uVar8);
  }
  else {
    if (uVar1 >> 0x20 != 0) {
      pIVar9 = &local_90;
      local_90.lpVtbl._0_1_ = 2;
      ppuVar22 = &PTR_s____cargo_registry_src_index_crat_1404f8020;
      pcVar13 = "called `Result::unwrap()` on an `Err` value";
      puVar6 = &DAT_14053ec88;
      uVar20 = 0x2b;
      goto LAB_1400773a4;
    }
    pIVar9 = SHCreateMemStream(*(BYTE **)(local_70 + 0x78),(UINT)uVar1);
    if (pIVar9 == (IStream *)0x0) {
      ppIVar18 = (IStream **)0x0;
    }
    uVar16 = *(undefined8 *)(lVar7 + 0x88);
    local_e8 = pIVar9;
    FUN_140076c3f(&local_68,uVar16,ppIVar18,local_ed._1_4_,uVar20,uVar8);
    if (pIVar9 != (IStream *)0x0) {
      (*pIVar9->lpVtbl->Release)(pIVar9);
    }
  }
  FUN_1404208c3(uVar8);
  FUN_1404208c3(uVar20);
  if (local_60 == 0) {
    pIVar17 = local_68;
    iVar5 = (**(code **)(**(longlong **)(lVar7 + 0x90) + 0x28))();
    iVar14 = (int)pIVar17;
    if (iVar5 < 0) {
      ppIVar18 = &local_e8;
      local_e8 = (IStream *)0x0;
      GetErrorInfo(0,(IErrorInfo **)ppIVar18);
      iVar14 = (int)ppIVar18;
      if (local_e8 != (IStream *)0x0) {
        (*local_e8->lpVtbl->Release)(local_e8);
      }
    }
    p_Var11 = local_68->QueryInterface;
  }
  else {
    local_c0.lpVtbl = local_68;
    uStack_b8 = CONCAT44(uStack_b8._4_4_,local_60);
    uVar8 = FUN_14042096b("Bad Request",0xb);
    local_90.lpVtbl = (IStreamVtbl *)0x0;
    local_88 = 1;
    local_80 = 0;
    local_d8 = (IStream *)0x60000020;
    local_e8 = &local_90;
    local_e0 = &PTR_DAT_140542088;
    cVar4 = FUN_14041ffa0(&local_c0);
    uVar20 = local_88;
    IVar3.lpVtbl = local_90.lpVtbl;
    if (cVar4 != '\0') {
LAB_140077380:
      ppuVar22 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000;
      pcVar13 = "a Display implementation returned an error unexpectedly";
      puVar6 = &DAT_14053ecc8;
      pIVar9 = (IStream *)local_ed;
      uVar20 = 0x37;
LAB_1400773a4:
      FUN_14046c2c0(pcVar13,uVar20,pIVar9,puVar6,ppuVar22);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    uVar10 = FUN_14042096b(local_88,local_80);
    FUN_1400011d8(IVar3.lpVtbl,uVar20,1,1);
    FUN_140076c3f(&local_a8,uVar16,0,400,uVar8,uVar10);
    iVar14 = (int)uVar16;
    FUN_1404208c3(uVar10);
    FUN_1404208c3(uVar8);
    if (local_68 != (IStreamVtbl *)0x0) {
      (**(code **)(local_68->QueryInterface + 0x10))(local_68);
    }
    pIVar17 = (IStreamVtbl *)CONCAT44(local_a8.lpVtbl._4_4_,local_a8.lpVtbl._0_4_);
    if (iStack_a0 == 0) {
      pIVar19 = pIVar17;
      iVar5 = (**(code **)(**(longlong **)(lVar7 + 0x90) + 0x28))();
      iVar14 = (int)pIVar19;
      if (iVar5 < 0) {
        ppIVar18 = &local_e8;
        local_e8 = (IStream *)0x0;
        GetErrorInfo(0,(IErrorInfo **)ppIVar18);
        iVar14 = (int)ppIVar18;
        if (local_e8 != (IStream *)0x0) {
          (*local_e8->lpVtbl->Release)(local_e8);
        }
      }
    }
    else if (pIVar17 == (IStreamVtbl *)0x0) goto LAB_140077344;
    p_Var11 = pIVar17->QueryInterface;
    local_68 = pIVar17;
  }
  (**(code **)(p_Var11 + 0x10))(local_68);
LAB_140077344:
  if (((*(int *)(lVar7 + 0xa0) == 0) &&
      (plVar12 = (longlong *)FUN_14041c30e(*(undefined8 *)(lVar7 + 0x98)), iVar14 != 0)) &&
     (plVar12 != (longlong *)0x0)) {
    (**(code **)(*plVar12 + 0x10))(plVar12);
  }
  return;
}


