// FUN_1402e2327 @ 1402e2327 size=1003

undefined8 * FUN_1402e2327(undefined8 *param_1,undefined8 **param_2,undefined8 *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  byte bVar5;
  undefined1 uVar6;
  uint uVar7;
  undefined8 **ppuVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined **ppuVar13;
  undefined *puVar14;
  undefined8 **ppuVar15;
  undefined8 uVar16;
  undefined8 unaff_RBX;
  uint uVar17;
  uint uVar18;
  undefined8 *puVar19;
  undefined8 **ppuVar20;
  bool bVar21;
  undefined8 **local_e8;
  undefined8 **ppuStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined8 **local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 *local_50;
  code *local_48;
  
  if (*(char *)(param_2 + 3) == '\0') {
    puVar11 = *param_2;
    local_70 = param_2[1];
    ppuVar15 = param_2;
    local_80 = param_3;
    local_78 = param_1;
    ppuVar8 = (undefined8 **)FUN_1403f7419(&PTR_s____cargo_registry_src_index_crat_1404c2808);
    do {
      lVar4 = DAT_1405c9628;
      LOCK();
      lVar1 = DAT_1405c9628 + 1;
      UNLOCK();
      bVar21 = DAT_1405c9628 == 0;
      DAT_1405c9628 = lVar1;
    } while (bVar21);
    ppuVar20 = ppuVar15 + 0x78;
    if (((ulonglong)ppuVar8 & 1) == 0) {
      ppuVar20 = ppuVar15 + 0x59;
    }
    uVar9 = (ulonglong)(uint)((int)ppuVar8 << 8);
    plVar2 = *(longlong **)((longlong)ppuVar15 + uVar9 + 0x210);
    local_e8 = ppuVar8;
    ppuStack_e0 = ppuVar15;
    local_88 = param_2;
    if (plVar2 != (longlong *)0x0) {
      LOCK();
      lVar1 = *plVar2;
      *plVar2 = *plVar2 + 1;
      UNLOCK();
      if (*plVar2 == 0 || SCARRY8(lVar1,1) != *plVar2 < 0) {
LAB_1402e23f3:
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      unaff_RBX = *(undefined8 *)((longlong)ppuVar15 + (uVar9 | 0x210) + 8);
      LOCK();
      lVar1 = *plVar2;
      *plVar2 = *plVar2 + 1;
      UNLOCK();
      if (*plVar2 == 0 || SCARRY8(lVar1,1) != *plVar2 < 0) goto LAB_1402e23f3;
    }
    local_b8 = (undefined8 **)0x0;
    uStack_b0 = (code *)0x0;
    local_a8 = 0;
    uVar9 = FUN_140361f10(0,0x180);
    if (uVar9 == 0) {
      uVar10 = 0x80;
      uVar16 = 0x100;
      goto LAB_1402e26c6;
    }
    uVar12 = uVar9 & 0xffffffffffffff80;
    puVar19 = (undefined8 *)(uVar12 + 0x80);
    *(ulonglong *)(uVar12 + 0x78) = uVar9;
    *(undefined8 *)(uVar12 + 0x80) = 0xcc;
    *(undefined8 *)(uVar12 + 0x88) = 0;
    *(undefined ***)(uVar12 + 0x90) = &PTR_FUN_1404c2060;
    *(undefined8 *)(uVar12 + 0x98) = 0;
    *(longlong **)(uVar12 + 0xa0) = plVar2;
    *(undefined8 *)(uVar12 + 0xa8) = unaff_RBX;
    *(longlong *)(uVar12 + 0xb0) = lVar4;
    *(undefined4 *)(uVar12 + 0xb8) = 0;
    *(undefined8 **)(uVar12 + 0xc0) = puVar11;
    *(undefined8 **)(uVar12 + 200) = local_70;
    *(int *)(uVar12 + 0xe8) = (int)local_b8;
    *(undefined4 *)(uVar12 + 0xec) = local_b8._4_4_;
    *(undefined4 *)(uVar12 + 0xf0) = (undefined4)uStack_b0;
    *(undefined4 *)(uVar12 + 0xf4) = uStack_b0._4_4_;
    *(undefined4 *)(uVar12 + 0xf8) = (undefined4)local_a8;
    *(undefined4 *)(uVar12 + 0xfc) = local_a8._4_4_;
    *(undefined4 *)(uVar12 + 0x100) = uStack_a0;
    *(undefined4 *)(uVar12 + 0x104) = uStack_9c;
    *(longlong **)(uVar12 + 0x108) = plVar2;
    *(undefined8 *)(uVar12 + 0x110) = unaff_RBX;
    puVar11 = puVar19;
    bVar5 = FUN_1403f0365(ppuVar20,puVar19,&local_e8);
    if ((puVar11 != (undefined8 *)0x0 & bVar5) == 1) {
      local_b8 = &local_50;
      ppuVar15 = (undefined8 **)&local_b8;
      uStack_b0 = FUN_14001fa50;
      puVar14 = &DAT_14056852d;
      ppuVar13 = &PTR_s____cargo_registry_src_index_crat_1404c2808;
      local_50 = puVar11;
      goto LAB_1402e26f1;
    }
    FUN_1403f1a29(ppuVar8,ppuVar15);
    local_88[2] = puVar19;
    param_2 = local_88;
    param_3 = local_80;
    param_1 = local_78;
  }
  else {
    if (*(char *)(param_2 + 3) != '\x03') {
      FUN_14046c400(&PTR_s____cargo_registry_src_index_crat_140549168);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    puVar19 = param_2[2];
  }
  uVar10 = *param_3;
  local_b8 = (undefined8 **)0x2;
  uVar7 = FUN_1403f6d7e(uVar10);
  if ((char)uVar7 == '\x02') {
    uVar18 = 0;
LAB_1402e252a:
    (**(code **)(puVar19[2] + 0x18))(puVar19,&local_b8,uVar10);
    uVar17 = 0;
    if ((int)local_b8 == 2) {
      uVar17 = uVar18 & 0xff;
    }
    local_e8 = local_b8;
    ppuStack_e0 = (undefined8 **)uStack_b0;
    local_d8 = (undefined4)local_a8;
    uStack_d4 = local_a8._4_4_;
    uStack_d0 = uStack_a0;
    uStack_cc = uStack_9c;
    local_c8 = local_98;
    FUN_1403f9c69(uVar17,uVar7);
    if (local_e8 != (undefined8 **)0x2) {
      if (local_e8 == (undefined8 **)0x1) {
        local_b8 = ppuStack_e0;
        uStack_b0 = (code *)CONCAT44(uStack_d4,local_d8);
        local_a8 = CONCAT44(uStack_cc,uStack_d0);
        if ((undefined8 **)uStack_b0 != (undefined8 **)0x0) {
          ppuVar15 = &local_50;
          local_48 = FUN_1403f8eb1;
          puVar14 = &DAT_1404c216f;
          ppuVar13 = &PTR_s____cargo_registry_src_index_crat_1404c2190;
          local_50 = &local_b8;
LAB_1402e26f1:
          FUN_14046bfb0(puVar14,ppuVar15,ppuVar13);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        uVar10 = FUN_14003614f(&ppuStack_e0);
LAB_1402e25dd:
        ppuVar15 = (undefined8 **)0x0;
      }
      else {
        uVar10 = CONCAT44(uStack_d4,local_d8);
        if (ppuStack_e0 == (undefined8 **)0x0) goto LAB_1402e25dd;
        local_68 = uStack_d0;
        uStack_64 = uStack_cc;
        uStack_60 = (undefined4)local_c8;
        uStack_5c = local_c8._4_4_;
        ppuVar15 = ppuStack_e0;
      }
      FUN_14003ab3c(param_2 + 2);
      plVar2 = param_2[2];
      LOCK();
      lVar1 = *plVar2;
      if (lVar1 == 0xcc) {
        *plVar2 = 0x84;
      }
      UNLOCK();
      if (lVar1 != 0xcc) {
        (**(code **)(plVar2[2] + 0x20))();
      }
      if (ppuVar15 == (undefined8 **)0x0) {
        puVar11 = (undefined8 *)FUN_140361f10(0,8);
        if (puVar11 == (undefined8 *)0x0) {
          uVar10 = 8;
          uVar16 = 8;
          goto LAB_1402e26c6;
        }
        *puVar11 = uVar10;
        uVar10 = 1;
        ppuVar13 = &PTR_LAB_140548ac8;
      }
      else {
        puVar11 = (undefined8 *)FUN_140361f10(0);
        if (puVar11 == (undefined8 *)0x0) {
          uVar10 = 8;
          uVar16 = 0x20;
LAB_1402e26c6:
          FUN_14046a644(uVar10,uVar16);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        *puVar11 = ppuVar15;
        puVar11[1] = uVar10;
        puVar11[2] = CONCAT44(uStack_64,local_68);
        puVar11[3] = CONCAT44(uStack_5c,uStack_60);
        ppuVar13 = &PTR_LAB_140548a70;
        uVar10 = 0;
      }
      *param_1 = uVar10;
      param_1[1] = puVar11;
      param_1[2] = ppuVar13;
      uVar6 = 1;
      goto LAB_1402e2668;
    }
  }
  else if ((uVar7 & 1) == 0) {
    uVar18 = uVar7 >> 8;
    uVar7 = uVar7 >> 0x10;
    goto LAB_1402e252a;
  }
  *param_1 = 2;
  uVar6 = 3;
LAB_1402e2668:
  *(undefined1 *)(param_2 + 3) = uVar6;
  return param_1;
}


