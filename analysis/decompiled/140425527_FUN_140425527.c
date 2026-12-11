// FUN_140425527 @ 140425527 size=697

void FUN_140425527(undefined1 *param_1,char *param_2)

{
  char cVar1;
  undefined8 uVar2;
  char *pcVar3;
  longlong lVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 local_e8;
  undefined8 uStack_e0;
  longlong local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined1 uStack_c8;
  undefined4 uStack_c7;
  undefined2 uStack_c3;
  undefined1 uStack_c1;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  char *local_b0;
  char *local_a8;
  undefined8 local_a0;
  char *local_98;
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
  
  if (*param_2 == '\x0e') {
    uVar2 = *(undefined8 *)(param_2 + 8);
    pcVar3 = *(char **)(param_2 + 0x10);
    lVar4 = *(longlong *)(param_2 + 0x18);
    if (lVar4 == 0) {
      lVar8 = 4;
      local_e8 = 0;
    }
    else {
      lVar8 = FUN_140361f10(0,lVar4 * 4);
      local_e8 = lVar4;
      if (lVar8 == 0) {
        FUN_14046a627(4,lVar4 * 4);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
    }
    pcVar11 = pcVar3 + lVar4 * 0x20;
    local_d8 = 0;
    uStack_e0 = lVar8;
    local_b0 = pcVar3;
    local_a0 = uVar2;
    local_98 = pcVar11;
    if (lVar4 == 0) {
      local_a8 = pcVar3;
      FUN_1404214c2();
      *(longlong *)(param_1 + 0x18) = local_d8;
      *(longlong *)(param_1 + 8) = local_e8;
      *(longlong *)(param_1 + 0x10) = uStack_e0;
      *param_1 = 0xff;
      return;
    }
    do {
      lVar4 = local_d8;
      pcVar10 = pcVar3 + 0x20;
      cVar1 = *pcVar3;
      local_a8 = pcVar10;
      if (cVar1 == -1) goto LAB_1404256b4;
      uStack_c7 = *(undefined4 *)(pcVar3 + 9);
      uVar6 = *(undefined4 *)(pcVar3 + 0xd);
      uStack_bc = *(undefined4 *)(pcVar3 + 0x14);
      uStack_b8 = *(undefined4 *)(pcVar3 + 0x18);
      uStack_b4 = *(undefined4 *)(pcVar3 + 0x1c);
      local_d0._1_3_ = (undefined3)*(undefined4 *)(pcVar3 + 1);
      local_d0 = CONCAT31(local_d0._1_3_,cVar1);
      uStack_cc._1_3_ = (undefined3)*(undefined4 *)(pcVar3 + 5);
      uVar7 = CONCAT31(uStack_cc._1_3_,(char)((uint)*(undefined4 *)(pcVar3 + 1) >> 0x18));
      uStack_c8 = (undefined1)((uint)*(undefined4 *)(pcVar3 + 5) >> 0x18);
      uStack_c3 = (undefined2)uVar6;
      uStack_c1 = (undefined1)((uint)uVar6 >> 0x10);
      uStack_c0._1_3_ = (undefined3)((uint)*(undefined4 *)(pcVar3 + 0x10) >> 8);
      uStack_c0._0_1_ = (undefined1)((uint)uVar6 >> 0x18);
      uStack_cc = uVar7;
      if (cVar1 != '\a') {
        uStack_78 = uStack_c0;
        local_88 = CONCAT31(local_d0._1_3_,cVar1);
        uStack_80 = CONCAT31((int3)uStack_c7,uStack_c8);
        uStack_7c = (undefined1)((uint)uStack_c7 >> 0x18);
        uStack_7b = uStack_c3;
        uStack_79 = uStack_c1;
        local_68 = &local_90;
        local_60 = &LAB_140420bda;
        local_90 = &local_88;
        uStack_84 = uVar7;
        uStack_74 = uStack_bc;
        uStack_70 = uStack_b8;
        uStack_6c = uStack_b4;
        FUN_140004220(param_1 + 8,&DAT_14057557f);
        FUN_140421266(&local_88);
        *param_1 = 4;
        FUN_1404214c2();
        FUN_1400011d8(local_e8,lVar8,4,4);
        return;
      }
      FUN_140421266(&local_d0);
      if (lVar4 == local_e8) {
        FUN_140042d91(&local_e8);
        lVar8 = uStack_e0;
      }
      *(undefined4 *)(lVar8 + lVar4 * 4) = uVar7;
      local_d8 = lVar4 + 1;
      pcVar9 = pcVar3 + 0x20;
      pcVar3 = pcVar10;
    } while (pcVar9 != pcVar11);
    local_a8 = pcVar11;
LAB_1404256b4:
    cVar1 = *param_2;
    FUN_1404214c2();
    *(longlong *)(param_1 + 0x18) = local_d8;
    *(undefined4 *)(param_1 + 8) = (undefined4)local_e8;
    *(undefined4 *)(param_1 + 0xc) = local_e8._4_4_;
    *(undefined4 *)(param_1 + 0x10) = (undefined4)uStack_e0;
    *(undefined4 *)(param_1 + 0x14) = uStack_e0._4_4_;
    *param_1 = 0xff;
  }
  else {
    local_88 = SUB84(param_2,0);
    uStack_84 = (undefined4)((ulonglong)param_2 >> 0x20);
    uStack_80 = 0x400c009f;
    uStack_7c = 1;
    uStack_7b = 0;
    uStack_79 = 0;
    FUN_140004220(&local_d0,&DAT_140575528,&local_88);
    uStack_84._3_1_ = (undefined1)local_d0;
    uStack_80 = (undefined4)(CONCAT44(uStack_cc,local_d0) >> 8);
    uStack_7c = (undefined1)((uint)uStack_cc >> 8);
    uStack_7b = (undefined2)((uint)uStack_cc >> 0x10);
    uStack_74._0_3_ =
         (undefined3)(CONCAT17(uStack_c1,CONCAT25(uStack_c3,CONCAT41(uStack_c7,uStack_c8))) >> 0x28)
    ;
    uStack_74._3_1_ = (undefined1)uStack_c0;
    uStack_70 = (undefined4)(CONCAT44(uStack_bc,uStack_c0) >> 8);
    uStack_6c._0_3_ = (undefined3)((uint)uStack_bc >> 8);
    *param_1 = 4;
    *(undefined4 *)(param_1 + 1) = local_88;
    *(undefined4 *)(param_1 + 5) = uStack_84;
    *(undefined4 *)(param_1 + 9) = uStack_80;
    *(uint *)(param_1 + 0xd) = CONCAT13(uStack_c8,(int3)((uint)uStack_cc >> 8));
    *(ulonglong *)(param_1 + 0x10) = CONCAT35((undefined3)uStack_74,CONCAT41(uStack_c7,uStack_c8));
    *(ulonglong *)(param_1 + 0x18) =
         CONCAT35((undefined3)uStack_6c,CONCAT41(uStack_70,uStack_74._3_1_));
    cVar1 = *param_2;
  }
  if (cVar1 != '\x0e') {
    FUN_140421266(param_2);
  }
  return;
}


