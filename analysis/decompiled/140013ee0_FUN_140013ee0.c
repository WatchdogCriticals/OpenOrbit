// FUN_140013ee0 @ 140013ee0 size=642

undefined8 FUN_140013ee0(undefined8 *param_1,longlong param_2,ulonglong param_3)

{
  longlong lVar1;
  char *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  char cVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  bool bVar13;
  ulonglong uVar14;
  bool bVar15;
  
  pcVar2 = (char *)param_1[2];
  uVar3 = *param_1;
  lVar4 = param_1[1];
  uVar14 = 0;
  bVar13 = false;
  uVar12 = 0;
  do {
    if (bVar13) {
      return 0;
    }
    if (param_3 < uVar14) {
LAB_140013fa7:
    }
    else {
      uVar9 = uVar14;
      do {
        uVar7 = param_3 - uVar9;
        lVar1 = param_2 + uVar9;
        uVar14 = param_3;
        if (uVar7 < 0x10) {
          if (param_3 == uVar9) break;
          uVar11 = 0;
          while (*(char *)(lVar1 + uVar11) != '\n') {
            uVar11 = uVar11 + 1;
            if (uVar7 == uVar11) goto LAB_140014123;
          }
        }
        else {
          uVar8 = (lVar1 + 7U & 0xfffffffffffffff8) - lVar1;
          if (uVar8 == 0) {
            uVar8 = 0;
LAB_140014023:
            lVar10 = param_2 + 8 + uVar9;
            do {
              uVar11 = *(ulonglong *)(lVar10 + -8 + uVar8);
              uVar5 = *(ulonglong *)(lVar10 + uVar8);
              if ((~(((uVar5 ^ 0xf5f5f5f5f5f5f5f5) + 0x101010101010101 | uVar5) &
                    ((uVar11 ^ 0xf5f5f5f5f5f5f5f5) + 0x101010101010101 | uVar11)) &
                  0x8080808080808080) != 0) break;
              uVar8 = uVar8 + 0x10;
            } while (uVar8 <= uVar7 - 0x10);
          }
          else {
            uVar11 = 0;
            do {
              if (*(char *)(lVar1 + uVar11) == '\n') goto LAB_1400140e4;
              uVar11 = uVar11 + 1;
            } while (uVar8 != uVar11);
            if (uVar8 <= uVar7 - 0x10) goto LAB_140014023;
          }
          if (uVar7 == uVar8) goto LAB_140013fa7;
          lVar10 = 0;
          while (*(char *)(lVar1 + uVar8 + lVar10) != '\n') {
            lVar10 = lVar10 + 1;
            if ((param_3 - uVar8) - uVar9 == lVar10) goto LAB_140014123;
          }
          uVar11 = lVar10 + uVar8;
        }
LAB_1400140e4:
        uVar14 = uVar9 + uVar11 + 1;
        if ((uVar9 + uVar11 < param_3) && (*(char *)(lVar1 + uVar11) == '\n')) {
          bVar13 = false;
          uVar9 = uVar14;
          uVar7 = uVar14;
          goto LAB_14001413a;
        }
        uVar9 = uVar14;
      } while (uVar14 <= param_3);
    }
LAB_140014123:
    bVar13 = true;
    uVar9 = param_3;
    uVar7 = uVar12;
    if (param_3 == uVar12) {
      return 0;
    }
LAB_14001413a:
    if ((*pcVar2 != '\0') &&
       (cVar6 = (**(code **)(lVar4 + 0x18))(uVar3,&DAT_1404ba7a0,4), cVar6 != '\0')) {
      return 1;
    }
    if (uVar9 == uVar12) {
      bVar15 = false;
    }
    else {
      bVar15 = *(char *)(param_2 + -1 + uVar9) == '\n';
    }
    *pcVar2 = bVar15;
    cVar6 = (**(code **)(lVar4 + 0x18))(uVar3,uVar12 + param_2,uVar9 - uVar12);
    uVar12 = uVar7;
    if (cVar6 != '\0') {
      return 1;
    }
  } while( true );
}


