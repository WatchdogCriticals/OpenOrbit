// FUN_1401836be @ 1401836be size=818

void FUN_1401836be(longlong *param_1,byte *param_2,ulonglong param_3)

{
  byte *pbVar1;
  longlong lVar2;
  byte bVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  byte *pbVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  longlong lVar11;
  longlong local_60;
  longlong lStack_58;
  longlong local_50;
  longlong *local_48;
  
  local_60 = 0;
  lStack_58 = 1;
  local_50 = 0;
  if (param_3 != 0) {
    uVar5 = ((param_3 >> 2) + 1) - (ulonglong)((param_3 & 3) == 0);
    if (0x7ff < uVar5) {
      uVar5 = 0x800;
    }
    FUN_14046c962(&local_60,0,uVar5,1,1);
  }
  lVar11 = -0x800;
  pbVar7 = param_2;
  do {
    lVar2 = local_50;
    if (pbVar7 == param_2 + param_3) break;
    bVar3 = *pbVar7;
    uVar4 = (uint)bVar3;
    if ((char)bVar3 < '\0') {
      uVar10 = bVar3 & 0x1f;
      pbVar1 = pbVar7 + 1;
      if (bVar3 < 0xe0) {
        pbVar7 = pbVar7 + 2;
        uVar4 = uVar10 << 6 | *pbVar1 & 0x3f;
      }
      else {
        uVar4 = pbVar7[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
        if (bVar3 < 0xf0) {
          pbVar7 = pbVar7 + 3;
          uVar4 = uVar4 | uVar10 << 0xc;
        }
        else {
          pbVar1 = pbVar7 + 3;
          pbVar7 = pbVar7 + 4;
          uVar4 = *pbVar1 & 0x3f | uVar4 << 6 | (bVar3 & 7) << 0x12;
        }
      }
    }
    else {
      pbVar7 = pbVar7 + 1;
    }
    uVar10 = 0x20;
    if (0x20 < uVar4 - 0x7f) {
      uVar10 = uVar4;
    }
    if (uVar4 < 0x20) {
      uVar10 = 0x20;
    }
    if (uVar10 < 0x80) {
      if (local_60 == local_50) {
        local_48 = param_1;
        FUN_14046c962(&local_60,local_50,1,1,1);
        param_1 = local_48;
      }
      *(byte *)(lStack_58 + lVar2) = (byte)uVar10;
      local_50 = 1;
    }
    else {
      uVar5 = 4 - (ulonglong)(uVar10 < 0x10000);
      if (uVar10 < 0x800) {
        uVar5 = 2;
      }
      if ((ulonglong)(local_60 - local_50) < uVar5) {
        local_48 = param_1;
        FUN_14046c962(&local_60,local_50,uVar5,1,1);
        param_1 = local_48;
      }
      bVar3 = (byte)uVar10 & 0x3f | 0x80;
      bVar8 = (byte)(uVar10 >> 6);
      if (uVar10 < 0x800) {
        *(byte *)(lStack_58 + lVar2) = bVar8 | 0xc0;
        *(byte *)(lStack_58 + 1 + lVar2) = bVar3;
        local_50 = 2;
      }
      else {
        bVar9 = bVar8 & 0x3f | 0x80;
        bVar8 = (byte)(uVar10 >> 0xc);
        if (uVar10 < 0x10000) {
          *(byte *)(lStack_58 + lVar2) = bVar8 | 0xe0;
          *(byte *)(lStack_58 + 1 + lVar2) = bVar9;
          *(byte *)(lStack_58 + 2 + lVar2) = bVar3;
          local_50 = 3;
        }
        else {
          *(byte *)(lStack_58 + lVar2) = (byte)(uVar10 >> 0x12) | 0xf0;
          *(byte *)(lStack_58 + 1 + lVar2) = bVar8 & 0x3f | 0x80;
          *(byte *)(lStack_58 + 2 + lVar2) = bVar9;
          *(byte *)(lStack_58 + 3 + lVar2) = bVar3;
          local_50 = 4;
        }
      }
    }
    local_50 = local_50 + lVar2;
    lVar11 = lVar11 + 1;
  } while (lVar11 != 0);
  if (param_3 < 0x20) {
    uVar5 = 0;
    if (param_3 != 0) {
      uVar6 = 0;
      do {
        uVar5 = uVar5 + (-0x41 < (char)param_2[uVar6]);
        uVar6 = uVar6 + 1;
      } while (param_3 != uVar6);
    }
  }
  else {
    uVar5 = FUN_140013550(param_2,param_3);
  }
  lVar11 = local_50;
  if (0x800 < uVar5) {
    if ((ulonglong)(local_60 - local_50) < 3) {
      FUN_14046c962(&local_60,local_50,3,1,1);
    }
    *(undefined2 *)(lStack_58 + lVar11) = 0x80e2;
    *(undefined1 *)(lStack_58 + 2 + lVar11) = 0xa6;
    local_50 = lVar11 + 3;
  }
  param_1[2] = local_50;
  *param_1 = local_60;
  param_1[1] = lStack_58;
  return;
}


