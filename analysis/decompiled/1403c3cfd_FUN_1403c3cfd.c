// FUN_1403c3cfd @ 1403c3cfd size=686

void FUN_1403c3cfd(longlong *param_1,char *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  ulonglong uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong local_58;
  longlong lStack_50;
  ulonglong local_48;
  char local_40;
  undefined7 uStack_3f;
  
  if (*param_2 != '\x04') {
    if (*param_2 == '\x05') {
      *param_1 = 0;
      param_1[1] = 1;
      param_1[2] = 0;
      *(undefined1 *)(param_1 + 3) = 0;
      return;
    }
    *param_1 = -2;
    return;
  }
  pbVar7 = *(byte **)(param_2 + 8);
  uVar9 = *(ulonglong *)(param_2 + 0x10);
  FUN_140003e60(&local_58,&DAT_1405639e4,2);
  bVar3 = 1;
  uVar8 = 0;
  if (((2 < local_48) && (bVar2 = *(byte *)(lStack_50 + -2 + local_48), (bVar2 & 0xf0) == 0xa0)) &&
     (*(char *)(lStack_50 + -3 + local_48) == -0x13)) {
    uVar8 = (*(byte *)(lStack_50 + -1 + local_48) & 0x3f) << 10 | (bVar2 & 0xf) << 0x10;
    bVar3 = 0;
  }
  if (((uVar9 < 3) || (*pbVar7 != 0xed)) ||
     (bVar2 = pbVar7[1], (bool)(bVar3 | (bVar2 & 0xf0) != 0xb0))) {
    if (local_40 != '\0') {
      if (uVar9 == 0) goto LAB_1403c3e7c;
      pbVar1 = pbVar7 + uVar9;
      pbVar6 = pbVar7;
      do {
        pbVar5 = pbVar6 + 1;
        bVar3 = *pbVar6;
        if ((char)bVar3 < '\0') {
          if (bVar3 < 0xe0) {
            if (pbVar5 != pbVar1) {
              pbVar5 = pbVar6 + 2;
            }
          }
          else if (bVar3 == 0xed) {
            if ((pbVar5 == pbVar1) || (pbVar6 + 2 == pbVar1)) break;
            if (0x9f < pbVar6[1]) {
              local_40 = '\0';
              break;
            }
            pbVar5 = pbVar6 + 3;
          }
          else {
            pbVar6 = pbVar6 + 2;
            if (pbVar5 == pbVar1) {
              pbVar6 = pbVar5;
            }
            pbVar5 = pbVar6 + (pbVar6 != pbVar1);
            if (0xef < bVar3) {
              pbVar5 = pbVar5 + (pbVar5 != pbVar1);
            }
          }
        }
        pbVar6 = pbVar5;
      } while (pbVar5 != pbVar1);
    }
    if (local_58 - local_48 < uVar9) {
      FUN_14046c962(&local_58,local_48,uVar9,1,1);
    }
    else if (uVar9 == 0) goto LAB_1403c3e7c;
  }
  else {
    bVar3 = pbVar7[2];
    if (2 < local_48) {
      local_48 = local_48 - 3;
    }
    if (local_58 - local_48 < uVar9 + 1) {
      FUN_14046c962(&local_58,local_48,uVar9 + 1,1,1);
    }
    FUN_140001ab0(&local_58,(uVar8 | bVar3 & 0x3f | (bVar2 & 0xf) << 6) + 0x10000);
    uVar9 = uVar9 - 3;
    if (local_58 - local_48 < uVar9) {
      FUN_14046c962(&local_58,local_48,uVar9,1,1);
    }
    else if (uVar9 == 0) goto LAB_1403c3e7c;
    pbVar7 = pbVar7 + 3;
  }
  uVar4 = local_48;
  FUN_140469a10(lStack_50 + local_48,pbVar7,uVar9);
  local_48 = uVar4;
LAB_1403c3e7c:
  *param_1 = local_58;
  param_1[1] = lStack_50;
  param_1[2] = local_48 + uVar9;
  param_1[3] = CONCAT71(uStack_3f,local_40);
  return;
}


