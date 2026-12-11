// FUN_14033f606 @ 14033f606 size=733

char * FUN_14033f606(char *param_1,longlong param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined6 uStack_147;
  undefined2 uStack_141;
  undefined6 uStack_13f;
  undefined2 uStack_139;
  undefined4 local_137;
  undefined4 uStack_133;
  undefined4 uStack_12f;
  undefined4 uStack_12b;
  undefined7 uStack_127;
  char local_120;
  undefined8 local_11f;
  undefined8 uStack_117;
  undefined8 local_10f;
  undefined8 uStack_107;
  undefined4 local_ff;
  undefined4 uStack_fb;
  undefined4 uStack_f7;
  undefined4 uStack_f3;
  undefined7 uStack_ef;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  longlong lStack_d0;
  longlong local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined1 local_a8 [24];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined1 local_70 [40];
  undefined8 local_48;
  undefined4 local_40;
  
  lVar5 = *(longlong *)(param_2 + 0x40);
  uVar1 = *(undefined8 *)(lVar5 + 0x10);
  lVar2 = *(longlong *)(lVar5 + 0x18);
  uVar4 = (**(code **)(*(longlong *)(lVar5 + 0x28) + 0x28))(*(undefined8 *)(lVar5 + 0x20));
  FUN_14032e256(local_70,param_2 + 0x48,uVar1,*(undefined8 *)(lVar2 + 0x30),uVar4);
  local_e0 = local_40;
  local_e8 = local_48;
  uVar1 = *(undefined8 *)(lVar5 + 0x10);
  lVar2 = *(longlong *)(lVar5 + 0x18);
  uVar4 = (**(code **)(*(longlong *)(lVar5 + 0x28) + 0x28))(*(undefined8 *)(lVar5 + 0x20));
  FUN_14032e256(local_a8,param_2 + 0x90,uVar1,*(undefined8 *)(lVar2 + 0x30),uVar4);
  (**(code **)(*(longlong *)(lVar5 + 0x28) + 0x30))
            (&local_158,*(undefined8 *)(lVar5 + 0x20),local_70,&local_e8);
  cVar3 = (char)local_158;
  if ((char)local_158 == -1) {
    lVar5 = 0;
    local_d8 = 0;
    lStack_d0 = 1;
    local_c8 = 0;
    FUN_14046c962(&local_d8,0,0x17,1,1);
    builtin_strncpy((char *)(lStack_d0 + local_c8),"operation not su",0x10);
    *(undefined8 *)(lStack_d0 + 0xf + local_c8) = 0x646574726f707075;
    uStack_154._3_1_ = (undefined1)local_d8;
    uStack_150 = (undefined4)((ulonglong)local_d8 >> 8);
    uStack_14c._0_3_ = (undefined3)((ulonglong)local_d8 >> 0x28);
    uStack_14c._3_1_ = (undefined1)lStack_d0;
    param_1[8] = '\r';
    *(ulonglong *)(param_1 + 9) = CONCAT44(uStack_154,local_158);
    *(ulonglong *)(param_1 + 0x11) = CONCAT44(uStack_14c,uStack_150);
    *(longlong *)(param_1 + 0x18) = lStack_d0;
    *(longlong *)(param_1 + 0x20) = local_c8 + 0x17;
    *param_1 = -1;
    do {
      *(undefined1 *)((longlong)&local_158 + lVar5) = 0;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x20);
  }
  else {
    uStack_ef = uStack_127;
    local_11f = CONCAT17((undefined1)uStack_150,CONCAT43(uStack_154,local_158._1_3_));
    uStack_117 = CONCAT17(uStack_148,CONCAT43(uStack_14c,uStack_150._1_3_));
    local_10f = CONCAT26(uStack_141,uStack_147);
    uStack_107 = CONCAT26(uStack_139,uStack_13f);
    local_ff = local_137;
    uStack_fb = uStack_133;
    uStack_f7 = uStack_12f;
    uStack_f3 = uStack_12b;
    local_120 = (char)local_158;
    local_b8 = local_88;
    uStack_c0 = uStack_90;
    uStack_bc = uStack_8c;
    (**(code **)(*(longlong *)(lVar5 + 0x28) + 0x30))(&local_158,*(undefined8 *)(lVar5 + 0x20));
    if ((char)local_158 == -1) {
      local_d8 = 0;
      lStack_d0 = 1;
      local_c8 = 0;
      FUN_14046c962(&local_d8,0,0x17,1,1);
      builtin_strncpy((char *)(lStack_d0 + local_c8),"operation not su",0x10);
      *(undefined8 *)(lStack_d0 + 0xf + local_c8) = 0x646574726f707075;
      lVar5 = local_c8 + 0x17;
      uStack_141 = (undefined2)lVar5;
      uStack_13f = (undefined6)((ulonglong)lVar5 >> 0x10);
      uStack_154._3_1_ = (undefined1)local_d8;
      uStack_150 = (undefined4)((ulonglong)local_d8 >> 8);
      uStack_14c._0_3_ = (undefined3)((ulonglong)local_d8 >> 0x28);
      uStack_14c._3_1_ = (undefined1)lStack_d0;
      uStack_148 = (undefined1)((ulonglong)lStack_d0 >> 8);
      uStack_147 = (undefined6)((ulonglong)lStack_d0 >> 0x10);
      param_1[8] = '\r';
      *(undefined4 *)(param_1 + 9) = local_158;
      *(undefined4 *)(param_1 + 0xd) = uStack_154;
      *(undefined4 *)(param_1 + 0x11) = uStack_150;
      *(undefined4 *)(param_1 + 0x15) = uStack_14c;
      *(longlong *)(param_1 + 0x18) = lStack_d0;
      *(longlong *)(param_1 + 0x20) = lVar5;
      *param_1 = -1;
      FUN_14031e554(&local_120);
    }
    else {
      *(ulonglong *)(param_1 + 0x68) = CONCAT71(uStack_127,uStack_12b._3_1_);
      *(ulonglong *)(param_1 + 0x59) = CONCAT44(uStack_133,local_137);
      *(ulonglong *)(param_1 + 0x61) = CONCAT44(uStack_12b,uStack_12f);
      *(ulonglong *)(param_1 + 0x49) = CONCAT26(uStack_141,uStack_147);
      *(ulonglong *)(param_1 + 0x51) = CONCAT26(uStack_139,uStack_13f);
      *(ulonglong *)(param_1 + 0x39) =
           CONCAT17((undefined1)uStack_150,CONCAT43(uStack_154,local_158._1_3_));
      *(ulonglong *)(param_1 + 0x41) = CONCAT17(uStack_148,CONCAT43(uStack_14c,uStack_150._1_3_));
      *(ulonglong *)(param_1 + 0x30) = CONCAT71(uStack_ef,uStack_f3._3_1_);
      *(ulonglong *)(param_1 + 0x21) = CONCAT44(uStack_fb,local_ff);
      *(ulonglong *)(param_1 + 0x29) = CONCAT44(uStack_f3,uStack_f7);
      *(undefined8 *)(param_1 + 0x11) = local_10f;
      *(undefined8 *)(param_1 + 0x19) = uStack_107;
      *(undefined8 *)(param_1 + 1) = local_11f;
      *(undefined8 *)(param_1 + 9) = uStack_117;
      *param_1 = cVar3;
      param_1[0x38] = (char)local_158;
    }
  }
  return param_1;
}


