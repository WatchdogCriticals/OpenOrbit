// FUN_140426dc1 @ 140426dc1 size=718

void FUN_140426dc1(undefined1 *param_1,char *param_2)

{
  char cVar1;
  undefined8 uVar2;
  char *pcVar3;
  longlong lVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  longlong lVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 local_110;
  undefined8 uStack_108;
  longlong local_100;
  undefined1 *local_f8;
  char local_f0;
  undefined4 uStack_ef;
  undefined4 uStack_eb;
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
  undefined4 uStack_ae;
  undefined2 uStack_aa;
  undefined2 local_a8;
  undefined2 uStack_a6;
  undefined2 uStack_a4;
  undefined2 uStack_a2;
  undefined2 uStack_a0;
  undefined2 uStack_9e;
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
  undefined1 local_58 [12];
  undefined4 uStack_4c;
  undefined8 local_48;
  
  if (*param_2 == '\x0e') {
    uVar2 = *(undefined8 *)(param_2 + 8);
    pcVar3 = *(char **)(param_2 + 0x10);
    lVar4 = *(longlong *)(param_2 + 0x18);
    if (lVar4 == 0) {
      lVar8 = 1;
      local_110 = 0;
    }
    else {
      lVar8 = FUN_140361f10(0,lVar4);
      local_110 = lVar4;
      if (lVar8 == 0) {
        FUN_14046a627(1,lVar4);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
    }
    pcVar11 = pcVar3 + lVar4 * 0x20;
    local_100 = 0;
    uStack_108 = lVar8;
    local_d0 = pcVar3;
    local_c0 = uVar2;
    local_b8 = pcVar11;
    if (lVar4 == 0) {
      local_c8 = pcVar3;
      FUN_1404214c2();
      *(longlong *)(param_1 + 0x18) = local_100;
      *(longlong *)(param_1 + 8) = local_110;
      *(longlong *)(param_1 + 0x10) = uStack_108;
      *param_1 = 0xff;
      return;
    }
    local_f8 = param_1;
    do {
      lVar4 = local_100;
      pcVar10 = pcVar3 + 0x20;
      cVar1 = *pcVar3;
      local_c8 = pcVar10;
      if (cVar1 == -1) goto LAB_140426f38;
      uStack_ef = *(undefined4 *)(pcVar3 + 1);
      uStack_eb = *(undefined4 *)(pcVar3 + 5);
      uVar2 = *(undefined8 *)(pcVar3 + 1);
      uStack_e7 = *(undefined4 *)(pcVar3 + 9);
      uVar6 = *(undefined4 *)(pcVar3 + 0xd);
      uStack_dc = *(undefined4 *)(pcVar3 + 0x14);
      uStack_d8 = *(undefined4 *)(pcVar3 + 0x18);
      uStack_d4 = *(undefined4 *)(pcVar3 + 0x1c);
      uStack_e3 = (undefined2)uVar6;
      uStack_e1 = (undefined1)((uint)uVar6 >> 0x10);
      uStack_e0._1_3_ = (undefined3)((uint)*(undefined4 *)(pcVar3 + 0x10) >> 8);
      uStack_e0._0_1_ = (undefined1)((uint)uVar6 >> 0x18);
      local_f0 = cVar1;
      if (cVar1 != '\x03') {
        uStack_78 = uStack_e0;
        local_88 = CONCAT31((int3)uVar2,cVar1);
        uStack_84 = (undefined4)((ulonglong)uVar2 >> 0x18);
        uStack_80._0_1_ = (undefined1)((ulonglong)uVar2 >> 0x38);
        uStack_80._1_3_ = (undefined3)uStack_e7;
        uStack_7c = (undefined1)((uint)uStack_e7 >> 0x18);
        uStack_7b = uStack_e3;
        uStack_79 = uStack_e1;
        local_68 = &local_90;
        local_60 = &LAB_140420bda;
        local_90 = &local_88;
        uStack_74 = uStack_dc;
        uStack_70 = uStack_d8;
        uStack_6c = uStack_d4;
        FUN_140004220(local_58,&DAT_14057562f);
        local_a8 = local_58._0_2_;
        uStack_a6 = local_58._2_2_;
        uStack_a4 = local_58._4_2_;
        uStack_a2 = local_58._6_2_;
        uStack_a0 = local_58._8_2_;
        uStack_9e = local_58._10_2_;
        uStack_9c = uStack_4c;
        local_98 = local_48;
        FUN_140421266(&local_88);
        *(uint *)(local_f8 + 0x10) = CONCAT22(uStack_9e,uStack_a0);
        *(undefined4 *)(local_f8 + 0x14) = uStack_9c;
        *(undefined4 *)(local_f8 + 0x18) = (undefined4)local_98;
        *(undefined4 *)(local_f8 + 0x1c) = local_98._4_4_;
        *(undefined4 *)(local_f8 + 2) = uStack_ae;
        *(uint *)(local_f8 + 6) = CONCAT22(local_a8,uStack_aa);
        *(uint *)(local_f8 + 10) = CONCAT22(uStack_a4,uStack_a6);
        *(uint *)(local_f8 + 0xe) = CONCAT22(uStack_a0,uStack_a2);
        *local_f8 = 4;
        FUN_1404214c2();
        FUN_1400011d8(local_110,lVar8,1,1);
        return;
      }
      uVar7 = (undefined1)uStack_ef;
      FUN_140421266(&local_f0);
      if (lVar4 == local_110) {
        FUN_140324e16(&local_110);
        lVar8 = uStack_108;
      }
      *(undefined1 *)(lVar8 + lVar4) = uVar7;
      local_100 = lVar4 + 1;
      pcVar9 = pcVar3 + 0x20;
      pcVar3 = pcVar10;
    } while (pcVar9 != pcVar11);
    local_c8 = pcVar11;
LAB_140426f38:
    cVar1 = *param_2;
    FUN_1404214c2();
    *(longlong *)(local_f8 + 0x18) = local_100;
    *(undefined4 *)(local_f8 + 8) = (undefined4)local_110;
    *(undefined4 *)(local_f8 + 0xc) = local_110._4_4_;
    *(undefined4 *)(local_f8 + 0x10) = (undefined4)uStack_108;
    *(undefined4 *)(local_f8 + 0x14) = uStack_108._4_4_;
    *local_f8 = 0xff;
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
    uStack_7c = (undefined1)uStack_eb;
    uStack_7b = (undefined2)((uint)uStack_eb >> 8);
    uStack_74._0_3_ =
         (undefined3)
         (CONCAT17(uStack_e1,CONCAT25(uStack_e3,CONCAT41(uStack_e7,uStack_eb._3_1_))) >> 0x28);
    uStack_74._3_1_ = (undefined1)uStack_e0;
    uStack_70 = (undefined4)(CONCAT44(uStack_dc,uStack_e0) >> 8);
    uStack_6c._0_3_ = (undefined3)((uint)uStack_dc >> 8);
    *param_1 = 4;
    *(undefined4 *)(param_1 + 1) = local_88;
    *(undefined4 *)(param_1 + 5) = uStack_84;
    *(undefined4 *)(param_1 + 9) = uStack_ef;
    *(undefined4 *)(param_1 + 0xd) = uStack_eb;
    *(ulonglong *)(param_1 + 0x10) =
         CONCAT35((undefined3)uStack_74,CONCAT41(uStack_e7,uStack_eb._3_1_));
    *(ulonglong *)(param_1 + 0x18) =
         CONCAT35((undefined3)uStack_6c,CONCAT41(uStack_70,uStack_74._3_1_));
    cVar1 = *param_2;
    uStack_79 = uStack_eb._3_1_;
  }
  if (cVar1 != '\x0e') {
    FUN_140421266(param_2);
  }
  return;
}


