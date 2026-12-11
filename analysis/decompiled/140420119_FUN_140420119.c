// FUN_140420119 @ 140420119 size=505

void FUN_140420119(longlong *param_1,longlong *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  longlong lVar10;
  uint uVar11;
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  short local_40;
  ushort local_3e;
  undefined4 local_3c;
  
  uVar6 = 0;
  local_68 = 0;
  lStack_60 = 1;
  local_58 = 0;
  lVar3 = *param_2;
  lVar4 = param_2[1];
  lVar5 = param_2[2];
  uVar1 = *(ushort *)((longlong)param_2 + 0x12);
  if (((short)lVar5 == 1) && (uVar6 = 1, (uVar1 & 0xf800) == 0xd800)) {
    uVar6 = (ulonglong)(lVar4 == lVar3);
  }
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x14);
  lVar10 = ((ulonglong)(lVar4 - lVar3) >> 2) + uVar6 +
           (ulonglong)(((uint)(lVar4 - lVar3) >> 1 & 1) != 0);
  if (lVar10 != 0) {
    FUN_14046c962(&local_68,0,lVar10,1,1);
  }
  local_50 = lVar3;
  local_48 = lVar4;
  local_40 = (short)lVar5;
  local_3e = uVar1;
  local_3c = uVar2;
  while( true ) {
    uVar6 = FUN_14042005f(&local_50);
    lVar3 = local_58;
    if ((short)uVar6 == 2) break;
    uVar11 = (uint)(uVar6 >> 0x20);
    if ((uVar6 & 1) != 0) {
      uVar11 = 0xfffd;
    }
    uVar6 = 1;
    if ((0x7f < uVar11) && (uVar6 = 2, 0x7ff < uVar11)) {
      uVar6 = 4 - (ulonglong)(uVar11 < 0x10000);
    }
    if ((ulonglong)(local_68 - local_58) < uVar6) {
      FUN_14046c962(&local_68,local_58,uVar6,1,1);
    }
    if (uVar11 < 0x80) {
      *(byte *)(lStack_60 + lVar3) = (byte)uVar11;
    }
    else {
      bVar7 = (byte)uVar11 & 0x3f | 0x80;
      bVar8 = (byte)(uVar11 >> 6);
      if (uVar11 < 0x800) {
        *(byte *)(lStack_60 + lVar3) = bVar8 | 0xc0;
        *(byte *)(lStack_60 + 1 + lVar3) = bVar7;
      }
      else {
        bVar8 = bVar8 & 0x3f | 0x80;
        bVar9 = (byte)(uVar11 >> 0xc);
        if (uVar11 < 0x10000) {
          *(byte *)(lStack_60 + lVar3) = bVar9 | 0xe0;
          *(byte *)(lStack_60 + 1 + lVar3) = bVar8;
          *(byte *)(lStack_60 + 2 + lVar3) = bVar7;
        }
        else {
          *(byte *)(lStack_60 + lVar3) = (byte)(uVar11 >> 0x12) | 0xf0;
          *(byte *)(lStack_60 + 1 + lVar3) = bVar9 & 0x3f | 0x80;
          *(byte *)(lStack_60 + 2 + lVar3) = bVar8;
          *(byte *)(lStack_60 + 3 + lVar3) = bVar7;
        }
      }
    }
    local_58 = uVar6 + lVar3;
  }
  param_1[2] = local_58;
  *param_1 = local_68;
  param_1[1] = lStack_60;
  return;
}


