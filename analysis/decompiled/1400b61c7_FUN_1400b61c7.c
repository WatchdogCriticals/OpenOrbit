// FUN_1400b61c7 @ 1400b61c7 size=640

ulonglong FUN_1400b61c7(ulonglong param_1,ulonglong param_2,longlong param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  ulonglong local_78;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60;
  longlong local_58;
  ulonglong uStack_50;
  undefined8 local_48;
  
  local_88 = param_1 ^ 0x736f6d6570736575;
  local_78 = param_2 ^ 0x646f72616e646f6d;
  local_80 = param_1 ^ 0x6c7967656e657261;
  local_70 = param_2 ^ 0x7465646279746573;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_68 = param_1;
  local_60 = param_2;
  FUN_140030418(&local_88,*(undefined8 *)(param_3 + 8),*(undefined8 *)(param_3 + 0x10));
  local_90 = CONCAT71(local_90._1_7_,0xff);
  FUN_140030418(&local_88,&local_90,1);
  lVar2 = *(longlong *)(param_3 + 0x20);
  uVar4 = *(ulonglong *)(param_3 + 0x28);
  local_90 = uVar4;
  FUN_140030418(&local_88,&local_90,8);
  if (uVar4 != 0) {
    lVar7 = 0;
    do {
      uVar1 = *(uint *)(lVar2 + lVar7);
      local_90 = (ulonglong)uVar1;
      FUN_140030418(&local_88,&local_90,8);
      if (((ulonglong)uVar1 == 5) || (uVar1 == 4)) {
        uVar3 = *(undefined8 *)(lVar2 + 0x10 + lVar7);
        uVar5 = *(ulonglong *)(lVar2 + 0x18 + lVar7);
        local_90 = uVar5;
        FUN_140030418(&local_88,&local_90,8);
        FUN_1400b6496(uVar3,uVar5,&local_88);
      }
      else if (uVar1 == 0) {
        local_90 = CONCAT44(local_90._4_4_,*(undefined4 *)(lVar2 + 4 + lVar7));
        FUN_140030418(&local_88,&local_90,4);
      }
      lVar7 = lVar7 + 0x20;
    } while (uVar4 * 0x20 != lVar7);
  }
  local_90._0_1_ = *(undefined1 *)(param_3 + 0x30);
  FUN_140030418(&local_88,&local_90,1);
  local_90 = CONCAT71(local_90._1_7_,*(undefined1 *)(param_3 + 0x31));
  FUN_140030418(&local_88,&local_90,1);
  uStack_50 = local_58 << 0x38 | uStack_50;
  local_70 = local_70 ^ uStack_50;
  local_88 = local_88 + local_78;
  uVar6 = (local_78 << 0xd | local_78 >> 0x33) ^ local_88;
  uVar5 = (local_70 << 0x10 | local_70 >> 0x30) ^ local_80 + local_70;
  uVar8 = local_80 + local_70 + uVar6;
  uVar4 = (local_88 << 0x20 | local_88 >> 0x20) + uVar5;
  uVar6 = (uVar6 << 0x11 | uVar6 >> 0x2f) ^ uVar8;
  uVar5 = (uVar5 << 0x15 | uVar5 >> 0x2b) ^ uVar4;
  uVar4 = (uVar4 ^ uStack_50) + uVar6;
  uVar8 = ((uVar8 << 0x20 | uVar8 >> 0x20) ^ 0xff) + uVar5;
  uVar6 = (uVar6 << 0xd | uVar6 >> 0x33) ^ uVar4;
  uVar5 = (uVar5 << 0x10 | uVar5 >> 0x30) ^ uVar8;
  uVar8 = uVar8 + uVar6;
  uVar4 = (uVar4 << 0x20 | uVar4 >> 0x20) + uVar5;
  uVar6 = (uVar6 << 0x11 | uVar6 >> 0x2f) ^ uVar8;
  uVar5 = (uVar5 << 0x15 | uVar5 >> 0x2b) ^ uVar4;
  uVar4 = uVar4 + uVar6;
  uVar8 = (uVar8 << 0x20 | uVar8 >> 0x20) + uVar5;
  uVar6 = (uVar6 << 0xd | uVar6 >> 0x33) ^ uVar4;
  uVar5 = (uVar5 << 0x10 | uVar5 >> 0x30) ^ uVar8;
  uVar8 = uVar8 + uVar6;
  uVar4 = (uVar4 << 0x20 | uVar4 >> 0x20) + uVar5;
  uVar6 = (uVar6 << 0x11 | uVar6 >> 0x2f) ^ uVar8;
  uVar5 = (uVar5 << 0x15 | uVar5 >> 0x2b) ^ uVar4;
  uVar8 = (uVar8 << 0x20 | uVar8 >> 0x20) + uVar5;
  uVar6 = (uVar6 << 0xd | uVar6 >> 0x33) ^ uVar4 + uVar6;
  uVar4 = (uVar5 << 0x10 | uVar5 >> 0x30) ^ uVar8;
  uVar8 = uVar8 + uVar6;
  return (uVar8 << 0x20 | uVar8 >> 0x20) ^ (uVar6 << 0x11 | uVar6 >> 0x2f) ^
         (uVar4 << 0x15 | uVar4 >> 0x2b) ^ uVar8;
}


