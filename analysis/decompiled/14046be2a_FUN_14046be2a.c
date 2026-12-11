// FUN_14046be2a @ 14046be2a size=130

undefined8 FUN_14046be2a(longlong *param_1,longlong param_2,uint param_3,char param_4)

{
  char *pcVar1;
  char *pcVar2;
  int *piVar3;
  ulonglong uVar4;
  uint uVar5;
  byte bVar6;
  int *piVar7;
  ushort uVar8;
  int *piVar9;
  ulonglong uVar10;
  int *piVar11;
  
  if (param_4 == '\0') {
    piVar3 = (int *)param_1[2];
    uVar4 = param_1[3];
    do {
      uVar5 = 0;
      if (param_3 != 0) {
        for (; (param_3 >> uVar5 & 1) == 0; uVar5 = uVar5 + 1) {
        }
      }
      piVar9 = (int *)(param_2 + *param_1 + (ulonglong)uVar5 + 1);
      if (uVar4 < 4) {
        uVar10 = 0;
        do {
          if (uVar4 == uVar10) goto LAB_14046bea6;
          pcVar1 = (char *)((longlong)piVar9 + uVar10);
          pcVar2 = (char *)((longlong)piVar3 + uVar10);
          uVar10 = uVar10 + 1;
        } while (*pcVar1 == *pcVar2);
      }
      else {
        piVar11 = (int *)((longlong)piVar9 + (uVar4 - 4));
        piVar7 = piVar3;
        for (; piVar9 < piVar11; piVar9 = piVar9 + 1) {
          if (*piVar9 != *piVar7) goto LAB_14046be95;
          piVar7 = piVar7 + 1;
        }
        if (*piVar11 == *(int *)((longlong)piVar3 + (uVar4 - 4))) {
LAB_14046bea6:
          return CONCAT71((int7)((ulonglong)piVar3 >> 8),1);
        }
      }
LAB_14046be95:
      bVar6 = (byte)uVar5 & 0xf;
      uVar8 = (ushort)param_3 & (-2 << bVar6 | 0xfffeU >> 0x10 - bVar6);
      param_3 = CONCAT22((short)(param_3 >> 0x10),uVar8);
    } while (uVar8 != 0);
  }
  return 0;
}


