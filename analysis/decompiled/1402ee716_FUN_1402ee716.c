// FUN_1402ee716 @ 1402ee716 size=315

bool FUN_1402ee716(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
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
  undefined8 local_a8;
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
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  
  puVar2 = (undefined8 *)param_1[1];
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = 0;
  uStack_70 = 0;
  (*(code *)puVar2[1])(&local_78,param_3);
  local_b8 = (undefined4)local_58;
  uStack_b4 = local_58._4_4_;
  uStack_b0 = (undefined4)uStack_50;
  uStack_ac = uStack_50._4_4_;
  local_c8 = (undefined4)local_68;
  uStack_c4 = local_68._4_4_;
  uStack_c0 = (undefined4)uStack_60;
  uStack_bc = uStack_60._4_4_;
  local_d8 = (undefined4)local_78;
  uStack_d4 = local_78._4_4_;
  uStack_d0 = (undefined4)uStack_70;
  uStack_cc = uStack_70._4_4_;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = 0;
  uStack_70 = 0;
  (*(code *)puVar2[1])(&local_78,param_2);
  local_88 = (undefined4)local_58;
  uStack_84 = local_58._4_4_;
  uStack_80 = (undefined4)uStack_50;
  uStack_7c = uStack_50._4_4_;
  local_98 = (undefined4)local_68;
  uStack_94 = local_68._4_4_;
  uStack_90 = (undefined4)uStack_60;
  uStack_8c = uStack_60._4_4_;
  local_a8._0_4_ = (undefined4)local_78;
  local_a8._4_4_ = local_78._4_4_;
  uStack_a0 = (undefined4)uStack_70;
  uStack_9c = uStack_70._4_4_;
  lVar6 = (ulonglong)*(byte *)(param_1 + 2) * 2 + 4;
  uVar3 = *param_1;
  FUN_1404629a8(&local_a8,&local_a8,param_4,uVar3,lVar6);
  (*(code *)*puVar2)(&local_a8,&local_a8,param_2);
  FUN_1404629a8(&local_a8,&local_a8,param_5,uVar3,lVar6);
  uVar7 = 0;
  lVar5 = 0;
  do {
    puVar1 = &local_a8 + lVar5;
    lVar4 = lVar5 * 2;
    lVar5 = lVar5 + 1;
    uVar7 = uVar7 | *puVar1 ^ *(ulonglong *)(&local_d8 + lVar4);
  } while (lVar6 != lVar5);
  lVar6 = FUN_140462d78(uVar7);
  return lVar6 == 0;
}


