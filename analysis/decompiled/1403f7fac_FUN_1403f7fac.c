// FUN_1403f7fac @ 1403f7fac size=1397

void FUN_1403f7fac(undefined8 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  DWORD DVar4;
  HANDLE pvVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong *plVar15;
  ulonglong local_200;
  longlong *local_1f8;
  longlong local_1f0;
  longlong *local_1e8;
  longlong lStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined1 uStack_1a0;
  undefined4 uStack_19f;
  undefined4 uStack_19b;
  undefined8 uStack_197;
  undefined8 local_188;
  undefined1 uStack_180;
  undefined4 uStack_17f;
  undefined4 uStack_17b;
  undefined4 uStack_177;
  undefined4 uStack_173;
  undefined8 local_160;
  undefined8 local_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined8 local_140;
  longlong *local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  longlong *local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  longlong *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  longlong local_68;
  longlong *local_60;
  longlong *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if ((char)param_2[3] == '\0') {
    plVar12 = param_2;
    plVar9 = (longlong *)FUN_1403f6bfe();
    LOCK();
    lVar13 = *plVar9;
    *plVar9 = *plVar9 + 1;
    UNLOCK();
    if (*plVar9 == 0 || SCARRY8(lVar13,1) != *plVar9 < 0) goto LAB_1403f84f1;
    plVar7 = (longlong *)0x0;
    lVar13 = -1;
    plVar6 = plVar9;
    plVar15 = plVar9;
LAB_1403f80e7:
    local_b8 = (undefined4)local_108;
    uStack_b4 = local_108._4_4_;
    uStack_b0 = (undefined4)uStack_100;
    uStack_ac = uStack_100._4_4_;
    local_c8 = (undefined4)local_118;
    uStack_c4 = local_118._4_4_;
    uStack_c0 = (undefined4)uStack_110;
    uStack_bc = uStack_110._4_4_;
    local_d8 = (undefined4)local_128;
    uStack_d4 = local_128._4_4_;
    uStack_d0 = (undefined4)uStack_120;
    uStack_cc = uStack_120._4_4_;
    local_e8 = local_138;
    uStack_e0 = uStack_130;
    local_188 = local_1a8;
    uStack_180 = uStack_1a0;
    uStack_17f = uStack_19f;
    uStack_17b = uStack_19b;
    uStack_177 = (undefined4)uStack_197;
    uStack_173 = uStack_197._4_4_;
    if (*(char *)((longlong)param_2 + 0x19) == '\x01') {
      param_4 = FUN_1403646e0();
      uVar11 = SUB84(plVar12,0);
      plVar12 = (longlong *)FUN_140361f10(0,0x1860);
      if (plVar12 == (longlong *)0x0) {
        lVar8 = 8;
LAB_1403f8502:
        FUN_14046a627(lVar8);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      local_200 = 6;
      local_1f0 = 0;
      plVar14 = plVar12 + 0x81;
      lVar8 = 0;
      local_1f8 = plVar12;
      do {
        lVar2 = lVar8 + 1;
        FUN_14046a0b0(plVar14 + -0x81,0,0x400);
        plVar14[-1] = lVar8;
        *plVar14 = 0;
        plVar14 = plVar14 + 0x82;
        lVar8 = lVar2;
      } while (lVar2 != 6);
      local_1f0 = 6;
      if (6 < local_200) {
        lVar8 = FUN_140001364(&local_200,6,8,0x410);
        if (lVar8 != -1) goto LAB_1403f8502;
        if (local_1f0 != 6) {
          local_1e8 = local_1f8;
          lStack_1e0 = local_1f0;
          FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_1e8,
                        &PTR_FUN_140569120,&PTR_s____cargo_registry_src_index_crat_140569a58);
                    /* WARNING: Does not return */
          pcVar3 = (code *)invalidInstructionException();
          (*pcVar3)();
        }
      }
      local_f8 = 0;
      uStack_f0 = 0;
      uVar10 = 0;
      plVar12 = local_1f8;
    }
    else {
      uVar11 = 0xffffffff;
      uVar10 = 2;
    }
    param_1[9] = CONCAT44(uStack_b4,local_b8);
    param_1[10] = CONCAT44(uStack_ac,uStack_b0);
    param_1[7] = CONCAT44(uStack_c4,local_c8);
    param_1[8] = CONCAT44(uStack_bc,uStack_c0);
    param_1[5] = CONCAT44(uStack_d4,local_d8);
    param_1[6] = CONCAT44(uStack_cc,uStack_d0);
    param_1[3] = local_e8;
    param_1[4] = uStack_e0;
    param_1[0x14] = local_188;
    param_1[0x15] = CONCAT35((undefined3)uStack_17b,CONCAT41(uStack_17f,uStack_180));
    *(ulonglong *)((longlong)param_1 + 0xa9) = CONCAT44(uStack_17b,uStack_17f);
    *(ulonglong *)((longlong)param_1 + 0xb1) = CONCAT44(uStack_173,uStack_177);
    *param_1 = uVar10;
    param_1[1] = lVar13;
    param_1[2] = plVar15;
    param_1[0xb] = plVar7;
    *(undefined1 *)(param_1 + 0xc) = 0;
    param_1[0xd] = plVar7;
    param_1[0xe] = plVar6;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    *(undefined2 *)(param_1 + 0x11) = 0;
    param_1[0x12] = 0x10;
    param_1[0x13] = plVar9;
    *(undefined2 *)(param_1 + 0x18) = 0;
    param_1[0x19] = plVar12;
    param_1[0x1a] = 0;
    param_1[0x1b] = local_f8;
    param_1[0x1c] = uStack_f0;
    param_1[0x1d] = 0;
    *(undefined1 *)(param_1 + 0x1e) = 0;
    param_1[0x1f] = param_4;
    *(undefined4 *)(param_1 + 0x20) = uVar11;
  }
  else {
    lVar13 = param_2[2];
    lVar8 = *param_2;
    lVar2 = param_2[1];
    param_4 = 0;
    pvVar5 = CreateIoCompletionPort((HANDLE)0xffffffffffffffff,(HANDLE)0x0,0,0);
    if (pvVar5 == (HANDLE)0x0) {
      DVar4 = GetLastError();
      if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_1404e0dc0) {
        PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_1404e0dc0;
      }
      local_60 = (longlong *)((ulonglong)DVar4 << 0x20 | 2);
    }
    else {
      plVar6 = (longlong *)FUN_140361f10(0,0x18);
      if (plVar6 == (longlong *)0x0) {
        FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      *plVar6 = 1;
      plVar6[1] = 1;
      plVar6[2] = (longlong)pvVar5;
      LOCK();
      lVar1 = *plVar6;
      *plVar6 = *plVar6 + 1;
      UNLOCK();
      if (*plVar6 == 0 || SCARRY8(lVar1,1) != *plVar6 < 0) {
LAB_1403f84f1:
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      plVar7 = (longlong *)FUN_140361f10(0,0x70);
      if (plVar7 == (longlong *)0x0) {
        FUN_14046a644(8,0x70);
        goto LAB_1403f84f1;
      }
      *plVar7 = 1;
      plVar7[1] = 1;
      plVar7[2] = (longlong)plVar6;
      plVar7[3] = (longlong)plVar6;
      *(undefined2 *)(plVar7 + 4) = 0;
      plVar7[5] = 0;
      plVar7[6] = 8;
      plVar7[7] = 0;
      *(undefined2 *)(plVar7 + 8) = 0;
      plVar7[9] = 0;
      plVar7[10] = 8;
      plVar7[0xb] = 0;
      plVar7[0xc] = 0;
      *(undefined1 *)(plVar7 + 0xd) = 0;
      LOCK();
      lVar1 = *plVar6;
      *plVar6 = *plVar6 + 1;
      UNLOCK();
      if (*plVar6 == 0 || SCARRY8(lVar1,1) != *plVar6 < 0) goto LAB_1403f84f1;
      LOCK();
      lVar1 = *plVar7;
      *plVar7 = *plVar7 + 1;
      UNLOCK();
      if (*plVar7 == 0 || SCARRY8(lVar1,1) != *plVar7 < 0) goto LAB_1403f84f1;
      FUN_1400547cc(&local_68,lVar13);
      if (lVar8 == 0) {
        local_160 = 0xffffffffffffffff;
      }
      else {
        FUN_1400547cc(&local_160,lVar2);
      }
      local_1e8 = local_58;
      lStack_1e0 = uStack_50;
      local_1d8 = local_48;
      uStack_1d0 = local_160;
      local_1c8 = local_158;
      uStack_1c0 = local_150;
      uStack_1bc = uStack_14c;
      uStack_1b8 = uStack_148;
      uStack_1b4 = uStack_144;
      uStack_1b0 = local_140;
      plVar12 = (longlong *)&DAT_00000080;
      plVar9 = (longlong *)FUN_140361f10(0);
      if (plVar9 == (longlong *)0x0) {
        lVar8 = 8;
        goto LAB_1403f8502;
      }
      uStack_110 = CONCAT44(uStack_1bc,uStack_1c0);
      local_108 = CONCAT44(uStack_1b4,uStack_1b8);
      uStack_70 = uStack_1b0;
      local_88 = local_1c8;
      local_98 = local_1d8;
      uStack_90 = uStack_1d0;
      local_a8 = local_1e8;
      uStack_a0 = lStack_1e0;
      if (local_68 != -1) {
        uStack_100 = uStack_1b0;
        local_118 = local_1c8;
        local_128 = local_1d8;
        uStack_120 = uStack_1d0;
        local_138 = local_1e8;
        uStack_130 = lStack_1e0;
        local_1a8 = 0;
        uStack_1a0 = 0;
        uStack_19f = 0;
        uStack_19b = 0;
        uStack_197 = 0;
        lVar13 = local_68;
        plVar15 = local_60;
        uStack_80 = uStack_110;
        local_78 = local_108;
        if (local_68 != -2) goto LAB_1403f80e7;
      }
    }
    param_1[1] = local_60;
    *param_1 = 0xffffffffffffffff;
  }
  return;
}


