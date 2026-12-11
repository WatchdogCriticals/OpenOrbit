// FUN_1400019e0 @ 1400019e0 size=194

void FUN_1400019e0(undefined8 *param_1,undefined8 *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  if ((*(char *)(param_2 + 3) == '\0') && (param_2[2] != 0)) {
    pbVar5 = (byte *)param_2[1] + param_2[2];
    pbVar7 = (byte *)param_2[1];
    do {
      pbVar6 = pbVar7 + 1;
      bVar1 = *pbVar7;
      if ((char)bVar1 < '\0') {
        if (bVar1 < 0xe0) {
          if (pbVar6 != pbVar5) {
            pbVar6 = pbVar7 + 2;
          }
        }
        else if (bVar1 == 0xed) {
          if ((pbVar6 == pbVar5) || (pbVar7 + 2 == pbVar5)) break;
          if (0x9f < pbVar7[1]) {
            uVar2 = *param_2;
            uVar3 = param_2[1];
            uVar4 = param_2[3];
            param_1[2] = param_2[2];
            param_1[3] = uVar4;
            *param_1 = uVar2;
            param_1[1] = uVar3;
            return;
          }
          pbVar6 = pbVar7 + 3;
        }
        else {
          pbVar7 = pbVar7 + 2;
          if (pbVar6 == pbVar5) {
            pbVar7 = pbVar6;
          }
          pbVar6 = pbVar7 + (pbVar7 != pbVar5);
          if (0xef < bVar1) {
            pbVar6 = pbVar6 + (pbVar6 != pbVar5);
          }
        }
      }
      pbVar7 = pbVar6;
    } while (pbVar6 != pbVar5);
  }
  param_1[3] = param_2[2];
  uVar2 = param_2[1];
  param_1[1] = *param_2;
  param_1[2] = uVar2;
  *param_1 = 0xffffffffffffffff;
  return;
}


