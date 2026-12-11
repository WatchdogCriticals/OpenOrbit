// FUN_14002ffc5 @ 14002ffc5 size=235

void FUN_14002ffc5(undefined1 *param_1,longlong *param_2)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  longlong lVar4;
  undefined1 uVar5;
  longlong lVar6;
  byte *pbVar7;
  byte *pbVar8;
  longlong lVar9;
  
  pbVar2 = (byte *)param_2[1];
  if ((byte *)param_2[2] < pbVar2) {
    bVar3 = false;
    pbVar7 = (byte *)param_2[2];
    do {
      bVar1 = *pbVar7;
      pbVar8 = pbVar7 + 1;
      if (bVar1 < 0xd) {
        if (bVar1 != 9) {
          if (bVar1 == 10) {
            param_2[2] = (longlong)pbVar8;
            lVar6 = *param_2;
            *param_2 = (longlong)pbVar8;
            lVar9 = (longlong)pbVar7 - lVar6;
            lVar4 = 1;
            if (!bVar3) {
              lVar4 = lVar6;
            }
LAB_140030090:
            uVar5 = 0;
            lVar6 = 0;
            if (!bVar3) {
              lVar6 = lVar9;
            }
            *(longlong *)(param_1 + 8) = lVar4;
            *(longlong *)(param_1 + 0x10) = lVar6;
            goto LAB_14003003d;
          }
LAB_140030005:
          if (-1 < (char)bVar1 && 0x5d < (byte)(bVar1 - 0x21)) {
            param_2[2] = (longlong)pbVar8;
            goto LAB_1400300a8;
          }
        }
      }
      else if (bVar1 != 0x20) {
        if (bVar1 != 0xd) goto LAB_140030005;
        param_2[2] = (longlong)pbVar8;
        if (pbVar2 <= pbVar8) goto LAB_140030033;
        bVar1 = pbVar7[1];
        param_2[2] = (longlong)(pbVar7 + 2);
        if (bVar1 == 10) {
          lVar6 = *param_2;
          *param_2 = (longlong)(pbVar7 + 2);
          lVar9 = (longlong)pbVar7 - lVar6;
          lVar4 = 1;
          if (!bVar3) {
            lVar4 = lVar6;
          }
          goto LAB_140030090;
        }
LAB_1400300a8:
        param_1[1] = 3;
        uVar5 = 1;
        goto LAB_14003003d;
      }
      if ((char)bVar1 < '\0') {
        bVar3 = true;
      }
      pbVar7 = pbVar8;
    } while (pbVar8 != pbVar2);
    param_2[2] = (longlong)pbVar2;
  }
LAB_140030033:
  *(undefined8 *)(param_1 + 8) = 0;
  uVar5 = 0;
LAB_14003003d:
  *param_1 = uVar5;
  return;
}


