// FUN_140320d04 @ 140320d04 size=334

void FUN_140320d04(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  ushort uVar5;
  undefined8 local_b0;
  undefined8 local_a8;
  uint local_a0;
  undefined8 local_90;
  undefined1 local_80 [32];
  undefined8 local_60;
  undefined8 local_50;
  undefined8 local_48;
  uint local_40;
  
  uVar1 = *(uint *)(param_1 + 0x28);
  local_a0 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  local_b0 = 0;
  local_a8 = 4;
  FUN_14030c31f(param_2,&local_b0);
  uVar1 = *(uint *)(param_1 + 0x2c);
  local_a0 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  local_b0 = 0;
  local_a8 = 4;
  FUN_14030c31f(param_2,&local_b0);
  FUN_14032265b(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),param_2);
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x18);
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x20);
  uVar5 = (ushort)lVar4;
  local_b0 = CONCAT62(local_b0._2_6_,uVar5 << 8 | uVar5 >> 8);
  FUN_140348900(param_2,&local_b0,(longlong)&local_b0 + 2);
  FUN_140348900(param_2,lVar3,lVar4 + lVar3);
  iVar2 = *(int *)(param_1 + 0x18);
  uVar1 = *(uint *)(param_1 + 0x1c);
  local_b0 = CONCAT71(local_b0._1_7_,0x1d);
  FUN_14031f7ea(local_80,&local_b0,param_2);
  if (iVar2 == 1) {
    local_b0 = CONCAT62(local_b0._2_6_,0x2a00);
    FUN_140348900(local_60,&local_b0);
    local_50 = CONCAT71(local_50._1_7_,0x1d);
    FUN_14031f7ea(&local_b0,&local_50,local_60);
    local_50 = 0;
    local_48 = 4;
    local_40 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
    FUN_14030c31f(local_90,&local_50);
    FUN_1403215bc(&local_b0);
  }
  FUN_1403215bc(local_80);
  return;
}


