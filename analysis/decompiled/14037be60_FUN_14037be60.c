// FUN_14037be60 @ 14037be60 size=324

void FUN_14037be60(longlong *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined3 local_40;
  longlong local_38;
  byte *pbStack_30;
  longlong lStack_28;
  uint local_20;
  undefined4 uStack_1c;
  
  FUN_140362230(&local_38);
  if (local_38 == -1) {
    local_38 = -1;
  }
  else {
    local_40 = (undefined3)(local_20 >> 8);
    if (((local_20 & 1) == 0) && (lStack_28 != 0)) {
      pbVar1 = pbStack_30 + lStack_28;
      pbVar4 = pbStack_30;
      do {
        pbVar3 = pbVar4 + 1;
        bVar2 = *pbVar4;
        if ((char)bVar2 < '\0') {
          if (bVar2 < 0xe0) {
            if (pbVar3 != pbVar1) {
              pbVar3 = pbVar4 + 2;
            }
          }
          else if (bVar2 == 0xed) {
            if ((pbVar3 == pbVar1) || (pbVar4 + 2 == pbVar1)) break;
            if (0x9f < pbVar4[1]) {
              param_1[3] = (ulonglong)CONCAT43(uStack_1c,local_40) << 8;
              param_1[1] = (longlong)pbStack_30;
              param_1[2] = lStack_28;
              goto LAB_14037bf68;
            }
            pbVar3 = pbVar4 + 3;
          }
          else {
            pbVar4 = pbVar4 + 2;
            if (pbVar3 == pbVar1) {
              pbVar4 = pbVar3;
            }
            pbVar3 = pbVar4 + (pbVar4 != pbVar1);
            if (0xef < bVar2) {
              pbVar3 = pbVar3 + (pbVar3 != pbVar1);
            }
          }
        }
        pbVar4 = pbVar3;
      } while (pbVar3 != pbVar1);
    }
    param_1[3] = lStack_28;
    param_1[1] = local_38;
    param_1[2] = (longlong)pbStack_30;
    local_38 = -2;
  }
LAB_14037bf68:
  *param_1 = local_38;
  return;
}


