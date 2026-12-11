// FUN_1403b44fb @ 1403b44fb size=464

ulonglong FUN_1403b44fb(ulonglong param_1,ulonglong param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 local_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_30;
  longlong local_28;
  ulonglong uStack_20;
  undefined8 local_18;
  
  local_58 = param_1 ^ 0x736f6d6570736575;
  local_48 = param_2 ^ 0x646f72616e646f6d;
  local_50 = param_1 ^ 0x6c7967656e657261;
  local_40 = param_2 ^ 0x7465646279746573;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uVar1 = *param_3;
  local_60 = uVar1;
  local_38 = param_1;
  local_30 = param_2;
  FUN_140030418(&local_58,&local_60,8);
  switch(uVar1) {
  case 1:
  case 3:
  case 4:
  case 5:
    FUN_140030418(&local_58,param_3[2],param_3[3]);
    local_60 = CONCAT71(local_60._1_7_,0xff);
    FUN_140030418(&local_58,&local_60,1);
  }
  local_60 = CONCAT44(local_60._4_4_,*(undefined4 *)(param_3 + 4));
  FUN_140030418(&local_58,&local_60,4);
  uStack_20 = local_28 << 0x38 | uStack_20;
  local_40 = local_40 ^ uStack_20;
  local_58 = local_58 + local_48;
  uVar4 = (local_48 << 0xd | local_48 >> 0x33) ^ local_58;
  uVar3 = (local_40 << 0x10 | local_40 >> 0x30) ^ local_50 + local_40;
  uVar5 = local_50 + local_40 + uVar4;
  uVar2 = (local_58 << 0x20 | local_58 >> 0x20) + uVar3;
  uVar4 = (uVar4 << 0x11 | uVar4 >> 0x2f) ^ uVar5;
  uVar3 = (uVar3 << 0x15 | uVar3 >> 0x2b) ^ uVar2;
  uVar2 = (uVar2 ^ uStack_20) + uVar4;
  uVar5 = ((uVar5 << 0x20 | uVar5 >> 0x20) ^ 0xff) + uVar3;
  uVar4 = (uVar4 << 0xd | uVar4 >> 0x33) ^ uVar2;
  uVar3 = (uVar3 << 0x10 | uVar3 >> 0x30) ^ uVar5;
  uVar5 = uVar5 + uVar4;
  uVar2 = (uVar2 << 0x20 | uVar2 >> 0x20) + uVar3;
  uVar4 = (uVar4 << 0x11 | uVar4 >> 0x2f) ^ uVar5;
  uVar3 = (uVar3 << 0x15 | uVar3 >> 0x2b) ^ uVar2;
  uVar2 = uVar2 + uVar4;
  uVar5 = (uVar5 << 0x20 | uVar5 >> 0x20) + uVar3;
  uVar4 = (uVar4 << 0xd | uVar4 >> 0x33) ^ uVar2;
  uVar3 = (uVar3 << 0x10 | uVar3 >> 0x30) ^ uVar5;
  uVar5 = uVar5 + uVar4;
  uVar2 = (uVar2 << 0x20 | uVar2 >> 0x20) + uVar3;
  uVar4 = (uVar4 << 0x11 | uVar4 >> 0x2f) ^ uVar5;
  uVar3 = (uVar3 << 0x15 | uVar3 >> 0x2b) ^ uVar2;
  uVar5 = (uVar5 << 0x20 | uVar5 >> 0x20) + uVar3;
  uVar4 = (uVar4 << 0xd | uVar4 >> 0x33) ^ uVar2 + uVar4;
  uVar2 = (uVar3 << 0x10 | uVar3 >> 0x30) ^ uVar5;
  uVar5 = uVar5 + uVar4;
  return (uVar5 << 0x20 | uVar5 >> 0x20) ^ (uVar4 << 0x11 | uVar4 >> 0x2f) ^
         (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar5;
}


