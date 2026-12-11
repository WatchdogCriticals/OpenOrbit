// FUN_14032dd31 @ 14032dd31 size=219

void FUN_14032dd31(undefined8 *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar1 = (undefined8 *)*param_2;
  (**(code **)(puVar1[5] + 0x28))(&local_d8,puVar1[4]);
  FUN_1400012cd(&local_c0,(local_d0 + local_d8) * 2 + local_c8);
  local_a8 = (undefined4)param_2[5];
  uStack_a4 = *(undefined4 *)((longlong)param_2 + 0x2c);
  uStack_a0 = (undefined4)param_2[6];
  uStack_9c = *(undefined4 *)((longlong)param_2 + 0x34);
  local_98 = (undefined4)param_2[7];
  uStack_94 = *(undefined4 *)((longlong)param_2 + 0x3c);
  uStack_90 = (undefined4)param_2[8];
  uStack_8c = *(undefined4 *)((longlong)param_2 + 0x44);
  local_48 = (undefined4)param_2[1];
  uStack_44 = *(undefined4 *)((longlong)param_2 + 0xc);
  uStack_40 = (undefined4)param_2[2];
  uStack_3c = *(undefined4 *)((longlong)param_2 + 0x14);
  local_38 = (undefined4)param_2[3];
  uStack_34 = *(undefined4 *)((longlong)param_2 + 0x1c);
  uStack_30 = (undefined4)param_2[4];
  uStack_2c = *(undefined4 *)((longlong)param_2 + 0x24);
  local_68 = local_a8;
  uStack_64 = uStack_a4;
  uStack_60 = uStack_a0;
  uStack_5c = uStack_9c;
  local_58 = local_98;
  uStack_54 = uStack_94;
  uStack_50 = uStack_90;
  uStack_4c = uStack_8c;
  (**(code **)(puVar1[1] + 0x20))
            (*puVar1,uStack_b8,local_b0,param_2 + 9,0x30,"key expansion",0xd,&local_68,0x40);
  param_1[2] = local_b0;
  *param_1 = local_c0;
  param_1[1] = uStack_b8;
  return;
}


