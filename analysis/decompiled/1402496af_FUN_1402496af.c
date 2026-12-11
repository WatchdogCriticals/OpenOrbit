// FUN_1402496af @ 1402496af size=805

void FUN_1402496af(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong uVar5;
  size_t sVar6;
  size_t _Size;
  undefined8 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined *puVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  longlong local_a0;
  ulonglong local_98;
  ulonglong local_90;
  undefined8 *local_88;
  longlong local_80;
  undefined8 *local_78;
  longlong *local_70;
  ulonglong local_68;
  undefined1 local_60;
  undefined7 uStack_5f;
  longlong local_58;
  undefined8 local_48;
  
  plVar1 = (longlong *)param_1[4];
  puVar12 = &DAT_14057a740;
  local_70 = plVar1;
  uVar11 = (**(code **)(&UNK_14057a758 + *(int *)(&DAT_14057a740 + param_1[2] * 4)))(param_1 + 3);
  lVar14 = plVar1[0x16];
  if (0x7ffffffffffffffe < *(ulonglong *)(lVar14 + 0x10)) {
    FUN_14046c240(&PTR_s____cargo_registry_src_index_crat_1404e1788);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  lVar2 = plVar1[0x17];
  pcVar3 = *(code **)(puVar12 + 0x20);
  *(ulonglong *)(lVar14 + 0x10) = *(ulonglong *)(lVar14 + 0x10) + 1;
  lVar4 = *(longlong *)(lVar14 + 0x38);
  lVar13 = *(longlong *)(lVar14 + 0x40);
  local_48 = (*pcVar3)(uVar11);
  local_88 = &local_48;
  local_98 = lVar13 * 0x20 + lVar4;
  local_90 = 0;
  local_a0 = lVar4;
  FUN_140062010(&local_68);
  uVar8 = local_68;
  *(longlong *)(lVar14 + 0x10) = *(longlong *)(lVar14 + 0x10) + -1;
  lVar4 = CONCAT71(uStack_5f,local_60);
  if (local_58 == 0) {
    FUN_1400011d8(local_68,lVar4,8,8);
    local_a0 = 3;
  }
  else {
    lVar13 = local_58 << 3;
    do {
      FUN_1400628a3(&local_a0,lVar14,lVar2,*(undefined8 *)(lVar4 + -8 + lVar13));
      if ((int)local_a0 != -1) {
        FUN_14005d2fe(&local_a0);
      }
      lVar13 = lVar13 + -8;
    } while (lVar13 != 0);
    FUN_1400011d8(uVar8,lVar4,8,8);
    FUN_140193de0(&local_a0,plVar1 + 0x18);
    uVar9 = local_90;
    uVar8 = local_98;
    if ((int)local_a0 == 1) {
      local_68 = local_98;
      local_60 = (undefined1)local_90;
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_68,&PTR_LAB_14053e888,
                    &PTR_s____cargo_registry_src_index_crat_1404f70a0);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    uVar5 = *(ulonglong *)(local_98 + 0x18);
    if (uVar5 != 0) {
      local_78 = *(undefined8 **)(local_98 + 0x10);
      lVar14 = *(longlong *)(param_1[3] + 0xa8);
      sVar6 = *(size_t *)(lVar14 + 0x20);
      local_80 = uVar5 - 1;
      uVar15 = 0;
      puVar7 = local_78;
LAB_140249817:
      puVar16 = puVar7 + 2;
      _Size = *(size_t *)(*(longlong *)(puVar7[1] + 0xa8) + 0x20);
      if ((_Size != sVar6) ||
         (iVar10 = memcmp(*(void **)(*(longlong *)(puVar7[1] + 0xa8) + 0x18),
                          *(void **)(lVar14 + 0x18),_Size), iVar10 != 0)) goto LAB_140249840;
      FUN_14022101e(puVar7);
      puVar7 = local_78;
      if (uVar15 + 1 < uVar5) {
        lVar14 = local_80 - uVar15;
        do {
          sVar6 = *(size_t *)(*(longlong *)(puVar16[1] + 0xa8) + 0x20);
          if ((sVar6 == *(size_t *)(*(longlong *)(param_1[3] + 0xa8) + 0x20)) &&
             (iVar10 = memcmp(*(void **)(*(longlong *)(puVar16[1] + 0xa8) + 0x18),
                              *(void **)(*(longlong *)(param_1[3] + 0xa8) + 0x18),sVar6),
             iVar10 == 0)) {
            FUN_14022101e(puVar16);
          }
          else {
            uVar11 = puVar16[1];
            puVar7[uVar15 * 2] = *puVar16;
            (puVar7 + uVar15 * 2)[1] = uVar11;
            uVar15 = uVar15 + 1;
          }
          puVar16 = puVar16 + 2;
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
      }
      *(ulonglong *)(uVar8 + 0x18) = uVar15;
    }
LAB_14024984c:
    FUN_1400246e3(uVar8,uVar9 & 0xff);
    local_a0 = -1;
  }
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b7d8b(&local_70);
  }
  FUN_1402178e6(&local_68,*param_1,param_1[1],&local_a0);
  if ((local_68 < 0xfffffffffffffffe) && ((uint)local_68 < 3)) {
    FUN_1400011d8(CONCAT71(uStack_5f,local_60),local_58,1,1);
  }
  FUN_14022101e(param_1 + 2);
  FUN_140218280(*param_1,param_1[1]);
  return;
LAB_140249840:
  uVar15 = uVar15 + 1;
  puVar7 = puVar16;
  if (uVar5 == uVar15) goto LAB_14024984c;
  goto LAB_140249817;
}


