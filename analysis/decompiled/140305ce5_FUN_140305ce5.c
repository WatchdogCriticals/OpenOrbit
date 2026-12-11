// FUN_140305ce5 @ 140305ce5 size=688

ulonglong FUN_140305ce5(ulonglong param_1,ulonglong param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  byte *pbVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  byte *pbVar11;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  longlong local_38;
  ulonglong uStack_30;
  undefined8 local_28;
  
  local_68 = param_1 ^ 0x736f6d6570736575;
  local_58 = param_2 ^ 0x646f72616e646f6d;
  local_60 = param_1 ^ 0x6c7967656e657261;
  local_50 = param_2 ^ 0x7465646279746573;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  bVar2 = *param_3;
  local_70 = (ulonglong)bVar2;
  local_48 = param_1;
  local_40 = param_2;
  FUN_140030418(&local_68,&local_70,8);
  if ((ulonglong)bVar2 == 1) {
    bVar2 = param_3[1];
    local_70 = (ulonglong)bVar2;
    FUN_140030418(&local_68,&local_70,8);
    if ((ulonglong)bVar2 == 1) {
      local_70 = 0x10;
      FUN_140030418(&local_68,&local_70,8);
      uVar9 = 0x10;
    }
    else {
      local_70 = 4;
      FUN_140030418(&local_68,&local_70,8);
      uVar9 = 4;
    }
    FUN_140030418(&local_68,param_3 + 2,uVar9);
  }
  else if (*(longlong *)(param_3 + 0x18) != 0) {
    pbVar11 = *(byte **)(param_3 + 0x10);
    pbVar8 = pbVar11 + *(longlong *)(param_3 + 0x18);
    do {
      bVar2 = *pbVar11;
      uVar3 = (uint)bVar2;
      if ((char)bVar2 < '\0') {
        uVar5 = bVar2 & 0x1f;
        pbVar1 = pbVar11 + 1;
        if (bVar2 < 0xe0) {
          pbVar11 = pbVar11 + 2;
          uVar3 = uVar5 << 6 | *pbVar1 & 0x3f;
        }
        else {
          uVar3 = pbVar11[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar2 < 0xf0) {
            pbVar11 = pbVar11 + 3;
            uVar3 = uVar3 | uVar5 << 0xc;
          }
          else {
            pbVar1 = pbVar11 + 3;
            pbVar11 = pbVar11 + 4;
            uVar3 = *pbVar1 & 0x3f | uVar3 << 6 | (bVar2 & 7) << 0x12;
          }
        }
      }
      else {
        pbVar11 = pbVar11 + 1;
      }
      uVar5 = uVar3 + 0x20;
      if (0x19 < uVar3 - 0x41) {
        uVar5 = uVar3;
      }
      local_70 = CONCAT44(local_70._4_4_,uVar5);
      FUN_140030418(&local_68,&local_70,4);
    } while (pbVar11 != pbVar8);
  }
  uStack_30 = local_38 << 0x38 | uStack_30;
  local_50 = local_50 ^ uStack_30;
  local_68 = local_68 + local_58;
  uVar7 = (local_58 << 0xd | local_58 >> 0x33) ^ local_68;
  uVar6 = (local_50 << 0x10 | local_50 >> 0x30) ^ local_60 + local_50;
  uVar10 = local_60 + local_50 + uVar7;
  uVar4 = (local_68 << 0x20 | local_68 >> 0x20) + uVar6;
  uVar7 = (uVar7 << 0x11 | uVar7 >> 0x2f) ^ uVar10;
  uVar6 = (uVar6 << 0x15 | uVar6 >> 0x2b) ^ uVar4;
  uVar4 = (uVar4 ^ uStack_30) + uVar7;
  uVar10 = ((uVar10 << 0x20 | uVar10 >> 0x20) ^ 0xff) + uVar6;
  uVar7 = (uVar7 << 0xd | uVar7 >> 0x33) ^ uVar4;
  uVar6 = (uVar6 << 0x10 | uVar6 >> 0x30) ^ uVar10;
  uVar10 = uVar10 + uVar7;
  uVar4 = (uVar4 << 0x20 | uVar4 >> 0x20) + uVar6;
  uVar7 = (uVar7 << 0x11 | uVar7 >> 0x2f) ^ uVar10;
  uVar6 = (uVar6 << 0x15 | uVar6 >> 0x2b) ^ uVar4;
  uVar4 = uVar4 + uVar7;
  uVar10 = (uVar10 << 0x20 | uVar10 >> 0x20) + uVar6;
  uVar7 = (uVar7 << 0xd | uVar7 >> 0x33) ^ uVar4;
  uVar6 = (uVar6 << 0x10 | uVar6 >> 0x30) ^ uVar10;
  uVar10 = uVar10 + uVar7;
  uVar4 = (uVar4 << 0x20 | uVar4 >> 0x20) + uVar6;
  uVar7 = (uVar7 << 0x11 | uVar7 >> 0x2f) ^ uVar10;
  uVar6 = (uVar6 << 0x15 | uVar6 >> 0x2b) ^ uVar4;
  uVar10 = (uVar10 << 0x20 | uVar10 >> 0x20) + uVar6;
  uVar7 = (uVar7 << 0xd | uVar7 >> 0x33) ^ uVar4 + uVar7;
  uVar4 = (uVar6 << 0x10 | uVar6 >> 0x30) ^ uVar10;
  uVar10 = uVar10 + uVar7;
  return (uVar10 << 0x20 | uVar10 >> 0x20) ^ (uVar7 << 0x11 | uVar7 >> 0x2f) ^
         (uVar4 << 0x15 | uVar4 >> 0x2b) ^ uVar10;
}


