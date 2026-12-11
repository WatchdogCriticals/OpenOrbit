// FUN_140427610 @ 140427610 size=704

void FUN_140427610(undefined1 *param_1,char *param_2)

{
  char cVar1;
  undefined8 uVar2;
  char *pcVar3;
  longlong lVar4;
  code *pcVar5;
  undefined4 uVar6;
  longlong lVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 local_f0;
  undefined8 uStack_e8;
  longlong local_e0;
  char local_d8;
  undefined4 uStack_d7;
  undefined4 uStack_d3;
  undefined4 uStack_cf;
  undefined2 uStack_cb;
  undefined1 uStack_c9;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  char *local_b8;
  char *local_b0;
  undefined8 local_a8;
  char *local_a0;
  undefined4 *local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined1 uStack_6c;
  undefined2 uStack_6b;
  undefined1 uStack_69;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 **local_50;
  undefined1 *local_48;
  
  if (*param_2 == '\x0e') {
    uVar2 = *(undefined8 *)(param_2 + 8);
    pcVar3 = *(char **)(param_2 + 0x10);
    lVar4 = *(longlong *)(param_2 + 0x18);
    if (lVar4 == 0) {
      lVar7 = 8;
      local_f0 = 0;
    }
    else {
      lVar7 = FUN_140361f10(0,lVar4 * 8);
      local_f0 = lVar4;
      if (lVar7 == 0) {
        FUN_14046a627(8,lVar4 * 8);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
    }
    pcVar8 = pcVar3 + lVar4 * 0x20;
    local_e0 = 0;
    uStack_e8 = lVar7;
    local_b8 = pcVar3;
    local_a8 = uVar2;
    local_a0 = pcVar8;
    if (lVar4 == 0) {
      local_b0 = pcVar3;
      FUN_1404214c2();
      *(longlong *)(param_1 + 0x18) = local_e0;
      *(longlong *)(param_1 + 8) = local_f0;
      *(longlong *)(param_1 + 0x10) = uStack_e8;
      *param_1 = 0xff;
      return;
    }
    do {
      lVar4 = local_e0;
      pcVar10 = pcVar3 + 0x20;
      cVar1 = *pcVar3;
      local_b0 = pcVar10;
      if (cVar1 == -1) goto LAB_14042778e;
      uStack_d7 = *(undefined4 *)(pcVar3 + 1);
      uStack_d3 = *(undefined4 *)(pcVar3 + 5);
      uVar2 = *(undefined8 *)(pcVar3 + 1);
      uStack_cf = *(undefined4 *)(pcVar3 + 9);
      uVar6 = *(undefined4 *)(pcVar3 + 0xd);
      uStack_c4 = *(undefined4 *)(pcVar3 + 0x14);
      uStack_c0 = *(undefined4 *)(pcVar3 + 0x18);
      uStack_bc = *(undefined4 *)(pcVar3 + 0x1c);
      uStack_cb = (undefined2)uVar6;
      uStack_c9 = (undefined1)((uint)uVar6 >> 0x10);
      uStack_c8._1_3_ = (undefined3)((uint)*(undefined4 *)(pcVar3 + 0x10) >> 8);
      uStack_c8._0_1_ = (undefined1)((uint)uVar6 >> 0x18);
      local_d8 = cVar1;
      if (cVar1 != '\x06') {
        uStack_68 = uStack_c8;
        local_78 = CONCAT31((int3)uVar2,cVar1);
        uStack_74 = (undefined4)((ulonglong)uVar2 >> 0x18);
        uStack_70._0_1_ = (undefined1)((ulonglong)uVar2 >> 0x38);
        uStack_70._1_3_ = (undefined3)uStack_cf;
        uStack_6c = (undefined1)((uint)uStack_cf >> 0x18);
        uStack_6b = uStack_cb;
        uStack_69 = uStack_c9;
        local_50 = &local_98;
        local_48 = &LAB_140420bda;
        local_98 = &local_78;
        uStack_64 = uStack_c4;
        uStack_60 = uStack_c0;
        uStack_5c = uStack_bc;
        FUN_140004220(&local_90,&DAT_1405756a6);
        FUN_140421266(&local_78);
        *(undefined4 *)(param_1 + 0x10) = local_88;
        *(undefined4 *)(param_1 + 0x14) = uStack_84;
        *(undefined4 *)(param_1 + 0x18) = uStack_80;
        *(undefined4 *)(param_1 + 0x1c) = uStack_7c;
        *param_1 = 4;
        *(undefined8 *)(param_1 + 8) = local_90;
        FUN_1404214c2();
        FUN_1400011d8(local_f0,lVar7,8,8);
        return;
      }
      uStack_d3._3_1_ = (undefined1)((uint)uStack_d3 >> 0x18);
      uVar2 = CONCAT17(uStack_c9,CONCAT25(uStack_cb,CONCAT41(uStack_cf,uStack_d3._3_1_)));
      FUN_140421266(&local_d8);
      if (lVar4 == local_f0) {
        FUN_1400b7e17(&local_f0);
        lVar7 = uStack_e8;
      }
      *(undefined8 *)(lVar7 + lVar4 * 8) = uVar2;
      local_e0 = lVar4 + 1;
      pcVar9 = pcVar3 + 0x20;
      pcVar3 = pcVar10;
    } while (pcVar9 != pcVar8);
    local_b0 = pcVar8;
LAB_14042778e:
    cVar1 = *param_2;
    FUN_1404214c2();
    *(longlong *)(param_1 + 0x18) = local_e0;
    *(undefined4 *)(param_1 + 8) = (undefined4)local_f0;
    *(undefined4 *)(param_1 + 0xc) = local_f0._4_4_;
    *(undefined4 *)(param_1 + 0x10) = (undefined4)uStack_e8;
    *(undefined4 *)(param_1 + 0x14) = uStack_e8._4_4_;
    *param_1 = 0xff;
  }
  else {
    local_78 = SUB84(param_2,0);
    uStack_74 = (undefined4)((ulonglong)param_2 >> 0x20);
    uStack_70 = 0x400c009f;
    uStack_6c = 1;
    uStack_6b = 0;
    uStack_69 = 0;
    FUN_140004220(&local_d8,&DAT_140575528,&local_78);
    uStack_74 = CONCAT13(local_d8,(undefined3)uStack_74);
    uStack_6c = (undefined1)uStack_d3;
    uStack_6b = (undefined2)((uint)uStack_d3 >> 8);
    uStack_64._0_3_ =
         (undefined3)
         (CONCAT17(uStack_c9,CONCAT25(uStack_cb,CONCAT41(uStack_cf,uStack_d3._3_1_))) >> 0x28);
    uStack_64._3_1_ = (undefined1)uStack_c8;
    uStack_60 = (undefined4)(CONCAT44(uStack_c4,uStack_c8) >> 8);
    uStack_5c._0_3_ = (undefined3)((uint)uStack_c4 >> 8);
    *param_1 = 4;
    *(undefined4 *)(param_1 + 1) = local_78;
    *(undefined4 *)(param_1 + 5) = uStack_74;
    *(undefined4 *)(param_1 + 9) = uStack_d7;
    *(undefined4 *)(param_1 + 0xd) = uStack_d3;
    *(ulonglong *)(param_1 + 0x10) =
         CONCAT35((undefined3)uStack_64,CONCAT41(uStack_cf,uStack_d3._3_1_));
    *(ulonglong *)(param_1 + 0x18) =
         CONCAT35((undefined3)uStack_5c,CONCAT41(uStack_60,uStack_64._3_1_));
    cVar1 = *param_2;
    uStack_69 = uStack_d3._3_1_;
  }
  if (cVar1 != '\x0e') {
    FUN_140421266(param_2);
  }
  return;
}


