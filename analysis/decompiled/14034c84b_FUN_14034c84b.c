// FUN_14034c84b @ 14034c84b size=1031

ulonglong FUN_14034c84b(longlong *param_1,undefined8 *param_2)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined8 unaff_RBX;
  undefined7 uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  
  uVar6 = *(uint *)(param_2 + 2);
  if ((uVar6 >> 0x1b & 1) == 0) {
    uVar8 = *param_2;
    uVar11 = param_2[1];
    cVar5 = FUN_1400131a0(uVar8,uVar11,&DAT_14055773e);
    uVar13 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),1);
    if ((cVar5 != '\0') ||
       ((*param_1 != -1 && (cVar5 = FUN_1400131a0(uVar8,uVar11,&DAT_140557746), cVar5 != '\0'))))
    goto LAB_14034cc3c;
    if (param_1[1] == -1) {
LAB_14034cc3a:
      uVar13 = 0;
      goto LAB_14034cc3c;
    }
  }
  else {
    lVar16 = 3;
    puVar9 = param_2;
    if (&DAT_00000009 < (undefined8 *)param_1[2]) {
      puVar7 = (undefined8 *)param_1[2];
      lVar17 = -1;
      do {
        lVar16 = lVar17;
        puVar9 = (undefined8 *)((ulonglong)puVar7 / 10);
        bVar4 = (undefined8 *)0x63 < puVar7;
        puVar7 = puVar9;
        lVar17 = lVar16 + 1;
      } while (bVar4);
      lVar16 = lVar16 + 5;
    }
    uVar1 = *(ushort *)((longlong)param_2 + 0x14);
    lVar18 = 1;
    lVar17 = 1;
    if (&DAT_00000009 < (undefined8 *)param_1[3]) {
      puVar7 = (undefined8 *)param_1[3];
      lVar2 = -1;
      do {
        lVar17 = lVar2;
        puVar9 = (undefined8 *)((ulonglong)puVar7 / 10);
        bVar4 = (undefined8 *)0x63 < puVar7;
        puVar7 = puVar9;
        lVar2 = lVar17 + 1;
      } while (bVar4);
      lVar17 = lVar17 + 3;
    }
    if (&DAT_00000009 < (undefined8 *)param_1[4]) {
      puVar7 = (undefined8 *)param_1[4];
      lVar2 = -1;
      do {
        lVar18 = lVar2;
        puVar9 = (undefined8 *)((ulonglong)puVar7 / 10);
        bVar4 = (undefined8 *)0x63 < puVar7;
        puVar7 = puVar9;
        lVar2 = lVar18 + 1;
      } while (bVar4);
      lVar18 = lVar18 + 3;
    }
    lVar2 = *param_1;
    FUN_14034bf4b(param_1);
    lVar3 = param_1[1];
    puVar7 = puVar9;
    FUN_14034bf4b();
    puVar10 = (undefined1 *)
              ((longlong)puVar9 +
              (longlong)
              ((longlong)puVar7 +
              (ulonglong)(lVar2 != -1) + lVar17 + lVar16 + lVar18 + (ulonglong)(lVar3 != -1)));
    uVar13 = (longlong)(ulonglong)uVar1 - (longlong)puVar10;
    if (puVar10 <= (undefined1 *)(ulonglong)uVar1 && uVar13 != 0) {
      switch(uVar6 >> 0x1d & 3) {
      default:
        uVar15 = 0;
        uVar14 = uVar13;
        break;
      case 1:
        uVar14 = 0;
        uVar15 = uVar13;
        break;
      case 2:
        uVar14 = (ulonglong)((int)uVar13 + 1U >> 1);
        uVar15 = uVar13 >> 1 & 0x7fffffff;
      }
      uVar8 = *param_2;
      lVar16 = param_2[1];
      lVar17 = uVar15 + 1;
      do {
        lVar17 = lVar17 + -1;
        uVar12 = (undefined7)((ulonglong)(param_1 + 3) >> 8);
        if (lVar17 == 0) {
          cVar5 = FUN_1400131a0(uVar8,lVar16,&DAT_14055773e);
          uVar13 = CONCAT71(uVar12,1);
          if (((cVar5 != '\0') ||
              ((lVar2 != -1 && (cVar5 = FUN_1400131a0(uVar8,lVar16,&DAT_140557746), cVar5 != '\0')))
              ) || ((lVar3 != -1 &&
                    (cVar5 = FUN_1400131a0(uVar8,lVar16,&DAT_14055774a), cVar5 != '\0'))))
          goto LAB_14034cc3c;
          lVar17 = uVar14 + 1;
          goto LAB_14034cc25;
        }
        cVar5 = (**(code **)(lVar16 + 0x20))(uVar8,uVar6 & 0x1fffff);
      } while (cVar5 == '\0');
      uVar13 = CONCAT71(uVar12,1);
      goto LAB_14034cc3c;
    }
    uVar8 = *param_2;
    uVar11 = param_2[1];
    cVar5 = FUN_1400131a0(uVar8,uVar11,&DAT_14055773e);
    uVar13 = 1;
    if ((cVar5 != '\0') ||
       ((lVar2 != -1 && (cVar5 = FUN_1400131a0(uVar8,uVar11,&DAT_140557746), cVar5 != '\0'))))
    goto LAB_14034cc3c;
    if (lVar3 == -1) goto LAB_14034cc3a;
  }
  uVar6 = FUN_1400131a0(uVar8,uVar11,&DAT_14055774a);
  uVar13 = (ulonglong)uVar6;
LAB_14034cc3c:
  return uVar13 & 0xffffffff;
  while (cVar5 = (**(code **)(lVar16 + 0x20))(uVar8,uVar6 & 0x1fffff), cVar5 == '\0') {
LAB_14034cc25:
    lVar17 = lVar17 + -1;
    if (lVar17 == 0) goto LAB_14034cc3a;
  }
  goto LAB_14034cc3c;
}


