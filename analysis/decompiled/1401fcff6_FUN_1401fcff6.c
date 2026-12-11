// FUN_1401fcff6 @ 1401fcff6 size=355

void FUN_1401fcff6(longlong *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 local_b8;
  uint local_b0;
  uint uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  uint local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  uint local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  local_b8 = 0;
  lVar2 = FUN_1403effb2(param_2,&local_b8,8);
  if (lVar2 == 0) {
    if (local_b8._4_4_ < 0x10001) {
      uVar1 = (undefined4)local_b8;
      FUN_1400012cd(&local_60);
      lVar2 = FUN_1403effb2(param_2,local_58,local_50);
      if (lVar2 == 0) {
        local_b0 = (uint)local_58;
        uStack_ac = (uint)((ulonglong)local_58 >> 0x20);
        uStack_a8 = (undefined4)local_50;
        uStack_a4 = (undefined4)((ulonglong)local_50 >> 0x20);
        uStack_a0 = 0;
        uStack_9c = 0;
        uStack_98 = 0;
        uStack_94 = 0;
        FUN_1400a6367(&local_48,&local_b0);
        local_b0 = local_b0 & 0xffffff00;
        if ((char)local_48 == -1) {
          local_78 = uStack_a0;
          uStack_74 = uStack_9c;
          uStack_70 = uStack_98;
          uStack_6c = uStack_94;
          local_88 = local_b0;
          uStack_84 = uStack_ac;
          uStack_80 = uStack_a8;
          uStack_7c = uStack_a4;
          FUN_1401fc88e(&local_48);
        }
        else {
          local_78 = local_38;
          uStack_74 = uStack_34;
          uStack_70 = uStack_30;
          uStack_6c = uStack_2c;
          local_88 = local_48;
          uStack_84 = uStack_44;
          uStack_80 = uStack_40;
          uStack_7c = uStack_3c;
          FUN_1403d16d4(&local_b0);
        }
        uStack_9c = local_78;
        uStack_98 = uStack_74;
        uStack_94 = uStack_70;
        local_90 = uStack_6c;
        uStack_ac = local_88;
        uStack_a8 = uStack_84;
        uStack_a4 = uStack_80;
        uStack_a0 = uStack_7c;
        *(undefined4 *)param_1 = uVar1;
        *(undefined4 *)((longlong)param_1 + 0x24) = uStack_6c;
        *(ulonglong *)((longlong)param_1 + 0x14) = CONCAT44(local_78,uStack_7c);
        *(ulonglong *)((longlong)param_1 + 0x1c) = CONCAT44(uStack_70,uStack_74);
        *(uint *)((longlong)param_1 + 4) = local_b0;
        *(uint *)(param_1 + 1) = local_88;
        *(undefined4 *)((longlong)param_1 + 0xc) = uStack_84;
        *(undefined4 *)(param_1 + 2) = uStack_80;
      }
      else {
        *param_1 = lVar2;
        *(undefined1 *)(param_1 + 1) = 0xff;
      }
      FUN_1400011d8(local_60,local_58,1,1);
      return;
    }
    lVar2 = FUN_140362d80(0x15,"frame too large",0xf);
  }
  *param_1 = lVar2;
  *(undefined1 *)(param_1 + 1) = 0xff;
  return;
}


