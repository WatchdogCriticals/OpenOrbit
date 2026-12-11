// FUN_14047e710 @ 14047e710 size=183

undefined8 FUN_14047e710(longlong *param_1,longlong param_2,uint param_3,char param_4)

{
  char *pcVar1;
  char *pcVar2;
  uint *puVar3;
  ulonglong uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint *puVar9;
  uint *puVar10;
  ushort uVar11;
  ulonglong uVar12;
  uint *puVar13;
  
  if (param_4 == '\0') {
    param_2 = param_2 + *param_1;
    puVar3 = (uint *)param_1[2];
    uVar4 = param_1[3];
    if (uVar4 < 4) {
      do {
        uVar6 = 0;
        for (uVar7 = param_3; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
          uVar6 = uVar6 + 1;
        }
        uVar8 = param_2 + (ulonglong)uVar6 + 1;
        uVar12 = 0;
        do {
          if (uVar4 == uVar12) goto LAB_14047e7c6;
          pcVar1 = (char *)(uVar8 + uVar12);
          pcVar2 = (char *)((longlong)puVar3 + uVar12);
          uVar12 = uVar12 + 1;
        } while (*pcVar1 == *pcVar2);
        bVar5 = (byte)uVar6 & 0xf;
        uVar11 = (ushort)param_3 & (-2 << bVar5 | 0xfffeU >> 0x10 - bVar5);
        param_3 = CONCAT22((short)(param_3 >> 0x10),uVar11);
        if (uVar11 == 0) {
          return 0;
        }
      } while( true );
    }
    do {
      uVar6 = 0;
      for (uVar7 = param_3; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
        uVar6 = uVar6 + 1;
      }
      puVar13 = (uint *)(param_2 + (ulonglong)uVar6 + 1);
      puVar9 = (uint *)(param_2 + (ulonglong)uVar6 + uVar4 + -3);
      if (puVar13 < puVar9) {
        puVar10 = puVar3;
        do {
          if (*puVar13 != *puVar10) goto LAB_14047e779;
          puVar13 = puVar13 + 1;
          puVar10 = puVar10 + 1;
        } while (puVar13 < puVar9);
      }
      uVar8 = (ulonglong)*puVar9;
      if (*puVar9 == *(uint *)((longlong)puVar3 + (uVar4 - 4))) {
LAB_14047e7c6:
        return CONCAT71((int7)(uVar8 >> 8),1);
      }
LAB_14047e779:
      bVar5 = (byte)uVar6 & 0xf;
      uVar11 = (ushort)param_3 & (-2 << bVar5 | 0xfffeU >> 0x10 - bVar5);
      param_3 = CONCAT22((short)(param_3 >> 0x10),uVar11);
    } while (uVar11 != 0);
  }
  return 0;
}


