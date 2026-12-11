// FUN_140476c95 @ 140476c95 size=606

void FUN_140476c95(char *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  longlong local_d8;
  undefined7 uStack_d0;
  undefined1 uStack_c9;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong local_b0;
  longlong *local_a8;
  longlong local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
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
  
  FUN_140476ef3(&local_f8);
  if ((char)local_f8 == -1) {
    local_58 = uStack_f0;
    uStack_54 = uStack_ec;
    uStack_50 = uStack_e8;
    uStack_4c = uStack_e4;
    FUN_1401e0726(&local_f8,param_2,param_3);
    if ((char)local_f8 == -1) {
      local_98 = (longlong *)CONCAT44(uStack_ec,uStack_f0);
      uStack_90 = &local_88;
      local_88 = CONCAT31(local_88._1_3_,0xff);
      FUN_1401e1f78(&local_d8);
      if (local_d8 == -1) {
        (**(code **)(*local_98 + 0x10))();
        plVar3 = (longlong *)&DAT_00000008;
        lVar4 = 0;
        lVar5 = 0;
      }
      else {
        plVar3 = (longlong *)FUN_140361f10(0,0x80);
        if (plVar3 == (longlong *)0x0) {
          FUN_14046a627(8,0x80);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        *(undefined4 *)(plVar3 + 2) = uStack_c8;
        *(undefined4 *)((longlong)plVar3 + 0x14) = uStack_c4;
        *(undefined4 *)(plVar3 + 3) = uStack_c0;
        *(undefined4 *)((longlong)plVar3 + 0x1c) = uStack_bc;
        *plVar3 = local_d8;
        plVar3[1] = CONCAT17(uStack_c9,uStack_d0);
        local_b0 = 4;
        local_a0 = 1;
        local_68 = (undefined4)local_98;
        uStack_64 = local_98._4_4_;
        uStack_60 = (undefined4)uStack_90;
        uStack_5c = uStack_90._4_4_;
        lVar5 = 0;
        local_a8 = plVar3;
        while( true ) {
          lVar4 = local_a0;
          FUN_1401e1f78(&local_f8,&local_68);
          if (CONCAT44(uStack_f4,local_f8) == -1) break;
          if (lVar4 == local_b0) {
            FUN_14046c962(&local_b0,lVar4,1,8,0x20);
            plVar3 = local_a8;
          }
          puVar1 = (undefined4 *)(lVar5 + 0x30 + (longlong)plVar3);
          *puVar1 = uStack_e8;
          puVar1[1] = uStack_e4;
          puVar1[2] = uStack_e0;
          puVar1[3] = uStack_dc;
          puVar1 = (undefined4 *)(lVar5 + 0x20 + (longlong)plVar3);
          *puVar1 = local_f8;
          puVar1[1] = uStack_f4;
          puVar1[2] = uStack_f0;
          puVar1[3] = uStack_ec;
          local_a0 = lVar4 + 1;
          lVar5 = lVar5 + 0x20;
        }
        (**(code **)(*(longlong *)CONCAT44(uStack_64,local_68) + 0x10))();
        lVar5 = local_b0;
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
        FUN_140056a81(plVar3,lVar4);
        FUN_1400011d8(lVar5,plVar3,8,0x20);
      }
    }
    else {
      *(undefined4 *)(param_1 + 4) = uStack_f4;
      *(uint *)(param_1 + 1) = CONCAT13((undefined1)uStack_f4,local_f8._1_3_);
      *(ulonglong *)(param_1 + 0x10) = CONCAT44(uStack_e4,uStack_e8);
      *(ulonglong *)(param_1 + 0x18) = CONCAT44(uStack_dc,uStack_e0);
      *param_1 = (char)local_f8;
      *(ulonglong *)(param_1 + 8) = CONCAT44(uStack_ec,uStack_f0);
    }
  }
  else {
    uStack_c8 = (undefined4)(CONCAT44(uStack_e4,uStack_e8) >> 8);
    uStack_c4._3_1_ = (undefined1)uStack_e0;
    uStack_c0 = (undefined4)(CONCAT44(uStack_dc,uStack_e0) >> 8);
    *(ulonglong *)(param_1 + 0x10) =
         CONCAT35((int3)((uint)uStack_e4 >> 8),CONCAT41(uStack_c8,(undefined1)uStack_e8));
    *(ulonglong *)(param_1 + 0x18) =
         CONCAT35((int3)((uint)uStack_dc >> 8),CONCAT41(uStack_c0,uStack_c4._3_1_));
    *(ulonglong *)(param_1 + 1) = CONCAT17((undefined1)uStack_f0,CONCAT43(uStack_f4,local_f8._1_3_))
    ;
    *(ulonglong *)(param_1 + 9) =
         CONCAT17((undefined1)uStack_e8,CONCAT43(uStack_ec,uStack_f0._1_3_));
    *param_1 = (char)local_f8;
  }
  return;
}


