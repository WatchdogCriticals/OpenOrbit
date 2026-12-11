// FUN_1403c47f4 @ 1403c47f4 size=316

void FUN_1403c47f4(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 *local_78;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (param_3 == 0) {
    *param_1 = 0;
    param_1[1] = 1;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 3) = 1;
  }
  else {
    FUN_140003e60(&local_40,*param_2,param_2[1]);
    if (param_3 != 1) {
      local_68 = local_40;
      uStack_64 = uStack_3c;
      uStack_60 = uStack_38;
      uStack_5c = uStack_34;
      local_58 = CONCAT44(uStack_2c,local_30);
      uStack_50 = uStack_28;
      uStack_4c = uStack_24;
      uVar2 = param_3 - 1U & 0xfffffffffffffff;
      do {
        puVar1 = param_2 + 2;
        local_88 = local_58;
        uStack_80 = uStack_50;
        uStack_7c = uStack_4c;
        local_98 = local_68;
        uStack_94 = uStack_64;
        uStack_90 = uStack_60;
        uStack_8c = uStack_5c;
        local_78 = puVar1;
        if (CONCAT44(uStack_64,local_68) == local_58) {
          FUN_14046c962(&local_98,local_58,1,1,1);
        }
        *(undefined1 *)(CONCAT44(uStack_8c,uStack_90) + local_88) = 0x20;
        local_88 = local_88 + 1;
        FUN_1403c4930(&local_98,*puVar1,param_2[3]);
        local_58 = local_88;
        uStack_50 = uStack_80;
        uStack_4c = uStack_7c;
        local_68 = local_98;
        uStack_64 = uStack_94;
        uStack_60 = uStack_90;
        uStack_5c = uStack_8c;
        uVar2 = uVar2 - 1;
        param_2 = puVar1;
      } while (uVar2 != 0);
      local_58._0_4_ = (undefined4)local_88;
      local_58._4_4_ = (undefined4)((ulonglong)local_88 >> 0x20);
      local_40 = local_98;
      uStack_3c = uStack_94;
      uStack_38 = uStack_90;
      uStack_34 = uStack_8c;
      local_30 = (undefined4)local_58;
      uStack_2c = local_58._4_4_;
      uStack_28 = uStack_80;
      uStack_24 = uStack_7c;
    }
    *(undefined4 *)(param_1 + 2) = local_30;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_2c;
    *(undefined4 *)(param_1 + 3) = uStack_28;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_24;
    *(undefined4 *)param_1 = local_40;
    *(undefined4 *)((longlong)param_1 + 4) = uStack_3c;
    *(undefined4 *)(param_1 + 1) = uStack_38;
    *(undefined4 *)((longlong)param_1 + 0xc) = uStack_34;
  }
  return;
}


