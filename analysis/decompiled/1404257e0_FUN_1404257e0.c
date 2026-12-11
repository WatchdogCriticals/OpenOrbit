// FUN_1404257e0 @ 1404257e0 size=728

void FUN_1404257e0(undefined1 *param_1,char *param_2)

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
  undefined8 local_100;
  undefined8 uStack_f8;
  longlong local_f0;
  char local_e8;
  undefined4 uStack_e7;
  undefined4 uStack_e3;
  undefined4 uStack_df;
  undefined2 uStack_db;
  undefined1 uStack_d9;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  char *local_c8;
  char *local_c0;
  undefined8 local_b8;
  char *local_b0;
  undefined4 *local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined1 uStack_7c;
  undefined2 uStack_7b;
  undefined1 uStack_79;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 **local_68;
  undefined1 *local_60;
  
  if (*param_2 == '\x0e') {
    uVar2 = *(undefined8 *)(param_2 + 8);
    pcVar3 = *(char **)(param_2 + 0x10);
    lVar4 = *(longlong *)(param_2 + 0x18);
    if (lVar4 == 0) {
      lVar7 = 8;
      local_100 = 0;
    }
    else {
      lVar7 = FUN_140361f10(0,lVar4 * 8);
      local_100 = lVar4;
      if (lVar7 == 0) {
        FUN_14046a627(8,lVar4 * 8);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
    }
    pcVar8 = pcVar3 + lVar4 * 0x20;
    local_f0 = 0;
    uStack_f8 = lVar7;
    local_c8 = pcVar3;
    local_b8 = uVar2;
    local_b0 = pcVar8;
    if (lVar4 == 0) {
      local_c0 = pcVar3;
      FUN_1404214c2();
      *(longlong *)(param_1 + 0x18) = local_f0;
      *(longlong *)(param_1 + 8) = local_100;
      *(longlong *)(param_1 + 0x10) = uStack_f8;
      *param_1 = 0xff;
      return;
    }
    do {
      lVar4 = local_f0;
      pcVar10 = pcVar3 + 0x20;
      cVar1 = *pcVar3;
      local_c0 = pcVar10;
      if (cVar1 == -1) goto LAB_14042596c;
      uStack_e7 = *(undefined4 *)(pcVar3 + 1);
      uStack_e3 = *(undefined4 *)(pcVar3 + 5);
      uVar2 = *(undefined8 *)(pcVar3 + 1);
      uStack_df = *(undefined4 *)(pcVar3 + 9);
      uVar6 = *(undefined4 *)(pcVar3 + 0xd);
      uStack_d4 = *(undefined4 *)(pcVar3 + 0x14);
      uStack_d0 = *(undefined4 *)(pcVar3 + 0x18);
      uStack_cc = *(undefined4 *)(pcVar3 + 0x1c);
      uStack_db = (undefined2)uVar6;
      uStack_d9 = (undefined1)((uint)uVar6 >> 0x10);
      uStack_d8._1_3_ = (undefined3)((uint)*(undefined4 *)(pcVar3 + 0x10) >> 8);
      uStack_d8._0_1_ = (undefined1)((uint)uVar6 >> 0x18);
      local_e8 = cVar1;
      if (cVar1 != '\b') {
        uStack_78 = uStack_d8;
        local_88 = CONCAT31((int3)uVar2,cVar1);
        uStack_84 = (undefined4)((ulonglong)uVar2 >> 0x18);
        uStack_80._0_1_ = (undefined1)((ulonglong)uVar2 >> 0x38);
        uStack_80._1_3_ = (undefined3)uStack_df;
        uStack_7c = (undefined1)((uint)uStack_df >> 0x18);
        uStack_7b = uStack_db;
        uStack_79 = uStack_d9;
        local_68 = &local_a8;
        local_60 = &LAB_140420bda;
        local_a8 = &local_88;
        uStack_74 = uStack_d4;
        uStack_70 = uStack_d0;
        uStack_6c = uStack_cc;
        FUN_140004220(&local_a0,&DAT_1405755a7);
        FUN_140421266(&local_88);
        *(undefined4 *)(param_1 + 0x10) = local_98;
        *(undefined4 *)(param_1 + 0x14) = uStack_94;
        *(undefined4 *)(param_1 + 0x18) = uStack_90;
        *(undefined4 *)(param_1 + 0x1c) = uStack_8c;
        *param_1 = 4;
        *(undefined8 *)(param_1 + 8) = local_a0;
        FUN_1404214c2();
        FUN_1400011d8(local_100,lVar7,8,8);
        return;
      }
      uStack_e3._3_1_ = (undefined1)((uint)uStack_e3 >> 0x18);
      uVar2 = CONCAT17(uStack_d9,CONCAT25(uStack_db,CONCAT41(uStack_df,uStack_e3._3_1_)));
      FUN_140421266(&local_e8);
      if (lVar4 == local_100) {
        FUN_1400b7e17(&local_100);
        lVar7 = uStack_f8;
      }
      *(undefined8 *)(lVar7 + lVar4 * 8) = uVar2;
      local_f0 = lVar4 + 1;
      pcVar9 = pcVar3 + 0x20;
      pcVar3 = pcVar10;
    } while (pcVar9 != pcVar8);
    local_c0 = pcVar8;
LAB_14042596c:
    cVar1 = *param_2;
    FUN_1404214c2();
    *(longlong *)(param_1 + 0x18) = local_f0;
    *(undefined4 *)(param_1 + 8) = (undefined4)local_100;
    *(undefined4 *)(param_1 + 0xc) = local_100._4_4_;
    *(undefined4 *)(param_1 + 0x10) = (undefined4)uStack_f8;
    *(undefined4 *)(param_1 + 0x14) = uStack_f8._4_4_;
    *param_1 = 0xff;
  }
  else {
    local_88 = SUB84(param_2,0);
    uStack_84 = (undefined4)((ulonglong)param_2 >> 0x20);
    uStack_80 = 0x400c009f;
    uStack_7c = 1;
    uStack_7b = 0;
    uStack_79 = 0;
    FUN_140004220(&local_e8,&DAT_140575528,&local_88);
    uStack_84 = CONCAT13(local_e8,(undefined3)uStack_84);
    uStack_7c = (undefined1)uStack_e3;
    uStack_7b = (undefined2)((uint)uStack_e3 >> 8);
    uStack_74._0_3_ =
         (undefined3)
         (CONCAT17(uStack_d9,CONCAT25(uStack_db,CONCAT41(uStack_df,uStack_e3._3_1_))) >> 0x28);
    uStack_74._3_1_ = (undefined1)uStack_d8;
    uStack_70 = (undefined4)(CONCAT44(uStack_d4,uStack_d8) >> 8);
    uStack_6c._0_3_ = (undefined3)((uint)uStack_d4 >> 8);
    *param_1 = 4;
    *(undefined4 *)(param_1 + 1) = local_88;
    *(undefined4 *)(param_1 + 5) = uStack_84;
    *(undefined4 *)(param_1 + 9) = uStack_e7;
    *(undefined4 *)(param_1 + 0xd) = uStack_e3;
    *(ulonglong *)(param_1 + 0x10) =
         CONCAT35((undefined3)uStack_74,CONCAT41(uStack_df,uStack_e3._3_1_));
    *(ulonglong *)(param_1 + 0x18) =
         CONCAT35((undefined3)uStack_6c,CONCAT41(uStack_70,uStack_74._3_1_));
    cVar1 = *param_2;
    uStack_79 = uStack_e3._3_1_;
  }
  if (cVar1 != '\x0e') {
    FUN_140421266(param_2);
  }
  return;
}


