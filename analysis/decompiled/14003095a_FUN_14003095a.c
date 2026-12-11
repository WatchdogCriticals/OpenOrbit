// FUN_14003095a @ 14003095a size=606

uint FUN_14003095a(int *param_1,longlong *param_2)

{
  byte *pbVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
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
  
  if (*param_1 == 2) {
    local_38 = *(ulonglong *)(param_1 + 2);
    local_30 = *(ulonglong *)(param_1 + 4);
    local_58 = local_38 ^ 0x736f6d6570736575;
    local_48 = local_30 ^ 0x646f72616e646f6d;
    local_50 = local_38 ^ 0x6c7967656e657261;
    local_40 = local_30 ^ 0x7465646279746573;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    lVar7 = *param_2;
    local_60 = (ulonglong)(lVar7 != 0);
    FUN_140030418(&local_58,&local_60,8);
    if (lVar7 == 0) {
      local_60 = (ulonglong)*(byte *)(param_2 + 1);
      puVar5 = &local_60;
      lVar7 = 8;
    }
    else {
      puVar5 = (ulonglong *)param_2[1];
      lVar7 = param_2[2];
    }
    FUN_140030418(&local_58,puVar5,lVar7);
    uStack_20 = local_28 << 0x38 | uStack_20;
    local_40 = local_40 ^ uStack_20;
    local_58 = local_58 + local_48;
    uVar3 = (local_48 << 0xd | local_48 >> 0x33) ^ local_58;
    uVar4 = (local_40 << 0x10 | local_40 >> 0x30) ^ local_50 + local_40;
    uVar6 = local_50 + local_40 + uVar3;
    uVar9 = (local_58 << 0x20 | local_58 >> 0x20) + uVar4;
    uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar6;
    uVar4 = (uVar4 << 0x15 | uVar4 >> 0x2b) ^ uVar9;
    uVar9 = (uVar9 ^ uStack_20) + uVar3;
    uVar6 = ((uVar6 << 0x20 | uVar6 >> 0x20) ^ 0xff) + uVar4;
    uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar9;
    uVar4 = (uVar4 << 0x10 | uVar4 >> 0x30) ^ uVar6;
    uVar6 = uVar6 + uVar3;
    uVar9 = (uVar9 << 0x20 | uVar9 >> 0x20) + uVar4;
    uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar6;
    uVar4 = (uVar4 << 0x15 | uVar4 >> 0x2b) ^ uVar9;
    uVar9 = uVar9 + uVar3;
    uVar6 = (uVar6 << 0x20 | uVar6 >> 0x20) + uVar4;
    uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar9;
    uVar4 = (uVar4 << 0x10 | uVar4 >> 0x30) ^ uVar6;
    uVar6 = uVar6 + uVar3;
    uVar9 = (uVar9 << 0x20 | uVar9 >> 0x20) + uVar4;
    uVar3 = (uVar3 << 0x11 | uVar3 >> 0x2f) ^ uVar6;
    uVar4 = (uVar4 << 0x15 | uVar4 >> 0x2b) ^ uVar9;
    lVar7 = (uVar6 << 0x20 | uVar6 >> 0x20) + uVar4;
    uVar3 = (uVar3 << 0xd | uVar3 >> 0x33) ^ uVar9 + uVar3;
    lVar8 = lVar7 + uVar3;
    uVar2 = (uint)((ulonglong)lVar8 >> 0x20) ^ (uint)lVar8 ^
            ((uint)(uVar4 >> 0x10) ^ (uint)((ulonglong)lVar7 >> 0x20)) >> 0xb ^
            (uint)(uVar3 >> 0x2f);
  }
  else {
    local_58 = (ulonglong)(*param_2 != 0);
    uVar2 = 0x84222325;
    lVar7 = 0;
    do {
      pbVar1 = (byte *)((longlong)&local_58 + lVar7);
      lVar7 = lVar7 + 1;
      uVar2 = (uVar2 ^ *pbVar1) * 0x1b3;
    } while (lVar7 != 8);
    if (*param_2 == 0) {
      local_58 = (ulonglong)*(byte *)(param_2 + 1);
      lVar7 = 0;
      do {
        pbVar1 = (byte *)((longlong)&local_58 + lVar7);
        lVar7 = lVar7 + 1;
        uVar2 = (uVar2 ^ *pbVar1) * 0x1b3;
      } while (lVar7 != 8);
    }
    else if (param_2[2] != 0) {
      lVar7 = 0;
      do {
        uVar2 = (uVar2 ^ *(byte *)(param_2[1] + lVar7)) * 0x1b3;
        lVar7 = lVar7 + 1;
      } while (param_2[2] != lVar7);
    }
  }
  return uVar2 & 0x7fff;
}


