// FUN_140083c79 @ 140083c79 size=1249

void FUN_140083c79(longlong param_1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  uint uVar3;
  code *pcVar4;
  longlong lVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  longlong *plVar8;
  undefined1 (*pauVar9) [16];
  undefined8 unaff_RBP;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  undefined8 local_4e8;
  longlong local_4e0;
  undefined1 (*local_4d8) [16];
  undefined1 (*local_4d0) [16];
  undefined1 (*local_4c8) [16];
  undefined1 *local_4c0;
  undefined2 local_4b8;
  longlong local_4b0;
  undefined1 (*local_4a8) [16];
  longlong local_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  undefined1 (*local_468) [16];
  longlong lStack_460;
  undefined8 local_458;
  longlong local_450;
  longlong local_250;
  undefined1 local_248;
  
  FUN_140193de0(&local_468,param_1 + 0x13c8);
  if ((int)local_468 == 1) {
    local_250 = lStack_460;
    local_248 = (undefined1)local_458;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_250,&PTR_LAB_14053e8a8,
                  &PTR_s____cargo_registry_src_index_crat_140540188);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  pauVar6 = (undefined1 (*) [16])(param_1 + 0x10);
  uVar10 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),(undefined1)local_458);
  lVar16 = *(longlong *)(lStack_460 + 0x18);
  *(undefined8 *)(lStack_460 + 0x18) = 0;
  if (lVar16 != 0) {
    puVar11 = (undefined8 *)(*(longlong *)(lStack_460 + 0x10) + 8);
    do {
      FUN_1400011d8(puVar11[-1],*puVar11,1,1);
      puVar11 = puVar11 + 4;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  uVar14 = (uint)uVar10;
  FUN_1400246e3(lStack_460,uVar10 & 0xffffffff);
  lVar16 = FUN_140082a92(*(undefined8 *)(param_1 + 0x14e0));
  local_468 = *(undefined1 (**) [16])(lVar16 + 8);
  lStack_460 = *(longlong *)(lVar16 + 0x10);
  uVar12 = 0;
  *(undefined8 *)(lVar16 + 8) = 0;
  local_458 = *(undefined8 *)(lVar16 + 0x18);
  *(undefined8 *)(lVar16 + 0x18) = 0;
  FUN_1403b793e();
  FUN_1400246e3(lVar16,uVar14 & 0xffffff01);
  local_4a8 = pauVar6;
  FUN_14008473e(&local_468);
  local_4c0 = *local_468 + lStack_460 + 1;
  auVar1 = *local_468;
  pauVar7 = local_468 + 1;
  local_4e0 = 0;
  if (lStack_460 != 0) {
    local_4e0 = lStack_460 * 0x231 + 0x241;
    pauVar6 = local_468 + lStack_460 * -0x23 + -0x23;
    uVar12 = 0x10;
  }
  local_4d0 = local_468;
  uVar14 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                           (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                           (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                           (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                           (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                           (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                           (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                           (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                           (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                          (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
  local_4b8 = (undefined2)uVar14;
  local_4b0 = local_450;
  pauVar9 = local_468;
  lVar16 = local_450;
  local_4e8 = uVar12;
  local_4d8 = pauVar6;
  local_4c8 = pauVar7;
  while( true ) {
    plVar8 = &local_250;
    if (lVar16 == 0) break;
    if ((short)uVar14 == 0) {
      do {
        auVar1 = *pauVar7;
        pauVar9 = pauVar9 + -0x230;
        pauVar7 = pauVar7 + 1;
        uVar13 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                  (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
        uVar14 = (uint)uVar13;
      } while (uVar13 == 0);
      local_4d0 = pauVar9;
      local_4c8 = pauVar7;
    }
    uVar15 = uVar14 - 1 & uVar14;
    local_4b8 = (undefined2)uVar15;
    lVar16 = lVar16 + -1;
    uVar3 = 0;
    if (uVar14 != 0) {
      for (; (uVar14 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
      }
    }
    uVar12 = *(undefined8 *)pauVar9[(ulonglong)uVar3 * -0x23 + -0x23];
    uVar2 = *(undefined8 *)(pauVar9[(ulonglong)uVar3 * -0x23 + -0x23] + 8);
    pauVar6 = *(undefined1 (**) [16])(pauVar9[(ulonglong)uVar3 * -0x23 + -0x22] + 8);
    local_4b0 = lVar16;
    FUN_140469a10(plVar8);
    if (pauVar6 == (undefined1 (*) [16])0xffffffffffffffff) break;
    local_468 = pauVar6;
    FUN_140469a10(&lStack_460,plVar8,0x210);
    uVar14 = (uint)plVar8;
    lVar5 = FUN_1400848f3();
    local_4a0 = *(longlong *)(lVar5 + 8);
    uStack_498 = *(undefined8 *)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 8) = 0;
    local_490 = *(undefined8 *)(lVar5 + 0x18);
    *(undefined8 *)(lVar5 + 0x18) = 0;
    FUN_1403b793e(&local_4a0);
    FUN_1400246e3(lVar5,uVar14 & 0xffffff01);
    FUN_140084958(&local_4a0,&local_468);
    if (local_4a0 != -1) {
      FUN_1400827b6(&local_4a0);
    }
    FUN_1400849c3(&local_468);
    FUN_1400011d8(uVar12,uVar2,1,1);
    uVar14 = uVar15;
  }
  FUN_140084a62(&local_4e8);
  pauVar7 = local_4a8;
  FUN_140084ae7(&local_468);
  local_4c0 = *local_468 + lStack_460 + 1;
  auVar1 = *local_468;
  pauVar6 = local_468 + 1;
  if (lStack_460 == 0) {
    local_4e8 = 0;
    local_4e0 = 0;
  }
  else {
    local_4e0 = lStack_460 * 0x181 + 0x191;
    pauVar7 = local_468 + lStack_460 * -0x18 + -0x18;
    local_4e8 = 0x10;
  }
  local_4d0 = local_468;
  uVar14 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                           (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                           (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                           (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                           (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                           (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                           (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                           (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                           (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                          (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
  local_4b8 = (undefined2)uVar14;
  local_4b0 = local_450;
  pauVar9 = local_468;
  lVar16 = local_450;
  local_4d8 = pauVar7;
  local_4c8 = pauVar6;
  while (lVar16 != 0) {
    if ((short)uVar14 == 0) {
      do {
        auVar1 = *pauVar6;
        pauVar9 = pauVar9 + -0x180;
        pauVar6 = pauVar6 + 1;
        uVar13 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                  (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                 (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
        uVar14 = (uint)uVar13;
      } while (uVar13 == 0);
      local_4d0 = pauVar9;
      local_4c8 = pauVar6;
    }
    uVar15 = uVar14 - 1 & uVar14;
    local_4b8 = (undefined2)uVar15;
    lVar16 = lVar16 + -1;
    uVar3 = 0;
    if (uVar14 != 0) {
      for (; (uVar14 >> uVar3 & 1) == 0; uVar3 = uVar3 + 1) {
      }
    }
    uVar12 = *(undefined8 *)pauVar9[(ulonglong)uVar3 * -0x18 + -0x18];
    uVar2 = *(undefined8 *)(pauVar9[(ulonglong)uVar3 * -0x18 + -0x18] + 8);
    pauVar7 = *(undefined1 (**) [16])(pauVar9[(ulonglong)uVar3 * -0x18 + -0x17] + 8);
    local_4b0 = lVar16;
    FUN_140469a10(&local_250,pauVar9 + (ulonglong)uVar3 * -0x18 + -0x16,0x160);
    if (pauVar7 == (undefined1 (*) [16])0xffffffffffffffff) break;
    plVar8 = &local_250;
    local_468 = pauVar7;
    FUN_140469a10(&lStack_460,&local_250,0x160);
    uVar14 = (uint)plVar8;
    lVar5 = FUN_140084c9d();
    local_4a0 = *(longlong *)(lVar5 + 8);
    uStack_498 = *(undefined8 *)(lVar5 + 0x10);
    *(undefined8 *)(lVar5 + 8) = 0;
    local_490 = *(undefined8 *)(lVar5 + 0x18);
    *(undefined8 *)(lVar5 + 0x18) = 0;
    FUN_1403b793e(&local_4a0);
    FUN_1400246e3(lVar5,uVar14 & 0xffffff01);
    FUN_140084d02(&local_468);
    FUN_1400011d8(uVar12,uVar2,1,1);
    uVar14 = uVar15;
  }
  FUN_140084d6d(&local_4e8);
  return;
}


