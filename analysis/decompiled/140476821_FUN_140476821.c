// FUN_140476821 @ 140476821 size=635

void FUN_140476821(char *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  longlong local_e0;
  longlong *local_d8;
  longlong local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  longlong local_b8;
  undefined7 uStack_b0;
  undefined1 uStack_a9;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  FUN_140476a9c(&local_110);
  if ((char)local_110 == -1) {
    local_58 = uStack_108;
    uStack_54 = uStack_104;
    uStack_50 = uStack_100;
    uStack_4c = uStack_fc;
    FUN_1401e0726(&local_110,param_2,param_3);
    if ((char)local_110 == -1) {
      local_c8 = (longlong *)CONCAT44(uStack_104,uStack_108);
      uStack_c0 = &local_88;
      local_88 = CONCAT31(local_88._1_3_,0xff);
      FUN_1401e0835(&local_b8);
      if (local_b8 == -1) {
        (**(code **)(*local_c8 + 0x10))();
        plVar3 = (longlong *)&DAT_00000008;
        lVar4 = 0;
        lVar5 = 0;
      }
      else {
        plVar3 = (longlong *)FUN_140361f10(0,0xc0);
        if (plVar3 == (longlong *)0x0) {
          FUN_14046a627(8,0xc0);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        *(undefined4 *)(plVar3 + 4) = local_98;
        *(undefined4 *)((longlong)plVar3 + 0x24) = uStack_94;
        *(undefined4 *)(plVar3 + 5) = uStack_90;
        *(undefined4 *)((longlong)plVar3 + 0x2c) = uStack_8c;
        *(undefined4 *)(plVar3 + 2) = uStack_a8;
        *(undefined4 *)((longlong)plVar3 + 0x14) = uStack_a4;
        *(undefined4 *)(plVar3 + 3) = uStack_a0;
        *(undefined4 *)((longlong)plVar3 + 0x1c) = uStack_9c;
        *plVar3 = local_b8;
        plVar3[1] = CONCAT17(uStack_a9,uStack_b0);
        local_e0 = 4;
        local_d0 = 1;
        local_68 = (undefined4)local_c8;
        uStack_64 = local_c8._4_4_;
        uStack_60 = (undefined4)uStack_c0;
        uStack_5c = uStack_c0._4_4_;
        lVar5 = 0;
        local_d8 = plVar3;
        while( true ) {
          lVar4 = local_d0;
          FUN_1401e0835(&local_110,&local_68);
          if (CONCAT44(uStack_10c,local_110) == -1) break;
          if (lVar4 == local_e0) {
            FUN_14046c962(&local_e0,lVar4,1,8,0x30);
            plVar3 = local_d8;
          }
          puVar1 = (undefined4 *)(lVar5 + 0x50 + (longlong)plVar3);
          *puVar1 = local_f0;
          puVar1[1] = uStack_ec;
          puVar1[2] = uStack_e8;
          puVar1[3] = uStack_e4;
          puVar1 = (undefined4 *)(lVar5 + 0x40 + (longlong)plVar3);
          *puVar1 = uStack_100;
          puVar1[1] = uStack_fc;
          puVar1[2] = uStack_f8;
          puVar1[3] = uStack_f4;
          puVar1 = (undefined4 *)(lVar5 + 0x30 + (longlong)plVar3);
          *puVar1 = local_110;
          puVar1[1] = uStack_10c;
          puVar1[2] = uStack_108;
          puVar1[3] = uStack_104;
          local_d0 = lVar4 + 1;
          lVar5 = lVar5 + 0x30;
        }
        (**(code **)(*(longlong *)CONCAT44(uStack_64,local_68) + 0x10))();
        lVar5 = local_e0;
      }
      if ((char)local_88 == -1) {
        *(longlong *)(param_1 + 8) = lVar5;
        *(longlong **)(param_1 + 0x10) = plVar3;
        *(longlong *)(param_1 + 0x18) = lVar4;
        *param_1 = -1;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = local_78;
        *(undefined4 *)(param_1 + 0x14) = uStack_74;
        *(undefined4 *)(param_1 + 0x18) = uStack_70;
        *(undefined4 *)(param_1 + 0x1c) = uStack_6c;
        *(undefined4 *)param_1 = local_88;
        *(undefined4 *)(param_1 + 4) = uStack_84;
        *(undefined4 *)(param_1 + 8) = uStack_80;
        *(undefined4 *)(param_1 + 0xc) = uStack_7c;
        FUN_1401e0207(plVar3,lVar4);
        FUN_1400011d8(lVar5,plVar3,8,0x30);
      }
    }
    else {
      *(undefined4 *)(param_1 + 4) = uStack_10c;
      *(uint *)(param_1 + 1) = CONCAT13((undefined1)uStack_10c,local_110._1_3_);
      *(ulonglong *)(param_1 + 0x10) = CONCAT44(uStack_fc,uStack_100);
      *(ulonglong *)(param_1 + 0x18) = CONCAT44(uStack_f4,uStack_f8);
      *param_1 = (char)local_110;
      *(ulonglong *)(param_1 + 8) = CONCAT44(uStack_104,uStack_108);
    }
  }
  else {
    uStack_a8 = (undefined4)(CONCAT44(uStack_fc,uStack_100) >> 8);
    uStack_a4._3_1_ = (undefined1)uStack_f8;
    uStack_a0 = (undefined4)(CONCAT44(uStack_f4,uStack_f8) >> 8);
    *(ulonglong *)(param_1 + 0x10) =
         CONCAT35((int3)((uint)uStack_fc >> 8),CONCAT41(uStack_a8,(undefined1)uStack_100));
    *(ulonglong *)(param_1 + 0x18) =
         CONCAT35((int3)((uint)uStack_f4 >> 8),CONCAT41(uStack_a0,uStack_a4._3_1_));
    *(ulonglong *)(param_1 + 1) =
         CONCAT17((undefined1)uStack_108,CONCAT43(uStack_10c,local_110._1_3_));
    *(ulonglong *)(param_1 + 9) =
         CONCAT17((undefined1)uStack_100,CONCAT43(uStack_104,uStack_108._1_3_));
    *param_1 = (char)local_110;
  }
  return;
}


