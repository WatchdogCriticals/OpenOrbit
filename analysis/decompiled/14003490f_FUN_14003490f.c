// FUN_14003490f @ 14003490f size=481

undefined8 FUN_14003490f(undefined8 param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  bool bVar5;
  bool bVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  bool bVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  byte bVar16;
  undefined8 local_a0;
  ulonglong local_90;
  undefined8 local_88 [2];
  undefined8 local_78;
  undefined1 local_70 [48];
  
  FUN_140032670(local_88,param_1,&DAT_1404c1420);
  FUN_1400333a4(local_70,local_78,local_88[0]);
  bVar5 = true;
  local_a0 = 0;
  do {
    lVar7 = FUN_140033012();
    if (lVar7 == 0) {
      return local_a0;
    }
    lVar1 = *(longlong *)(lVar7 + 8);
    uVar2 = *(ulonglong *)(lVar7 + 0x10);
    if (uVar2 != 0) {
      uVar8 = 0;
      bVar4 = false;
      do {
        bVar6 = bVar4;
        bVar12 = *(char *)(lVar1 + uVar8) != '\t' && (byte)(*(char *)(lVar1 + uVar8) + 0x81U) < 0xa1
        ;
        uVar8 = uVar8 + 1;
        bVar4 = (bool)(bVar6 | bVar12);
      } while (uVar2 != uVar8);
      if (bVar6 || bVar12) {
        return 0;
      }
    }
    uVar8 = 0;
    uVar11 = 0;
    do {
      uVar14 = uVar8;
      if (uVar2 < uVar8) {
      }
      else {
        do {
          uVar8 = uVar14 + lVar1;
          if (uVar2 - uVar14 < 0x10) {
            if (uVar2 == uVar14) goto LAB_140034a2a;
            uVar10 = 0;
            while (*(char *)(uVar8 + uVar10) != ',') {
              uVar10 = uVar10 + 1;
              if (uVar2 - uVar14 == uVar10) goto LAB_140034a2a;
            }
          }
          else {
            uVar9 = FUN_140017b30(0x2c);
            uVar10 = uVar8;
            if ((uVar9 & 1) == 0) {
LAB_140034a2a:
              uVar8 = uVar2;
              break;
            }
          }
          uVar8 = uVar10 + uVar14 + 1;
          uVar10 = uVar10 + uVar14;
          if ((uVar10 < uVar2) && (*(char *)(lVar1 + uVar10) == ',')) {
            bVar4 = false;
            uVar14 = uVar8;
            goto LAB_140034a36;
          }
          uVar14 = uVar8;
        } while (uVar8 <= uVar2);
      }
      bVar4 = true;
      uVar10 = uVar2;
      uVar14 = uVar11;
LAB_140034a36:
      lVar13 = uVar10 - uVar11;
      lVar7 = FUN_1403fad23(uVar11 + lVar1);
      if (lVar13 == 0) {
        return 0;
      }
      lVar15 = 0;
      uVar11 = 0;
      while (lVar13 != lVar15) {
        bVar16 = *(char *)(lVar7 + lVar15) - 0x30;
        if (9 < bVar16) {
          return 0;
        }
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar11;
        uVar10 = SUB168(auVar3 * ZEXT816(10),0);
        if (SUB168(auVar3 * ZEXT816(10),8) != 0) {
          return 0;
        }
        lVar15 = lVar15 + 1;
        uVar11 = uVar10 + bVar16;
        if (CARRY8(uVar10,(ulonglong)bVar16)) {
          return 0;
        }
      }
      if (bVar5) {
        local_a0 = 1;
        local_90 = uVar11;
      }
      else if (local_90 != uVar11) {
        return 0;
      }
      bVar5 = false;
      uVar11 = uVar14;
    } while (!bVar4);
  } while( true );
}


