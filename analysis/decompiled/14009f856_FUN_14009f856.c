// FUN_14009f856 @ 14009f856 size=196

void FUN_14009f856(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 *param_4,
                  undefined4 *param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined8 local_1c8;
  undefined1 local_1c0 [360];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  
  FUN_140469a10(local_1c0,param_3,0x168);
  local_58 = *param_4;
  uStack_50 = param_4[1];
  local_48 = param_4[2];
  local_1c8 = *(undefined8 *)(param_5 + 8);
  local_1e8 = *param_5;
  uStack_1e4 = param_5[1];
  uStack_1e0 = param_5[2];
  uStack_1dc = param_5[3];
  local_1d8 = param_5[4];
  uStack_1d4 = param_5[5];
  uStack_1d0 = param_5[6];
  uStack_1cc = param_5[7];
  local_40 = param_6;
  local_3c = param_7;
  (**(code **)(param_2 + 0x18))(param_1,local_1c0,&local_58,&local_1e8,param_6,param_7);
  if (*(longlong *)(param_2 + 8) != 0) {
    FUN_140006e1f(param_1,*(undefined8 *)(param_2 + 0x10));
  }
  return;
}


