// FUN_14042736c @ 14042736c size=676

void FUN_14042736c(undefined1 *param_1,char *param_2)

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
  undefined8 local_d8;
  undefined8 uStack_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined1 uStack_b8;
  undefined4 uStack_b7;
  undefined2 uStack_b3;
  undefined1 uStack_b1;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  char *local_a0;
  char *local_98;
  undefined8 local_90;
  char *local_88;
  undefined4 *local_80;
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
      lVar8 = 4;
      local_d8 = 0;
    }
    else {
      lVar8 = FUN_140361f10(0,lVar4 * 4);
      local_d8 = lVar4;
      if (lVar8 == 0) {
        FUN_14046a627(4,lVar4 * 4);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
    }
    pcVar11 = pcVar3 + lVar4 * 0x20;
    local_c8 = 0;
    uStack_d0 = lVar8;
    local_a0 = pcVar3;
    local_90 = uVar2;
    local_88 = pcVar11;
    if (lVar4 == 0) {
      local_98 = pcVar3;
      FUN_1404214c2();
      *(longlong *)(param_1 + 0x18) = local_c8;
      *(longlong *)(param_1 + 8) = local_d8;
      *(longlong *)(param_1 + 0x10) = uStack_d0;
      *param_1 = 0xff;
      return;
    }
    do {
      lVar4 = local_c8;
      pcVar10 = pcVar3 + 0x20;
      cVar1 = *pcVar3;
      local_98 = pcVar10;
      if (cVar1 == -1) goto LAB_1404274eb;
      uStack_b7 = *(undefined4 *)(pcVar3 + 9);
      uVar6 = *(undefined4 *)(pcVar3 + 0xd);
      uStack_ac = *(undefined4 *)(pcVar3 + 0x14);
      uStack_a8 = *(undefined4 *)(pcVar3 + 0x18);
      uStack_a4 = *(undefined4 *)(pcVar3 + 0x1c);
      local_c0._1_3_ = (undefined3)*(undefined4 *)(pcVar3 + 1);
      local_c0 = CONCAT31(local_c0._1_3_,cVar1);
      uStack_bc._1_3_ = (undefined3)*(undefined4 *)(pcVar3 + 5);
      uVar7 = CONCAT31(uStack_bc._1_3_,(char)((uint)*(undefined4 *)(pcVar3 + 1) >> 0x18));
      uStack_b8 = (undefined1)((uint)*(undefined4 *)(pcVar3 + 5) >> 0x18);
      uStack_b3 = (undefined2)uVar6;
      uStack_b1 = (undefined1)((uint)uVar6 >> 0x10);
      uStack_b0._1_3_ = (undefined3)((uint)*(undefined4 *)(pcVar3 + 0x10) >> 8);
      uStack_b0._0_1_ = (undefined1)((uint)uVar6 >> 0x18);
      uStack_bc = uVar7;
      if (cVar1 != '\x05') {
        uStack_68 = uStack_b0;
        local_78 = CONCAT31(local_c0._1_3_,cVar1);
        uStack_70 = CONCAT31((int3)uStack_b7,uStack_b8);
        uStack_6c = (undefined1)((uint)uStack_b7 >> 0x18);
        uStack_6b = uStack_b3;
        uStack_69 = uStack_b1;
        local_50 = &local_80;
        local_48 = &LAB_140420bda;
        local_80 = &local_78;
        uStack_74 = uVar7;
        uStack_64 = uStack_ac;
        uStack_60 = uStack_a8;
        uStack_5c = uStack_a4;
        FUN_140004220(param_1 + 8,&DAT_14057567e);
        FUN_140421266(&local_78);
        *param_1 = 4;
        FUN_1404214c2();
        FUN_1400011d8(local_d8,lVar8,4,4);
        return;
      }
      FUN_140421266(&local_c0);
      if (lVar4 == local_d8) {
        FUN_140042d91(&local_d8);
        lVar8 = uStack_d0;
      }
      *(undefined4 *)(lVar8 + lVar4 * 4) = uVar7;
      local_c8 = lVar4 + 1;
      pcVar9 = pcVar3 + 0x20;
      pcVar3 = pcVar10;
    } while (pcVar9 != pcVar11);
    local_98 = pcVar11;
LAB_1404274eb:
    cVar1 = *param_2;
    FUN_1404214c2();
    *(longlong *)(param_1 + 0x18) = local_c8;
    *(undefined4 *)(param_1 + 8) = (undefined4)local_d8;
    *(undefined4 *)(param_1 + 0xc) = local_d8._4_4_;
    *(undefined4 *)(param_1 + 0x10) = (undefined4)uStack_d0;
    *(undefined4 *)(param_1 + 0x14) = uStack_d0._4_4_;
    *param_1 = 0xff;
  }
  else {
    local_78 = SUB84(param_2,0);
    uStack_74 = (undefined4)((ulonglong)param_2 >> 0x20);
    uStack_70 = 0x400c009f;
    uStack_6c = 1;
    uStack_6b = 0;
    uStack_69 = 0;
    FUN_140004220(&local_c0,&DAT_140575528,&local_78);
    uStack_74._3_1_ = (undefined1)local_c0;
    uStack_70 = (undefined4)(CONCAT44(uStack_bc,local_c0) >> 8);
    uStack_6c = (undefined1)((uint)uStack_bc >> 8);
    uStack_6b = (undefined2)((uint)uStack_bc >> 0x10);
    uStack_64._0_3_ =
         (undefined3)(CONCAT17(uStack_b1,CONCAT25(uStack_b3,CONCAT41(uStack_b7,uStack_b8))) >> 0x28)
    ;
    uStack_64._3_1_ = (undefined1)uStack_b0;
    uStack_60 = (undefined4)(CONCAT44(uStack_ac,uStack_b0) >> 8);
    uStack_5c._0_3_ = (undefined3)((uint)uStack_ac >> 8);
    *param_1 = 4;
    *(undefined4 *)(param_1 + 1) = local_78;
    *(undefined4 *)(param_1 + 5) = uStack_74;
    *(undefined4 *)(param_1 + 9) = uStack_70;
    *(uint *)(param_1 + 0xd) = CONCAT13(uStack_b8,(int3)((uint)uStack_bc >> 8));
    *(ulonglong *)(param_1 + 0x10) = CONCAT35((undefined3)uStack_64,CONCAT41(uStack_b7,uStack_b8));
    *(ulonglong *)(param_1 + 0x18) =
         CONCAT35((undefined3)uStack_5c,CONCAT41(uStack_60,uStack_64._3_1_));
    cVar1 = *param_2;
  }
  if (cVar1 != '\x0e') {
    FUN_140421266(param_2);
  }
  return;
}


