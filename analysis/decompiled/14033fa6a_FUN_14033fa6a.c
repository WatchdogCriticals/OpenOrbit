// FUN_14033fa6a @ 14033fa6a size=372

undefined1 * FUN_14033fa6a(undefined1 *param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  char local_108;
  undefined6 uStack_107;
  undefined1 uStack_101;
  undefined1 uStack_100;
  undefined6 uStack_ff;
  undefined1 uStack_f9;
  undefined1 uStack_f8;
  undefined6 uStack_f7;
  undefined2 uStack_f1;
  undefined6 uStack_ef;
  undefined2 uStack_e9;
  undefined8 local_e7;
  undefined7 uStack_df;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined1 local_c0 [72];
  undefined8 local_78;
  longlong lStack_70;
  longlong local_68;
  undefined1 local_60 [40];
  undefined8 local_38;
  undefined4 local_30;
  
  FUN_14032e14d(local_c0,param_2 + 0x40);
  lVar5 = *(longlong *)(param_2 + 0x40);
  uVar1 = *(undefined8 *)(lVar5 + 0x10);
  lVar2 = *(longlong *)(lVar5 + 0x18);
  uVar4 = (**(code **)(*(longlong *)(lVar5 + 0x28) + 0x28))(*(undefined8 *)(lVar5 + 0x20));
  FUN_14032e256(local_60,local_c0,uVar1,*(undefined8 *)(lVar2 + 0x30),uVar4);
  local_c8 = local_30;
  local_d0 = local_38;
  (**(code **)(*(longlong *)(*(longlong *)(param_2 + 0x40) + 0x28) + 0x30))
            (&local_108,*(undefined8 *)(*(longlong *)(param_2 + 0x40) + 0x20),local_60);
  if (local_108 == -1) {
    lVar5 = 0;
    local_78 = 0;
    lStack_70 = 1;
    local_68 = 0;
    FUN_14046c962(&local_78,0,0x17,1,1);
    builtin_strncpy((char *)(lStack_70 + local_68),"operation not su",0x10);
    *(undefined8 *)(lStack_70 + 0xf + local_68) = 0x646574726f707075;
    uStack_101 = (undefined1)local_78;
    uStack_f9 = (undefined1)lStack_70;
    *(longlong *)(param_1 + 0x10) = lStack_70;
    *(longlong *)(param_1 + 0x18) = local_68 + 0x17;
    *(ulonglong *)(param_1 + 1) = CONCAT17(uStack_101,CONCAT61(uStack_107,local_108));
    *(ulonglong *)(param_1 + 9) = CONCAT17(uStack_f9,(int7)((ulonglong)local_78 >> 8));
    do {
      local_c0[lVar5] = 0;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x40);
    uVar3 = 0xd;
  }
  else {
    *(ulonglong *)(param_1 + 0x38) = CONCAT71(uStack_d7,uStack_d8);
    *(undefined8 *)(param_1 + 0x29) = local_e7;
    *(ulonglong *)(param_1 + 0x31) = CONCAT17(uStack_d8,uStack_df);
    *(ulonglong *)(param_1 + 0x19) = CONCAT26(uStack_f1,uStack_f7);
    *(ulonglong *)(param_1 + 0x21) = CONCAT26(uStack_e9,uStack_ef);
    *(ulonglong *)(param_1 + 9) = CONCAT17(uStack_100,CONCAT16(uStack_101,uStack_107));
    *(ulonglong *)(param_1 + 0x11) = CONCAT17(uStack_f8,CONCAT16(uStack_f9,uStack_ff));
    param_1[8] = local_108;
    lVar5 = 0;
    do {
      local_c0[lVar5] = 0;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x40);
    uVar3 = 0xff;
  }
  *param_1 = uVar3;
  return param_1;
}


