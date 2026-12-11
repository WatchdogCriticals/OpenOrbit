// FUN_1403c0cea @ 1403c0cea size=266

void FUN_1403c0cea(undefined8 *param_1,longlong *param_2,ulonglong param_3)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 uVar12;
  
  pcVar11 = "invalid channel string";
  uVar12 = 0x16;
  if ((0xb < param_3) && ((int)param_2[1] == 0x3a5f5f4c && *param_2 == 0x454e4e4148435f5f)) {
    pcVar11 = "invalid channel ID";
    uVar12 = 0x12;
    param_3 = param_3 - 0xc;
    if (param_3 != 0) {
      pcVar10 = (char *)((longlong)param_2 + 0xc);
      if (param_3 == 1) {
        cVar2 = *pcVar10;
        if ((cVar2 == '+') || (cVar2 == '-')) goto LAB_1403c0d1f;
      }
      else {
        cVar2 = *pcVar10;
      }
      uVar6 = (ulonglong)(cVar2 == '+');
      uVar9 = param_3 - uVar6;
      uVar4 = 0;
      if (uVar9 < 9) {
        if (param_3 != uVar6) {
          uVar7 = 0;
          do {
            if (9 < (byte)pcVar10[uVar7 + uVar6] - 0x30) goto LAB_1403c0d1f;
            uVar4 = (ulonglong)(((byte)pcVar10[uVar7 + uVar6] - 0x30) + (int)uVar4 * 10);
            uVar7 = uVar7 + 1;
          } while (uVar9 != uVar7);
        }
LAB_1403c0d91:
        uVar5 = (undefined4)uVar4;
        bVar1 = false;
LAB_1403c0d95:
        if (!bVar1) {
          *(undefined4 *)(param_1 + 1) = uVar5;
          pcVar11 = (char *)0x0;
          goto LAB_1403c0d23;
        }
      }
      else {
        uVar7 = 0;
        do {
          if (uVar9 == uVar7) goto LAB_1403c0d91;
          uVar3 = (uint)(uVar4 * 10);
          if ((int)(uVar4 * 10 >> 0x20) != 0) {
            uVar5 = 0;
            bVar1 = true;
            goto LAB_1403c0d95;
          }
          uVar8 = (byte)pcVar10[uVar7 + uVar6] - 0x30;
          uVar4 = (ulonglong)(uVar3 + uVar8);
        } while ((uVar8 < 10) && (uVar7 = uVar7 + 1, !CARRY4(uVar3,uVar8)));
      }
    }
  }
LAB_1403c0d1f:
  param_1[1] = uVar12;
LAB_1403c0d23:
  *param_1 = pcVar11;
  return;
}


