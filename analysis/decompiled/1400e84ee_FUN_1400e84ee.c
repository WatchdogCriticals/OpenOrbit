// FUN_1400e84ee @ 1400e84ee size=3505

void FUN_1400e84ee(longlong param_1)

{
  longlong *plVar1;
  longlong **pplVar2;
  code *pcVar3;
  longlong ***ppplVar4;
  undefined1 uVar5;
  int iVar6;
  char cVar7;
  longlong lVar8;
  longlong ***ppplVar9;
  undefined **ppuVar10;
  uint uVar11;
  char *pcVar12;
  longlong ***ppplVar13;
  longlong ***ppplVar14;
  longlong ***ppplVar15;
  ushort uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  bool bVar19;
  undefined8 in_stack_fffffffffffff2a8;
  undefined4 uVar20;
  longlong ***local_d48;
  int local_d40;
  undefined1 local_d31;
  longlong ***local_d30;
  longlong ***local_d28;
  longlong **local_d20;
  undefined4 local_d18;
  undefined4 uStack_d14;
  undefined4 uStack_d10;
  undefined4 uStack_d0c;
  undefined4 local_d08;
  undefined4 local_cf8;
  undefined4 uStack_cf4;
  undefined4 uStack_cf0;
  undefined4 uStack_cec;
  longlong ***local_ce8;
  longlong lStack_ce0;
  undefined8 local_cd8;
  undefined4 local_cc8;
  undefined4 uStack_cc4;
  undefined4 uStack_cc0;
  undefined4 uStack_cbc;
  undefined4 local_cb8;
  undefined4 local_ca8;
  undefined4 uStack_ca4;
  undefined4 uStack_ca0;
  undefined4 uStack_c9c;
  undefined4 local_c98;
  longlong ***local_c90;
  char local_c88;
  undefined1 local_c87;
  ushort local_c86;
  int local_c84;
  undefined4 local_c80;
  undefined4 uStack_c7c;
  undefined4 uStack_c78;
  undefined4 uStack_c74;
  longlong ***local_c70;
  longlong local_c68;
  undefined8 uStack_c60;
  char local_c58;
  undefined1 local_c57;
  ushort local_c56;
  int local_c54;
  longlong ***local_c50;
  longlong ***ppplStack_c48;
  longlong ***local_c40;
  longlong ***local_a48;
  undefined8 local_a40;
  undefined8 local_a38;
  undefined8 uStack_a30;
  longlong ***local_a28;
  longlong lStack_a20;
  undefined8 local_a18;
  longlong ***local_830;
  undefined8 local_828;
  undefined8 uStack_820;
  longlong ***local_818;
  longlong ***local_810;
  undefined1 local_808 [488];
  undefined8 local_620;
  char local_618;
  undefined1 local_617;
  ushort local_616;
  int local_614;
  longlong ***local_610;
  longlong ***local_608;
  longlong ***local_600;
  longlong ***local_5f8;
  undefined **ppuStack_5f0;
  longlong ***local_5e8;
  longlong ***local_5e0;
  longlong ***local_5d8;
  undefined1 local_5d0 [504];
  undefined1 local_3d8 [336];
  longlong local_288;
  undefined8 local_280;
  longlong ***local_270;
  undefined1 local_268 [552];
  
  uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffff2a8 >> 0x20);
  if (*(char *)(param_1 + 0x1c30) == '\0') {
    FUN_140469a10(param_1 + 0xed8,param_1 + 0x188,0xd50);
  }
  else if (*(char *)(param_1 + 0x1c30) != '\x03') {
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2be0;
    goto LAB_1400e9296;
  }
  if (*(char *)(param_1 + 0x1c20) == '\0') {
    FUN_140084eba(&local_a48,param_1 + 0xed8);
    ppplVar9 = local_a28;
    ppplVar4 = uStack_a30;
    ppplVar15 = local_a38;
    ppplVar14 = local_a40;
    ppplVar13 = local_a48;
    local_d40 = local_a40._4_4_;
    if (local_a48 == (longlong ***)0xffffffffffffffff) {
      local_d48 = uStack_a30;
      local_d30 = (longlong ***)CONCAT71(local_d30._1_7_,local_a40._1_1_);
      ppplVar13 = local_a38;
      ppplVar14 = local_a28;
      cVar7 = (char)local_a40;
      uVar16 = local_a40._2_2_;
    }
    else {
      FUN_140469a10(local_808,&lStack_a20,0x140);
      uStack_820 = ppplVar15;
      local_818 = ppplVar4;
      local_810 = ppplVar9;
      local_830 = ppplVar13;
      local_828 = ppplVar14;
      FUN_1400e929f(&local_a48,param_1 + 0xed8);
      local_d30 = (longlong ***)CONCAT71(local_d30._1_7_,local_a40._1_1_);
      local_d40 = local_a40._4_4_;
      if (local_a48 == (longlong ***)0xffffffffffffffff) {
        local_d48 = uStack_a30;
        ppplVar13 = local_a38;
        ppplVar14 = local_a28;
        cVar7 = (char)local_a40;
        uVar16 = local_a40._2_2_;
      }
      else {
        FUN_140469a10(local_5d0,&lStack_a20,0x1f0);
        local_5e8 = local_a38;
        local_5e0 = uStack_a30;
        local_5d8 = local_a28;
        local_5f8 = local_a48;
        ppuStack_5f0 = (undefined **)
                       CONCAT44(local_a40._4_4_,
                                CONCAT22(local_a40._2_2_,CONCAT11(local_d30._0_1_,(char)local_a40)))
        ;
        local_a18 = 0;
        local_a48 = (longlong ***)0x1404f31e2;
        local_a40 = (longlong ***)&DAT_00000005;
        local_a38 = (longlong ***)0x1404ed71a;
        uStack_a30 = (longlong ***)0x3;
        ppplVar13 = (longlong ***)(param_1 + 0xed8);
        lVar8 = param_1 + 0x10d8;
        local_a28 = ppplVar13;
        lStack_a20 = lVar8;
        FUN_1400cf3d2(&local_c58,&local_a48);
        iVar6 = local_c54;
        if (local_c58 == -1) {
          local_a18 = 0;
          local_a48 = (longlong ***)0x1404f31e2;
          local_a40 = (longlong ***)&DAT_00000005;
          local_a38 = (longlong ***)0x14054fbc7;
          uStack_a30 = (longlong ***)&DAT_00000004;
          local_a28 = ppplVar13;
          lStack_a20 = lVar8;
          FUN_1400e92da(&local_c58);
          uVar5 = local_c57;
          if (local_c58 != -1) {
            local_d30 = (longlong ***)CONCAT71(local_d30._1_7_,local_c57);
            cVar7 = local_c58;
            goto LAB_1400e87ba;
          }
          local_a18 = 0;
          local_a48 = (longlong ***)0x1404f31e2;
          local_a40 = (longlong ***)&DAT_00000005;
          local_a38 = (longlong ***)0x1405469fc;
          uStack_a30 = (longlong ***)&DAT_00000006;
          local_a28 = ppplVar13;
          lStack_a20 = lVar8;
          FUN_1400b4172(&local_c58);
          ppplVar4 = local_c40;
          ppplVar15 = ppplStack_c48;
          ppplVar14 = local_c50;
          if (local_c58 == -1) {
            local_a18 = 0;
            local_a48 = (longlong ***)0x1404f31e2;
            local_a40 = (longlong ***)&DAT_00000005;
            local_a38 = (longlong ***)&DAT_1404f6ec4;
            uStack_a30 = (longlong ***)0x2;
            local_a28 = ppplVar13;
            lStack_a20 = lVar8;
            FUN_1400e9410(&local_c58);
            if (local_c58 == -1) {
              FUN_140469a10(param_1 + 0x10f0,&local_830,0x168);
              FUN_140469a10(param_1 + 0x1258,&local_5f8,0x218);
              *(int *)(param_1 + 0x14a0) = iVar6;
              *(undefined1 *)(param_1 + 0x14a5) = uVar5;
              *(longlong ****)(param_1 + 0x1470) = ppplVar14;
              *(longlong ****)(param_1 + 0x1478) = ppplVar15;
              *(longlong ****)(param_1 + 0x1480) = ppplVar4;
              *(longlong ****)(param_1 + 0x1488) = local_c50;
              *(longlong ****)(param_1 + 0x1490) = ppplStack_c48;
              *(longlong ****)(param_1 + 0x1498) = local_c40;
              *(undefined1 *)(param_1 + 0x14a4) = 0;
              FUN_140469a10(param_1 + 0x14a8,param_1 + 0x10f0,0x3b8);
              *(undefined1 *)(param_1 + 0x1c18) = 0;
              goto LAB_1400e8a11;
            }
            local_d40 = local_c54;
            local_d48 = ppplStack_c48;
            if (ppplVar14 != (longlong ***)0xffffffffffffffff) {
              FUN_1400011d8(ppplVar14,ppplVar15,1,1);
            }
            cVar7 = local_c58;
          }
          else {
            local_d40 = local_c54;
            local_d48 = ppplStack_c48;
            cVar7 = local_c58;
          }
          local_d30 = (longlong ***)CONCAT71(local_d30._1_7_,local_c57);
          ppplVar13 = local_c50;
          ppplVar14 = local_c40;
          uVar16 = local_c56;
        }
        else {
          local_d30 = (longlong ***)CONCAT71(local_d30._1_7_,local_c57);
          cVar7 = local_c58;
LAB_1400e87ba:
          local_d40 = local_c54;
          local_d48 = ppplStack_c48;
          ppplVar13 = local_c50;
          ppplVar14 = local_c40;
          uVar16 = local_c56;
        }
        FUN_1400849c3(&local_5f8);
      }
      FUN_140084d02(&local_830);
    }
    FUN_140085521(param_1 + 0xed8);
    uVar18 = 1;
    goto LAB_1400e910c;
  }
  if (*(char *)(param_1 + 0x1c20) != '\x03') {
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f6ec8;
    goto LAB_1400e9296;
  }
  if (*(char *)(param_1 + 0x1c18) == '\0') {
LAB_1400e8a11:
    FUN_140469a10(param_1 + 0x1860,param_1 + 0x14a8,0x3b8);
  }
  else if (*(char *)(param_1 + 0x1c18) != '\x03') {
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f2a70;
    goto LAB_1400e9296;
  }
  if ((*(byte *)(param_1 + 0x1c14) & 1) != 0) {
    ppuVar10 = &PTR_s____cargo_registry_src_index_crat_1404f3298;
LAB_1400e9296:
    FUN_14046c400(ppuVar10);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  FUN_140469a10(local_3d8,param_1 + 0x1860,0x168);
  FUN_140469a10(&local_5f8,param_1 + 0x19c8,0x218);
  ppplVar13 = (longlong ***)(ulonglong)*(uint *)(param_1 + 0x1c10);
  cVar7 = *(char *)(param_1 + 0x1c15);
  lVar8 = *(longlong *)(param_1 + 0x1be0);
  local_d40 = *(int *)(param_1 + 0x1bf8);
  local_d08 = *(undefined4 *)(param_1 + 0x1c0c);
  local_d18 = *(undefined4 *)(param_1 + 0x1bfc);
  uStack_d14 = *(undefined4 *)(param_1 + 0x1c00);
  uStack_d10 = *(undefined4 *)(param_1 + 0x1c04);
  uStack_d0c = *(undefined4 *)(param_1 + 0x1c08);
  if (lVar8 == -1) {
    ppplVar14 = *(longlong ****)(param_1 + 0x19c8);
    FUN_140469a10(&local_830,param_1 + 0x19d0,0x210);
LAB_1400e8b6b:
    FUN_140469a10(&local_c58,&local_830,0x210);
  }
  else {
    uVar18 = *(undefined8 *)(param_1 + 0x1be8);
    FUN_1400e95be(&local_a48,local_288 + 0x10,uVar18,*(undefined8 *)(param_1 + 0x1bf0));
    FUN_1400011d8(lVar8,uVar18,1,1);
    ppplVar14 = local_5f8;
    ppplVar15 = local_a48;
    FUN_140469a10(&local_830,&ppuStack_5f0,0x210);
    if (ppplVar15 == (longlong ***)0xfffffffffffffffe) goto LAB_1400e8b6b;
    FUN_140469a10(&local_c58,&local_a40,0x210);
    bVar19 = ppplVar14 != (longlong ***)0xffffffffffffffff;
    ppplVar14 = ppplVar15;
    if (bVar19) {
      FUN_1400849c3(&local_5f8);
    }
  }
  ppplVar15 = (longlong ***)0xffffffffffffffff;
  if (ppplVar14 != (longlong ***)0xffffffffffffffff) {
    pcVar12 = &local_c58;
    local_270 = ppplVar14;
    FUN_140469a10(local_268,pcVar12,0x210);
    uVar11 = (uint)pcVar12;
    lVar8 = FUN_140084c9d(local_280);
    uVar11 = uVar11 & 0xffffff01;
    if (cVar7 == '\x03') {
      FUN_1400e980b(&local_a48,*(undefined8 *)(lVar8 + 8),*(undefined8 *)(lVar8 + 0x10),ppplVar13);
      ppplVar13 = local_a40;
      if (local_a48 == (longlong ***)0xffffffffffffffff) {
        pplVar2 = local_a40[2];
        if (local_d40 != 2) {
          local_c98 = local_d08;
          local_ca8 = local_d18;
          uStack_ca4 = uStack_d14;
          uStack_ca0 = uStack_d10;
          uStack_c9c = uStack_d0c;
        }
        FUN_14010341b(&local_a48);
        ppplVar4 = local_a40;
        ppplVar14 = local_a48;
        LOCK();
        plVar1 = *pplVar2;
        *pplVar2 = (longlong *)((longlong)*pplVar2 + 1);
        UNLOCK();
        if (*pplVar2 == (longlong *)0x0 || SCARRY8((longlong)plVar1,1) != (longlong)*pplVar2 < 0) {
LAB_1400e929d:
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        local_d28 = local_a38;
        local_d30 = uStack_a30;
        ppplVar9 = (longlong ***)FUN_140361f10(0,0x248);
        if (ppplVar9 == (longlong ***)0x0) {
LAB_1400e9275:
          FUN_14046a644(8,0x248);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
        local_d20 = pplVar2 + 2;
        FUN_140469a10(ppplVar9,&local_270,0x218);
        ppplVar9[0x43] = (longlong **)ppplVar14;
        ppplVar9[0x44] = (longlong **)ppplVar4;
        *(int *)(ppplVar9 + 0x45) = local_d40;
        *(undefined4 *)((longlong)ppplVar9 + 0x22c) = local_ca8;
        *(undefined4 *)(ppplVar9 + 0x46) = uStack_ca4;
        *(undefined4 *)((longlong)ppplVar9 + 0x234) = uStack_ca0;
        *(undefined4 *)(ppplVar9 + 0x47) = uStack_c9c;
        *(undefined4 *)((longlong)ppplVar9 + 0x23c) = local_c98;
        ppplVar9[0x48] = pplVar2;
        local_a38 = (longlong ***)&PTR_FUN_1404f1b38;
        local_a48 = (longlong ***)CONCAT71(local_a48._1_7_,0x1d);
        local_a40 = ppplVar9;
        FUN_1403b46cb(&local_830,local_d20);
        ppplVar9 = local_830;
        ppplVar4 = local_d28;
        ppplVar14 = local_d30;
        if (local_830 == (longlong ***)0xffffffffffffffff) {
          cVar7 = FUN_1400ccc5e(local_d28,local_d30);
          if (cVar7 == '\0') {
            FUN_14007c641(ppplVar4,ppplVar14);
            LOCK();
            *ppplVar13 = (longlong **)((longlong)*ppplVar13 + -1);
            UNLOCK();
            if (*ppplVar13 == (longlong **)0x0) {
              FUN_1400e9939(ppplVar13);
            }
LAB_1400e923b:
            FUN_1400246e3(lVar8,uVar11);
            goto LAB_1400e8fc1;
          }
          ppplVar15 = (longlong ***)0x8000000000000010;
        }
        else {
          local_cf8 = (undefined4)local_828;
          uStack_cf4 = local_828._4_4_;
          uStack_cf0 = (undefined4)uStack_820;
          uStack_cec = uStack_820._4_4_;
          ppplVar15 = (longlong ***)&DAT_8000000000000000;
        }
        FUN_14007c641(ppplVar4,ppplVar14);
        LOCK();
        *ppplVar13 = (longlong **)((longlong)*ppplVar13 + -1);
        UNLOCK();
        if (*ppplVar13 == (longlong **)0x0) {
          FUN_1400e9939(ppplVar13);
        }
        goto LAB_1400e8fa6;
      }
LAB_1400e8d8a:
      local_cd8 = local_a18;
      local_ce8 = local_a28;
      lStack_ce0 = lStack_a20;
      local_cf8 = (undefined4)local_a38;
      uStack_cf4 = local_a38._4_4_;
      uStack_cf0 = (undefined4)uStack_a30;
      uStack_cec = uStack_a30._4_4_;
      ppplVar15 = local_a48;
      ppplVar13 = local_a40;
    }
    else {
      if (cVar7 == '\0') {
        FUN_1400e9725(&local_a48,*(undefined8 *)(lVar8 + 8),*(undefined8 *)(lVar8 + 0x10),ppplVar13)
        ;
        ppplVar13 = local_a40;
        if (local_a48 != (longlong ***)0xffffffffffffffff) goto LAB_1400e8d8a;
        pplVar2 = local_a40[2];
        if (local_d40 != 2) {
          local_cb8 = local_d08;
          local_cc8 = local_d18;
          uStack_cc4 = uStack_d14;
          uStack_cc0 = uStack_d10;
          uStack_cbc = uStack_d0c;
        }
        FUN_14010341b(&local_a48);
        ppplVar4 = local_a40;
        ppplVar14 = local_a48;
        LOCK();
        plVar1 = *pplVar2;
        *pplVar2 = (longlong *)((longlong)*pplVar2 + 1);
        UNLOCK();
        if (*pplVar2 == (longlong *)0x0 || SCARRY8((longlong)plVar1,1) != (longlong)*pplVar2 < 0)
        goto LAB_1400e929d;
        local_d28 = local_a38;
        local_d30 = uStack_a30;
        ppplVar9 = (longlong ***)FUN_140361f10(0,0x248);
        if (ppplVar9 == (longlong ***)0x0) goto LAB_1400e9275;
        local_d20 = pplVar2 + 2;
        FUN_140469a10(ppplVar9,&local_270,0x218);
        ppplVar9[0x43] = (longlong **)ppplVar14;
        ppplVar9[0x44] = (longlong **)ppplVar4;
        *(int *)(ppplVar9 + 0x45) = local_d40;
        *(undefined4 *)((longlong)ppplVar9 + 0x22c) = local_cc8;
        *(undefined4 *)(ppplVar9 + 0x46) = uStack_cc4;
        *(undefined4 *)((longlong)ppplVar9 + 0x234) = uStack_cc0;
        *(undefined4 *)(ppplVar9 + 0x47) = uStack_cbc;
        *(undefined4 *)((longlong)ppplVar9 + 0x23c) = local_cb8;
        ppplVar9[0x48] = pplVar2;
        local_a38 = (longlong ***)&PTR_FUN_1404f1b18;
        local_a48 = (longlong ***)CONCAT71(local_a48._1_7_,0x1d);
        local_a40 = ppplVar9;
        FUN_1403b46cb(&local_830,local_d20);
        ppplVar9 = local_830;
        ppplVar4 = local_d28;
        ppplVar14 = local_d30;
        if (local_830 == (longlong ***)0xffffffffffffffff) {
          cVar7 = FUN_1400ccc5e(local_d28,local_d30);
          if (cVar7 == '\0') {
            FUN_14007c641(ppplVar4,ppplVar14);
            LOCK();
            *ppplVar13 = (longlong **)((longlong)*ppplVar13 + -1);
            UNLOCK();
            if (*ppplVar13 == (longlong **)0x0) {
              FUN_1400e98f1(ppplVar13);
            }
            goto LAB_1400e923b;
          }
          ppplVar15 = (longlong ***)0x8000000000000010;
        }
        else {
          local_cf8 = (undefined4)local_828;
          uStack_cf4 = local_828._4_4_;
          uStack_cf0 = (undefined4)uStack_820;
          uStack_cec = uStack_820._4_4_;
          ppplVar15 = (longlong ***)&DAT_8000000000000000;
        }
        FUN_14007c641(ppplVar4,ppplVar14);
        LOCK();
        *ppplVar13 = (longlong **)((longlong)*ppplVar13 + -1);
        UNLOCK();
        if (*ppplVar13 == (longlong **)0x0) {
          FUN_1400e98f1(ppplVar13);
        }
LAB_1400e8fa6:
        FUN_1400246e3(lVar8,uVar11);
        ppplVar13 = ppplVar9;
        goto LAB_1400e8fc1;
      }
      ppplVar15 = (longlong ***)0x8000000000000027;
    }
    FUN_1400246e3(lVar8,uVar11);
    FUN_1400849c3(&local_270);
  }
LAB_1400e8fc1:
  uVar17 = param_1 + 0x1860;
  FUN_140084d02(local_3d8);
  *(undefined1 *)(param_1 + 0x1c14) = 1;
  FUN_1400e9981(uVar17);
  if (ppplVar15 == (longlong ***)0xffffffffffffffff) {
    FUN_14009f61f(&local_c90);
    uVar17 = (ulonglong)local_c86;
    if (local_c90 != (longlong ***)0xffffffffffffffff) {
      lStack_a20 = local_c68;
      local_a18 = uStack_c60;
      local_a38 = (longlong ***)CONCAT44(uStack_c7c,local_c80);
      uStack_a30 = (longlong ***)CONCAT44(uStack_c74,uStack_c78);
      local_a28 = local_c70;
      local_a48 = local_c90;
      local_a40 = (longlong ***)
                  CONCAT71(CONCAT43(local_c84,CONCAT21(local_c86,local_c87)),local_c88);
      goto LAB_1400e907f;
    }
    local_d40 = local_c84;
    local_d30 = (longlong ***)CONCAT71(local_d30._1_7_,local_c87);
    ppplVar13 = (longlong ***)CONCAT44(uStack_c7c,local_c80);
    local_d48 = (longlong ***)CONCAT44(uStack_c74,uStack_c78);
    uVar18 = 0;
    ppplVar14 = local_c70;
    cVar7 = local_c88;
    uVar16 = local_c86;
  }
  else {
    local_a38 = (longlong ***)CONCAT44(uStack_cf4,local_cf8);
    uStack_a30 = (longlong ***)CONCAT44(uStack_cec,uStack_cf0);
    local_a28 = local_ce8;
    lStack_a20 = lStack_ce0;
    local_a18 = local_cd8;
    local_a48 = ppplVar15;
    local_a40 = ppplVar13;
LAB_1400e907f:
    local_5f8 = (longlong ***)&local_830;
    local_830 = (longlong ***)0x0;
    local_828 = (longlong ***)0x1;
    uStack_820 = (longlong ***)0x0;
    local_5e8 = (longlong ***)0x60000020;
    ppuStack_5f0 = &PTR_DAT_140542088;
    cVar7 = FUN_1403be485();
    ppplVar14 = uStack_820;
    ppplVar13 = local_830;
    if (cVar7 != '\0') {
      FUN_14046c2c0("a Display implementation returned an error unexpectedly",0x37,&local_d31,
                    &DAT_14053ecc8,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140578000);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    local_d48 = local_828;
    FUN_1400827b6(&local_a48);
    uVar18 = 1;
    cVar7 = '\x03';
    uVar16 = (ushort)uVar17;
  }
  *(undefined1 *)(param_1 + 0x1c18) = 1;
  FUN_140085521(param_1 + 0xed8);
LAB_1400e910c:
  FUN_1400855b0(param_1 + 0x10d8);
  *(undefined1 *)(param_1 + 0x1c20) = 1;
  FUN_1400e99d3(param_1 + 0xed8);
  local_608 = local_d48;
  local_617 = local_d30._0_1_;
  local_614 = local_d40;
  local_620 = uVar18;
  local_618 = cVar7;
  local_616 = uVar16;
  local_610 = ppplVar13;
  local_600 = ppplVar14;
  FUN_140469a10(&local_a48,param_1,0x168);
  local_5e8 = *(longlong ****)(param_1 + 0x178);
  local_5f8 = *(longlong ****)(param_1 + 0x168);
  ppuStack_5f0 = *(undefined ***)(param_1 + 0x170);
  FUN_14009f6b9(&local_a48,*(undefined8 *)(param_1 + 0x180),&local_620,&local_5f8,
                CONCAT44(uVar20,*(undefined4 *)(param_1 + 0x1c28)),*(undefined4 *)(param_1 + 0x1c2c)
               );
  *(undefined1 *)(param_1 + 0x1c30) = 1;
  return;
}


