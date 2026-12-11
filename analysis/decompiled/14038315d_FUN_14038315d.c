// FUN_14038315d @ 14038315d size=483

ulonglong FUN_14038315d(ulonglong param_1,ulonglong param_2,ushort *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong local_60;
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
  uVar1 = (ulonglong)*param_3;
  local_60 = uVar1 - 4;
  if (uVar1 < 4 || local_60 == 0) {
    local_60 = 0;
  }
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_38 = param_1;
  local_30 = param_2;
  FUN_140030418(&local_58,&local_60,8);
  if (uVar1 < 5) {
    local_60 = uVar1;
    FUN_140030418(&local_58,&local_60,8);
    switch(uVar1) {
    case 0:
      goto switchD_140383216_caseD_0;
    default:
      local_60 = CONCAT62(local_60._2_6_,param_3[1]);
      uVar4 = 2;
      break;
    case 4:
      local_60 = CONCAT44(local_60._4_4_,*(undefined4 *)(param_3 + 2));
      uVar4 = 4;
    }
    FUN_140030418(&local_58,&local_60,uVar4);
  }
switchD_140383216_caseD_0:
  uStack_20 = local_28 << 0x38 | uStack_20;
  local_40 = local_40 ^ uStack_20;
  local_58 = local_58 + local_48;
  uVar3 = (local_48 << 0xd | local_48 >> 0x33) ^ local_58;
  uVar2 = (local_40 << 0x10 | local_40 >> 0x30) ^ local_50 + local_40;
  uVar5 = local_50 + local_40 + uVar3;
  uVar1 = (local_58 << 0x20 | local_58 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar5;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
  uVar1 = (uVar1 ^ uStack_20) + uVar3;
  uVar5 = ((uVar5 << 0x20 | uVar5 >> 0x20) ^ 0xff) + uVar2;
  uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar1;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar5;
  uVar5 = uVar5 + uVar3;
  uVar1 = (uVar1 << 0x20 | uVar1 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar5;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
  uVar1 = uVar1 + uVar3;
  uVar5 = (uVar5 << 0x20 | uVar5 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar1;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar5;
  uVar5 = uVar5 + uVar3;
  uVar1 = (uVar1 << 0x20 | uVar1 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar5;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
  uVar5 = (uVar5 << 0x20 | uVar5 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar1 + uVar3;
  uVar1 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar5;
  uVar5 = uVar5 + uVar3;
  return (uVar5 << 0x20 | uVar5 >> 0x20) ^ (uVar3 << 0x11 | uVar3 >> 0x2f) ^
         (uVar1 << 0x15 | uVar1 >> 0x2b) ^ uVar5;
}


