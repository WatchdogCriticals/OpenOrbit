// FUN_14042708f @ 14042708f size=733

void FUN_14042708f(undefined1 *param_1,char *param_2)

{
  char cVar1;
  undefined8 uVar2;
  char *pcVar3;
  longlong lVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  longlong lVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 local_108;
  undefined8 uStack_100;
  longlong local_f8;
  char local_f0;
  undefined1 uStack_ef;
  undefined2 uStack_ee;
  undefined4 uStack_ec;
  undefined1 uStack_e8;
  undefined4 uStack_e7;
  undefined2 uStack_e3;
  undefined1 uStack_e1;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  char *local_d0;
  char *local_c8;
  undefined8 local_c0;
  char *local_b8;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined4 *local_90;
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
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  if (*param_2 == '\x0e') {
    uVar2 = *(undefined8 *)(param_2 + 8);
    pcVar3 = *(char **)(param_2 + 0x10);
    lVar4 = *(longlong *)(param_2 + 0x18);
    if (lVar4 == 0) {
      lVar9 = 2;
      local_108 = 0;
    }
    else {
      lVar9 = FUN_140361f10(0,lVar4 * 2);
      local_108 = lVar4;
      if (lVar9 == 0) {
        FUN_14046a627(2,lVar4 * 2);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
    }
    pcVar12 = pcVar3 + lVar4 * 0x20;
    local_f8 = 0;
    uStack_100 = lVar9;
    local_d0 = pcVar3;
    local_c0 = uVar2;
    local_b8 = pcVar12;
    if (lVar4 == 0) {
      local_c8 = pcVar3;
      FUN_1404214c2();
      *(longlong *)(param_1 + 0x18) = local_f8;
      *(longlong *)(param_1 + 8) = local_108;
      *(longlong *)(param_1 + 0x10) = uStack_100;
      *param_1 = 0xff;
      return;
    }
    do {
      lVar4 = local_f8;
      pcVar11 = pcVar3 + 0x20;
      cVar1 = *pcVar3;
      local_c8 = pcVar11;
      if (cVar1 == -1) goto LAB_140427210;
      uVar6 = *(undefined4 *)(pcVar3 + 1);
      uStack_e7 = *(undefined4 *)(pcVar3 + 9);
      uVar7 = *(undefined4 *)(pcVar3 + 0xd);
      uStack_dc = *(undefined4 *)(pcVar3 + 0x14);
      uStack_d8 = *(undefined4 *)(pcVar3 + 0x18);
      uStack_d4 = *(undefined4 *)(pcVar3 + 0x1c);
      uStack_ef = (undefined1)uVar6;
      uStack_ee = (undefined2)((uint)uVar6 >> 8);
      uVar8 = uStack_ee;
      uStack_ec._1_3_ = (undefined3)*(undefined4 *)(pcVar3 + 5);
      uStack_ec = CONCAT31(uStack_ec._1_3_,(char)((uint)uVar6 >> 0x18));
      uStack_e8 = (undefined1)((uint)*(undefined4 *)(pcVar3 + 5) >> 0x18);
      uStack_e3 = (undefined2)uVar7;
      uStack_e1 = (undefined1)((uint)uVar7 >> 0x10);
      uStack_e0._1_3_ = (undefined3)((uint)*(undefined4 *)(pcVar3 + 0x10) >> 8);
      uStack_e0._0_1_ = (undefined1)((uint)uVar7 >> 0x18);
      local_f0 = cVar1;
      if (cVar1 != '\x04') {
        uStack_78 = uStack_e0;
        local_88 = CONCAT31((int3)uVar6,cVar1);
        uStack_80 = CONCAT31((int3)uStack_e7,uStack_e8);
        uStack_7c = (undefined1)((uint)uStack_e7 >> 0x18);
        uStack_7b = uStack_e3;
        uStack_79 = uStack_e1;
        local_68 = &local_90;
        local_60 = &LAB_140420bda;
        local_90 = &local_88;
        uStack_84 = uStack_ec;
        uStack_74 = uStack_dc;
        uStack_70 = uStack_d8;
        uStack_6c = uStack_d4;
        FUN_140004220(&local_58,&DAT_140575656);
        local_a8 = local_58;
        uStack_a4 = uStack_54;
        uStack_a0 = uStack_50;
        uStack_9c = uStack_4c;
        local_98 = local_48;
        FUN_140421266(&local_88);
        *(undefined4 *)(param_1 + 0x10) = uStack_a0;
        *(undefined4 *)(param_1 + 0x14) = uStack_9c;
        *(undefined4 *)(param_1 + 0x18) = (undefined4)local_98;
        *(undefined4 *)(param_1 + 0x1c) = local_98._4_4_;
        *(undefined4 *)(param_1 + 4) = uStack_ac;
        *(undefined4 *)(param_1 + 8) = local_a8;
        *(undefined4 *)(param_1 + 0xc) = uStack_a4;
        *(undefined4 *)(param_1 + 0x10) = uStack_a0;
        *param_1 = 4;
        FUN_1404214c2();
        FUN_1400011d8(local_108,lVar9,2,2);
        return;
      }
      FUN_140421266(&local_f0);
      if (lVar4 == local_108) {
        FUN_140424369(&local_108);
        lVar9 = uStack_100;
      }
      *(undefined2 *)(lVar9 + lVar4 * 2) = uVar8;
      local_f8 = lVar4 + 1;
      pcVar10 = pcVar3 + 0x20;
      pcVar3 = pcVar11;
    } while (pcVar10 != pcVar12);
    local_c8 = pcVar12;
LAB_140427210:
    cVar1 = *param_2;
    FUN_1404214c2();
    *(longlong *)(param_1 + 0x18) = local_f8;
    *(undefined4 *)(param_1 + 8) = (undefined4)local_108;
    *(undefined4 *)(param_1 + 0xc) = local_108._4_4_;
    *(undefined4 *)(param_1 + 0x10) = (undefined4)uStack_100;
    *(undefined4 *)(param_1 + 0x14) = uStack_100._4_4_;
    *param_1 = 0xff;
  }
  else {
    local_88 = SUB84(param_2,0);
    uStack_84 = (undefined4)((ulonglong)param_2 >> 0x20);
    uStack_80 = 0x400c009f;
    uStack_7c = 1;
    uStack_7b = 0;
    uStack_79 = 0;
    FUN_140004220(&local_f0,&DAT_140575528,&local_88);
    uStack_84 = CONCAT13(local_f0,(undefined3)uStack_84);
    uStack_80 = (undefined4)
                (CONCAT44(uStack_ec,CONCAT22(uStack_ee,CONCAT11(uStack_ef,local_f0))) >> 8);
    uStack_7c = (undefined1)((uint)uStack_ec >> 8);
    uStack_7b = (undefined2)((uint)uStack_ec >> 0x10);
    uStack_74._0_3_ =
         (undefined3)(CONCAT17(uStack_e1,CONCAT25(uStack_e3,CONCAT41(uStack_e7,uStack_e8))) >> 0x28)
    ;
    uStack_74._3_1_ = (undefined1)uStack_e0;
    uStack_70 = (undefined4)(CONCAT44(uStack_dc,uStack_e0) >> 8);
    uStack_6c._0_3_ = (undefined3)((uint)uStack_dc >> 8);
    *param_1 = 4;
    *(undefined4 *)(param_1 + 1) = local_88;
    *(undefined4 *)(param_1 + 5) = uStack_84;
    *(undefined4 *)(param_1 + 9) = uStack_80;
    *(uint *)(param_1 + 0xd) = CONCAT13(uStack_e8,(int3)((uint)uStack_ec >> 8));
    *(ulonglong *)(param_1 + 0x10) = CONCAT35((undefined3)uStack_74,CONCAT41(uStack_e7,uStack_e8));
    *(ulonglong *)(param_1 + 0x18) =
         CONCAT35((undefined3)uStack_6c,CONCAT41(uStack_70,uStack_74._3_1_));
    cVar1 = *param_2;
  }
  if (cVar1 != '\x0e') {
    FUN_140421266(param_2);
  }
  return;
}


