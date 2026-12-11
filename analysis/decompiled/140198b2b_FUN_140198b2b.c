// FUN_140198b2b @ 140198b2b size=363

ulonglong FUN_140198b2b(ulonglong param_1,ulonglong param_2,byte param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_30;
  ulonglong local_28;
  longlong local_20;
  ulonglong uStack_18;
  undefined8 local_10;
  
  local_50 = param_1 ^ 0x736f6d6570736575;
  local_40 = param_2 ^ 0x646f72616e646f6d;
  local_48 = param_1 ^ 0x6c7967656e657261;
  local_38 = param_2 ^ 0x7465646279746573;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  local_58 = (ulonglong)param_3;
  local_30 = param_1;
  local_28 = param_2;
  FUN_140030418(&local_50,&local_58,8);
  uStack_18 = local_20 << 0x38 | uStack_18;
  local_38 = local_38 ^ uStack_18;
  local_50 = local_50 + local_40;
  uVar3 = (local_40 << 0xd | local_40 >> 0x33) ^ local_50;
  uVar2 = (local_38 << 0x10 | local_38 >> 0x30) ^ local_48 + local_38;
  uVar4 = local_48 + local_38 + uVar3;
  uVar1 = (local_50 << 0x20 | local_50 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar4;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
  uVar1 = (uVar1 ^ uStack_18) + uVar3;
  uVar4 = ((uVar4 << 0x20 | uVar4 >> 0x20) ^ 0xff) + uVar2;
  uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar1;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar4;
  uVar4 = uVar4 + uVar3;
  uVar1 = (uVar1 << 0x20 | uVar1 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar4;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
  uVar1 = uVar1 + uVar3;
  uVar4 = (uVar4 << 0x20 | uVar4 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar1;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar4;
  uVar4 = uVar4 + uVar3;
  uVar1 = (uVar1 << 0x20 | uVar1 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar4;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
  uVar4 = (uVar4 << 0x20 | uVar4 >> 0x20) + uVar2;
  uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar1 + uVar3;
  uVar1 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar4;
  uVar4 = uVar4 + uVar3;
  return (uVar4 << 0x20 | uVar4 >> 0x20) ^ (uVar3 << 0x11 | uVar3 >> 0x2f) ^
         (uVar1 << 0x15 | uVar1 >> 0x2b) ^ uVar4;
}


