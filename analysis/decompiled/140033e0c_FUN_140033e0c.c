// FUN_140033e0c @ 140033e0c size=327

undefined8 FUN_140033e0c(longlong param_1,ulonglong param_2,longlong param_3,longlong param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  bool bVar13;
  
  if (param_2 != 0) {
    uVar6 = 0;
    bVar4 = false;
    do {
      bVar5 = bVar4;
      cVar3 = *(char *)(param_1 + uVar6);
      bVar13 = (byte)(cVar3 + 0x81U) < 0xa1;
      uVar6 = uVar6 + 1;
      bVar4 = (bool)(bVar5 | (cVar3 != '\t' && bVar13));
    } while (param_2 != uVar6);
    if (bVar5 || cVar3 != '\t' && bVar13) {
      return 0;
    }
  }
  uVar6 = 0;
  uVar12 = 0;
  do {
    bVar4 = true;
    uVar11 = uVar6;
    if (param_2 < uVar6) {
    }
    else {
      do {
        uVar6 = param_1 + uVar11;
        if (param_2 - uVar11 < 0x10) {
          if (param_2 == uVar11) goto LAB_140033ece;
          uVar9 = 0;
          while (*(char *)(uVar6 + uVar9) != ',') {
            uVar9 = uVar9 + 1;
            if (param_2 - uVar11 == uVar9) goto LAB_140033ece;
          }
        }
        else {
          uVar7 = FUN_140017b30(0x2c);
          uVar9 = uVar6;
          if ((uVar7 & 1) == 0) {
LAB_140033ece:
            uVar6 = param_2;
            break;
          }
        }
        uVar6 = uVar9 + uVar11 + 1;
        uVar9 = uVar9 + uVar11;
        if ((uVar9 < param_2) && (*(char *)(param_1 + uVar9) == ',')) {
          bVar4 = false;
          uVar11 = uVar6;
          goto LAB_140033ed7;
        }
        uVar11 = uVar6;
      } while (uVar6 <= param_2);
    }
    uVar9 = param_2;
    uVar11 = uVar12;
LAB_140033ed7:
    lVar10 = uVar9 - uVar12;
    lVar8 = FUN_1403fad23();
    if (lVar10 == param_4) {
      lVar10 = 0;
      do {
        if (param_4 == lVar10) {
          return 1;
        }
        pbVar1 = (byte *)(lVar8 + lVar10);
        pbVar2 = (byte *)(param_3 + lVar10);
        lVar10 = lVar10 + 1;
      } while ((byte)(((byte)(*pbVar1 + 0xbf) < 0x1a) << 5 | *pbVar1) ==
               (byte)(((byte)(*pbVar2 + 0xbf) < 0x1a) << 5 | *pbVar2));
    }
    uVar12 = uVar11;
    if (bVar4) {
      return 0;
    }
  } while( true );
}


