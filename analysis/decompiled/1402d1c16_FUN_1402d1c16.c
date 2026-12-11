// FUN_1402d1c16 @ 1402d1c16 size=430

ulonglong FUN_1402d1c16(ulonglong param_1,ulonglong param_2,longlong *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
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
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  lVar5 = *param_3;
  local_60 = (ulonglong)(lVar5 != 0);
  local_38 = param_1;
  local_30 = param_2;
  FUN_140030418(&local_58,&local_60,8);
  if (lVar5 == 0) {
    local_60 = (ulonglong)*(byte *)(param_3 + 1);
    puVar3 = &local_60;
    lVar5 = 8;
  }
  else {
    puVar3 = (ulonglong *)param_3[1];
    lVar5 = param_3[2];
  }
  FUN_140030418(&local_58,puVar3,lVar5);
  uStack_20 = local_28 << 0x38 | uStack_20;
  local_40 = local_40 ^ uStack_20;
  local_58 = local_58 + local_48;
  uVar4 = (local_48 << 0xd | local_48 >> 0x33) ^ local_58;
  uVar2 = (local_40 << 0x10 | local_40 >> 0x30) ^ local_50 + local_40;
  uVar6 = local_50 + local_40 + uVar4;
  uVar1 = (local_58 << 0x20 | local_58 >> 0x20) + uVar2;
  uVar4 = (uVar4 << 0x11 | uVar4 >> 0x2f) ^ uVar6;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
  uVar1 = (uVar1 ^ uStack_20) + uVar4;
  uVar6 = ((uVar6 << 0x20 | uVar6 >> 0x20) ^ 0xff) + uVar2;
  uVar4 = (uVar4 << 0xd | uVar4 >> 0x33) ^ uVar1;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar6;
  uVar6 = uVar6 + uVar4;
  uVar1 = (uVar1 << 0x20 | uVar1 >> 0x20) + uVar2;
  uVar4 = (uVar4 << 0x11 | uVar4 >> 0x2f) ^ uVar6;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
  uVar1 = uVar1 + uVar4;
  uVar6 = (uVar6 << 0x20 | uVar6 >> 0x20) + uVar2;
  uVar4 = (uVar4 << 0xd | uVar4 >> 0x33) ^ uVar1;
  uVar2 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar6;
  uVar6 = uVar6 + uVar4;
  uVar1 = (uVar1 << 0x20 | uVar1 >> 0x20) + uVar2;
  uVar4 = (uVar4 << 0x11 | uVar4 >> 0x2f) ^ uVar6;
  uVar2 = (uVar2 << 0x15 | uVar2 >> 0x2b) ^ uVar1;
  uVar6 = (uVar6 << 0x20 | uVar6 >> 0x20) + uVar2;
  uVar4 = (uVar4 << 0xd | uVar4 >> 0x33) ^ uVar1 + uVar4;
  uVar1 = (uVar2 << 0x10 | uVar2 >> 0x30) ^ uVar6;
  uVar6 = uVar6 + uVar4;
  return (uVar6 << 0x20 | uVar6 >> 0x20) ^ (uVar4 << 0x11 | uVar4 >> 0x2f) ^
         (uVar1 << 0x15 | uVar1 >> 0x2b) ^ uVar6;
}


