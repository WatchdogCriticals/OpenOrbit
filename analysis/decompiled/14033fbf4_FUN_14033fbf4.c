// FUN_14033fbf4 @ 14033fbf4 size=1148

void FUN_14033fbf4(undefined2 *param_1,char *param_2,longlong *param_3,longlong param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  longlong *plVar7;
  undefined1 uVar8;
  ushort uVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  char *pcVar14;
  longlong lVar15;
  ushort *puVar16;
  undefined8 *puVar17;
  int iVar18;
  undefined1 local_1c1;
  longlong *local_1c0;
  int local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 local_1a8;
  char cStack_1a7;
  undefined6 uStack_1a6;
  undefined1 *local_1a0;
  undefined2 *local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined1 *local_178;
  undefined8 local_170;
  char *local_168;
  undefined8 local_160;
  char *local_158;
  undefined8 local_150;
  int *local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined1 local_108 [64];
  ulonglong local_c8;
  ushort local_c0 [44];
  longlong local_68;
  longlong local_60;
  longlong local_58;
  undefined8 local_50;
  undefined4 local_48;
  int local_44;
  
  uVar4 = *(undefined8 *)(param_4 + 8);
  uVar5 = *(undefined8 *)(param_4 + 0x10);
  pcVar14 = param_2 + 0x128;
  local_1c0 = param_3;
  uVar10 = (**(code **)(*(longlong *)(*(longlong *)(param_2 + 0x120) + 0x18) + 0x30))
                     (*(undefined8 *)(*(longlong *)(param_2 + 0x120) + 0x10));
  pcVar6 = *(code **)(pcVar14 + 0x20);
  uVar9 = (**(code **)(pcVar14 + 0x28))(uVar10);
  local_c0[0] = uVar9 << 8 | uVar9 >> 8;
  local_188 = local_c0;
  local_178 = &local_1c1;
  local_1c1 = 0x10;
  local_148 = &local_1b8;
  local_1b8 = CONCAT31(local_1b8._1_3_,(char)uVar5);
  uStack_180 = 2;
  local_170 = 1;
  local_168 = "tls13 ";
  local_160 = 6;
  local_158 = "resumption";
  local_150 = 10;
  local_140 = 1;
  local_138 = uVar4;
  local_130 = uVar5;
  (*pcVar6)(local_108,uVar10,&local_188,6);
  if (*(code **)pcVar14 != (code *)0x0) {
    (**(code **)pcVar14)(uVar10);
  }
  if (*(longlong *)(pcVar14 + 8) != 0) {
    FUN_140006e1f(uVar10,*(undefined8 *)(pcVar14 + 0x10));
  }
  lVar12 = *(longlong *)(param_2 + 0x20);
  lVar15 = *(longlong *)(lVar12 + 0x128);
  lVar11 = (**(code **)(lVar15 + 0x20))
                     ((*(longlong *)(lVar15 + 0x10) - 1U & 0xfffffffffffffff0) +
                      *(longlong *)(lVar12 + 0x120) + 0x10);
  local_188 = (ushort *)CONCAT71(local_188._1_7_,0xe);
  if (lVar11 == 1) {
    FUN_1403010fd(&local_188);
    local_190 = *(undefined8 *)(param_2 + 0x38);
    plVar7 = *(longlong **)(param_4 + 0x20);
    LOCK();
    lVar11 = *plVar7;
    *plVar7 = *plVar7 + 1;
    UNLOCK();
    if (*plVar7 == 0 || SCARRY8(lVar11,1) != *plVar7 < 0) {
LAB_14034005f:
                    /* WARNING: Does not return */
      pcVar6 = (code *)invalidInstructionException();
      (*pcVar6)();
    }
    if (0x40 < local_c8) {
      FUN_14046c060(0,local_c8,0x40,&PTR_s____cargo_registry_src_index_crat_140554a68);
      goto LAB_14034005f;
    }
    lVar11 = local_1c0[1];
    local_198 = param_1;
    if ((lVar11 == 0) ||
       (FUN_14032d9d7(&local_188,*(undefined8 *)(lVar11 + 8),*(undefined8 *)(lVar11 + 0x10)),
       local_188 == (ushort *)0xffffffffffffffff)) {
      local_1b8 = 0;
      uStack_1b4 = 0;
      uStack_1b0 = 8;
      uStack_1ac = 0;
      local_1a8 = 0;
      cStack_1a7 = 0;
      uStack_1a6 = 0;
    }
    else {
      local_1a8 = SUB81(local_178,0);
      cStack_1a7 = (char)((ulonglong)local_178 >> 8);
      uStack_1a6 = (undefined6)((ulonglong)local_178 >> 0x10);
      local_1b8 = (int)local_188;
      uStack_1b4 = local_188._4_4_;
      uStack_1b0 = (undefined4)uStack_180;
      uStack_1ac = uStack_180._4_4_;
    }
    uVar2 = *(undefined4 *)(param_4 + 0x2c);
    bVar1 = *(byte *)(param_4 + 0x18);
    iVar3 = *(int *)(param_4 + 0x1c);
    iVar18 = 0;
    if (bVar1 != 0) {
      iVar18 = iVar3;
    }
    FUN_140340070(local_c0,plVar7,local_108,local_c8,lVar15,*(undefined4 *)(param_4 + 0x28),
                  &local_1b8,lVar12 + 0x138,lVar12 + 0x100);
    local_50 = local_190;
    local_48 = uVar2;
    local_44 = iVar18;
    local_68 = 0;
    local_60 = 1;
    local_58 = 0;
    if ((char)local_1c0[2] != '\0') {
      if ((bVar1 & iVar3 - 1U < 0xfffffffe) != 0) {
        *local_198 = 0x1b09;
        FUN_14030a814(local_c0);
        FUN_1400011d8(local_68,local_60,1,1);
        goto LAB_14033febf;
      }
      lVar12 = *local_1c0;
      if (*(longlong *)(lVar12 + 0x70) != -1) {
        lVar15 = *(longlong *)(lVar12 + 0x80);
        if (lVar15 == 0) {
          lVar11 = 1;
          lVar12 = 0;
        }
        else {
          uVar4 = *(undefined8 *)(lVar12 + 0x78);
          lVar11 = FUN_140361f10(0,lVar15);
          if (lVar11 == 0) {
            FUN_14046a627(1,lVar15);
                    /* WARNING: Does not return */
            pcVar6 = (code *)invalidInstructionException();
            (*pcVar6)();
          }
          FUN_140469a10(lVar11,uVar4,lVar15);
          lVar12 = lVar15;
        }
        FUN_1400011d8(0,1,1,1);
        local_68 = lVar12;
        local_60 = lVar11;
        local_58 = lVar15;
      }
    }
    lVar12 = *(longlong *)(param_2 + 0x28);
    lVar15 = *(longlong *)(param_2 + 0x30);
    lVar11 = *(longlong *)(lVar15 + 0x10);
    if (*param_2 == '\x01') {
      cStack_1a7 = param_2[0x11];
      local_1b8 = *(int *)(param_2 + 1) << 8;
      uStack_1b4._1_3_ = (undefined3)*(undefined4 *)(param_2 + 5);
      uStack_1b4 = CONCAT31(uStack_1b4._1_3_,(char)((uint)*(int *)(param_2 + 1) >> 0x18));
      uStack_1b0._1_3_ = (undefined3)*(undefined4 *)(param_2 + 9);
      uStack_1b0 = CONCAT31(uStack_1b0._1_3_,(char)((uint)*(undefined4 *)(param_2 + 5) >> 0x18));
      uStack_1ac._1_3_ = (undefined3)*(undefined4 *)(param_2 + 0xd);
      uStack_1ac = CONCAT31(uStack_1ac._1_3_,(char)((uint)*(undefined4 *)(param_2 + 9) >> 0x18));
      local_1a8 = (undefined1)((uint)*(undefined4 *)(param_2 + 0xd) >> 0x18);
      uVar8 = 1;
    }
    else {
      if (*(longlong *)(param_2 + 8) == -1) {
        local_188 = (ushort *)0xffffffffffffffff;
        uStack_180 = *(undefined8 *)(param_2 + 0x10);
        local_178 = *(undefined1 **)(param_2 + 0x18);
      }
      else {
        FUN_140004610(&local_188);
      }
      local_1a0 = local_178;
      uStack_1b0 = SUB84(local_188,0);
      uStack_1ac = (undefined4)((ulonglong)local_188 >> 0x20);
      local_1a8 = (undefined1)uStack_180;
      cStack_1a7 = (char)((ulonglong)uStack_180 >> 8);
      uStack_1a6 = (undefined6)((ulonglong)uStack_180 >> 0x10);
      uVar8 = 0;
    }
    local_1b8 = CONCAT31(local_1b8._1_3_,uVar8);
    puVar16 = local_c0;
    puVar17 = &local_188;
    for (lVar13 = 0x10; lVar13 != 0; lVar13 = lVar13 + -1) {
      *puVar17 = *(undefined8 *)puVar16;
      puVar16 = puVar16 + 4;
      puVar17 = puVar17 + 1;
    }
    (**(code **)(lVar15 + 0x48))(lVar12 + (lVar11 - 1U & 0xfffffffffffffff0) + 0x10);
    *(undefined1 *)local_198 = 0xff;
    lVar12 = 0;
    do {
      local_108[lVar12] = 0;
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0x40);
  }
  else {
    *(undefined1 *)param_1 = 0xe;
LAB_14033febf:
    lVar12 = 0;
    do {
      local_108[lVar12] = 0;
      lVar12 = lVar12 + 1;
    } while (lVar12 != 0x40);
  }
  return;
}


