// FUN_14033f070 @ 14033f070 size=238

void FUN_14033f070(longlong param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined8 local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  longlong lStack_78;
  longlong local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  
  if (param_2 == 0) {
    lVar2 = 0;
    lVar1 = param_1;
  }
  else {
    lVar2 = *(longlong *)(param_2 + 8);
    lVar1 = *(longlong *)(param_2 + 0x10);
  }
  lStack_78 = 8;
  if (lVar2 == 0) {
    lVar1 = 0;
  }
  else {
    lStack_78 = lVar2;
  }
  local_70 = lStack_78 + lVar1 * 0x18;
  local_68 = 0;
  uStack_60 = 0;
  lVar2 = 1;
  local_a8 = 1;
  local_a0 = 0;
  local_90 = 1;
  local_88 = 0;
  FUN_14032ebb8(&local_c0);
  local_90 = 0;
  local_a0 = 0;
  if (*param_3 != -1) {
    lVar2 = param_3[1];
    local_90 = param_3[2];
    local_a0 = *param_3;
  }
  local_80 = local_b8;
  uStack_7c = uStack_b4;
  local_88 = local_c0;
  local_a8 = 0x8000000000000005;
  local_98 = lVar2;
  FUN_14032e0b4(param_1);
  return;
}


