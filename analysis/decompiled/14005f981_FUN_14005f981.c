// FUN_14005f981 @ 14005f981 size=1128

void FUN_14005f981(uint *param_1,uint param_2,undefined1 param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined1 local_b1;
  longlong local_b0;
  longlong local_a8;
  longlong local_a0;
  undefined1 *local_98;
  undefined1 *local_90;
  longlong local_88;
  longlong local_80;
  ulonglong local_78;
  ulonglong local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  longlong local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  
  local_b0 = 0;
  local_a8 = 1;
  local_a0 = 0;
  local_b1 = param_3;
  if ((param_2 >> 9 & 1) != 0) {
    FUN_14047ca14(&local_b0,0,6,1,1);
    *(undefined2 *)(local_a8 + 4 + local_a0) = 0x2b74;
    *(undefined4 *)(local_a8 + local_a0) = 0x66696873;
    local_a0 = local_a0 + 6;
  }
  if ((param_2 & 8) != 0) {
    if ((ulonglong)(local_b0 - local_a0) < 8) {
      FUN_14047ca14(&local_b0,local_a0,8,1,1);
    }
    *(undefined8 *)(local_a8 + local_a0) = 0x2b6c6f72746e6f63;
    local_a0 = local_a0 + 8;
  }
  if ((param_2 & 1) != 0) {
    if ((ulonglong)(local_b0 - local_a0) < 4) {
      FUN_14047ca14(&local_b0,local_a0,4,1,1);
    }
    *(undefined4 *)(local_a8 + local_a0) = 0x2b746c61;
    local_a0 = local_a0 + 4;
  }
  if ((param_2 & 0x40) != 0) {
    if ((ulonglong)(local_b0 - local_a0) < 5) {
      FUN_14047ca14(&local_b0,local_a0,5,1,1);
    }
    *(undefined1 *)(local_a8 + 4 + local_a0) = 0x2b;
    *(undefined4 *)(local_a8 + local_a0) = 0x6174656d;
    local_a0 = local_a0 + 5;
  }
  if ((param_2 >> 0xd & 1) != 0) {
    if ((ulonglong)(local_b0 - local_a0) < 5) {
      FUN_14047ca14(&local_b0,local_a0,5,1,1);
    }
    *(undefined1 *)(local_a8 + 4 + local_a0) = 0x2b;
    *(undefined4 *)(local_a8 + local_a0) = 0x6174656d;
    local_a0 = local_a0 + 5;
  }
  lVar8 = local_a0;
  lVar7 = local_b0;
  local_98 = &local_b1;
  local_90 = &LAB_14005f925;
  FUN_140004220(&local_88,&DAT_140574e6c);
  if ((ulonglong)(lVar7 - lVar8) < local_78) {
    FUN_14047ca14(&local_b0,lVar8,local_78,1,1);
    lVar7 = local_b0;
    lVar8 = local_a0;
  }
  else {
    lVar6 = local_a8;
    if (local_78 == 0) goto LAB_14005faee;
  }
  lVar6 = local_a8;
  FUN_140469a10(local_a8 + lVar8,local_80,local_78);
LAB_14005faee:
  lVar8 = lVar8 + local_78;
  local_a0 = lVar8;
  FUN_1400011d8(local_88,local_80,1,1);
  local_88 = 0x736f6d6570736575;
  local_80 = 0x6c7967656e657261;
  local_78 = 0x646f72616e646f6d;
  local_70 = 0x7465646279746573;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  FUN_140030418(&local_88,lVar6,lVar8);
  local_98 = (undefined1 *)CONCAT71(local_98._1_7_,0xff);
  FUN_140030418(&local_88,&local_98,1);
  uVar5 = local_58 << 0x38 | uStack_50;
  uVar2 = local_70 ^ uVar5;
  uVar4 = local_88 + local_78;
  uVar1 = (local_78 << 0xd | local_78 >> 0x33) ^ uVar4;
  uVar3 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ local_80 + uVar2;
  uVar9 = local_80 + uVar2 + uVar1;
  uVar4 = (uVar4 << 0x20 | uVar4 >> 0x20) + uVar3;
  uVar1 = (uVar1 << 0x11 | uVar1 >> 0x2f) ^ uVar9;
  uVar2 = (uVar3 << 0x15 | uVar3 >> 0x2b) ^ uVar4;
  uVar3 = (uVar4 ^ uVar5) + uVar1;
  uVar4 = ((uVar9 << 0x20 | uVar9 >> 0x20) ^ 0xff) + uVar2;
  uVar1 = (uVar1 << 0xd | uVar1 >> 0x33) ^ uVar3;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar4;
  uVar4 = uVar4 + uVar1;
  uVar3 = (uVar3 << 0x20 | uVar3 >> 0x20) + uVar2;
  uVar1 = (uVar1 << 0x11 | uVar1 >> 0x2f) ^ uVar4;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar3;
  uVar3 = uVar3 + uVar1;
  uVar4 = (uVar4 << 0x20 | uVar4 >> 0x20) + uVar2;
  uVar1 = (uVar1 << 0xd | uVar1 >> 0x33) ^ uVar3;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar4;
  uVar4 = uVar4 + uVar1;
  uVar3 = (uVar3 << 0x20 | uVar3 >> 0x20) + uVar2;
  uVar1 = (uVar1 << 0x11 | uVar1 >> 0x2f) ^ uVar4;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar3;
  uVar4 = (uVar4 << 0x20 | uVar4 >> 0x20) + uVar2;
  uVar1 = (uVar1 << 0xd | uVar1 >> 0x33) ^ uVar3 + uVar1;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar4;
  lVar8 = uVar4 + uVar1;
  FUN_1400011d8(lVar7,lVar6,1,1);
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 2) = param_3;
  param_1[1] = (uint)lVar8 ^
               (uint)((ulonglong)lVar8 >> 0x20) ^ ((uint)(uVar1 << 0x11) | (uint)(uVar1 >> 0x2f)) ^
               ((uint)(uVar2 << 0x15) | (uint)(uVar2 >> 0x2b));
  return;
}


