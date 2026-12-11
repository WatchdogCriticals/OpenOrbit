// FUN_1402c55fb @ 1402c55fb size=623

ulonglong FUN_1402c55fb(ulonglong param_1,ulonglong param_2,char *param_3)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong local_80;
  ulonglong local_78;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_50;
  longlong local_48;
  ulonglong uStack_40;
  undefined8 local_38;
  
  local_78 = param_1 ^ 0x736f6d6570736575;
  local_68 = param_2 ^ 0x646f72616e646f6d;
  local_70 = param_1 ^ 0x6c7967656e657261;
  local_60 = param_2 ^ 0x7465646279746573;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  local_58 = param_1;
  local_50 = param_2;
  if (*param_3 != '\0') {
    if (*param_3 == '\x01') {
      if (param_3[1] == '\0') {
        local_80 = CONCAT71(local_80._1_7_,1);
      }
      else {
        local_80 = CONCAT71(local_80._1_7_,2);
      }
      FUN_140030418(&local_78,&local_80,1);
    }
    else {
      lVar2 = *(longlong *)(*(longlong *)(param_3 + 8) + 8);
      lVar3 = *(longlong *)(*(longlong *)(param_3 + 8) + 0x10);
      local_80 = lVar3;
      FUN_140030418(&local_78,&local_80,8);
      if (lVar3 != 0) {
        lVar8 = 0;
        do {
          bVar1 = *(byte *)(lVar2 + lVar8);
          local_80 = CONCAT71(local_80._1_7_,((byte)(bVar1 + 0xbf) < 0x1a) << 5 | bVar1);
          FUN_140030418(&local_78,&local_80,1);
          lVar8 = lVar8 + 1;
        } while (lVar3 != lVar8);
      }
    }
  }
  lVar2 = *(longlong *)(param_3 + 0x18);
  lVar3 = *(longlong *)(param_3 + 0x20);
  local_80 = lVar3;
  FUN_140030418(&local_78,&local_80,8);
  if (lVar3 != 0) {
    lVar8 = 0;
    do {
      local_80 = CONCAT71(local_80._1_7_,
                          ((byte)(*(byte *)(lVar2 + lVar8) + 0xbf) < 0x1a) << 5 |
                          *(byte *)(lVar2 + lVar8));
      FUN_140030418(&local_78,&local_80,1);
      lVar8 = lVar8 + 1;
    } while (lVar3 != lVar8);
  }
  uStack_40 = local_48 << 0x38 | uStack_40;
  local_60 = local_60 ^ uStack_40;
  local_78 = local_78 + local_68;
  uVar6 = (local_68 << 0xd | local_68 >> 0x33) ^ local_78;
  uVar5 = (local_60 << 0x10 | local_60 >> 0x30) ^ local_70 + local_60;
  uVar7 = local_70 + local_60 + uVar6;
  uVar4 = (local_78 << 0x20 | local_78 >> 0x20) + uVar5;
  uVar6 = (uVar6 << 0x11 | uVar6 >> 0x2f) ^ uVar7;
  uVar5 = (uVar5 << 0x15 | uVar5 >> 0x2b) ^ uVar4;
  uVar4 = (uVar4 ^ uStack_40) + uVar6;
  uVar7 = ((uVar7 << 0x20 | uVar7 >> 0x20) ^ 0xff) + uVar5;
  uVar6 = (uVar6 << 0xd | uVar6 >> 0x33) ^ uVar4;
  uVar5 = (uVar5 << 0x10 | uVar5 >> 0x30) ^ uVar7;
  uVar7 = uVar7 + uVar6;
  uVar4 = (uVar4 << 0x20 | uVar4 >> 0x20) + uVar5;
  uVar6 = (uVar6 << 0x11 | uVar6 >> 0x2f) ^ uVar7;
  uVar5 = (uVar5 << 0x15 | uVar5 >> 0x2b) ^ uVar4;
  uVar4 = uVar4 + uVar6;
  uVar7 = (uVar7 << 0x20 | uVar7 >> 0x20) + uVar5;
  uVar6 = (uVar6 << 0xd | uVar6 >> 0x33) ^ uVar4;
  uVar5 = (uVar5 << 0x10 | uVar5 >> 0x30) ^ uVar7;
  uVar7 = uVar7 + uVar6;
  uVar4 = (uVar4 << 0x20 | uVar4 >> 0x20) + uVar5;
  uVar6 = (uVar6 << 0x11 | uVar6 >> 0x2f) ^ uVar7;
  uVar5 = (uVar5 << 0x15 | uVar5 >> 0x2b) ^ uVar4;
  uVar7 = (uVar7 << 0x20 | uVar7 >> 0x20) + uVar5;
  uVar6 = (uVar6 << 0xd | uVar6 >> 0x33) ^ uVar4 + uVar6;
  uVar4 = (uVar5 << 0x10 | uVar5 >> 0x30) ^ uVar7;
  uVar7 = uVar7 + uVar6;
  return (uVar7 << 0x20 | uVar7 >> 0x20) ^ (uVar6 << 0x11 | uVar6 >> 0x2f) ^
         (uVar4 << 0x15 | uVar4 >> 0x2b) ^ uVar7;
}


