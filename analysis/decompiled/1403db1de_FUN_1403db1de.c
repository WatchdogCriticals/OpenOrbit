// FUN_1403db1de @ 1403db1de size=806

void FUN_1403db1de(undefined8 *param_1,longlong param_2,ulonglong param_3,void *param_4,
                  size_t param_5,char param_6)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  size_t sVar9;
  size_t sVar10;
  ulonglong uVar11;
  void *_Buf1;
  ulonglong uVar12;
  size_t sVar13;
  bool bVar14;
  longlong local_90;
  undefined8 local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  undefined8 local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  uVar11 = 0;
  bVar14 = false;
  uVar5 = 0;
  do {
    uVar4 = uVar5;
    if (bVar14) {
      if (param_6 != '\0') {
        *param_1 = 0x8000000000000048;
        return;
      }
      goto LAB_1403db431;
    }
    bVar14 = true;
    if (uVar11 <= param_3) {
      do {
        uVar5 = param_2 + uVar11;
        if (param_3 - uVar11 < 0x10) {
          if (param_3 == uVar11) goto LAB_1403db27a;
          uVar12 = 0;
          while (*(char *)(uVar5 + uVar12) != '\t') {
            uVar12 = uVar12 + 1;
            if (param_3 - uVar11 == uVar12) goto LAB_1403db27a;
          }
        }
        else {
          uVar12 = FUN_140017b30(9);
          if ((uVar12 & 1) == 0) {
LAB_1403db27a:
            uVar11 = param_3;
            break;
          }
          uVar12 = uVar5;
        }
        uVar5 = uVar12 + uVar11 + 1;
        uVar12 = uVar12 + uVar11;
        uVar11 = uVar5;
        if ((uVar12 < param_3) && (*(char *)(param_2 + uVar12) == '\t')) {
          bVar14 = false;
          goto LAB_1403db283;
        }
      } while (uVar5 <= param_3);
    }
    uVar5 = uVar4;
    uVar12 = param_3;
LAB_1403db283:
  } while ((uVar12 - uVar4 < 8) || (*(longlong *)(param_2 + uVar4) != 0x3a6e6f6973726576));
  _Buf1 = (void *)(param_2 + uVar4 + 8);
  sVar13 = (uVar12 - uVar4) - 8;
  sVar10 = sVar13;
  uVar6 = FUN_14034be9e(_Buf1,sVar13,0x76);
  FUN_14034bfce(&local_90,uVar6,sVar10);
  sVar10 = param_5;
  uVar6 = FUN_14034be9e(param_4,param_5,0x76);
  FUN_14034bfce(&local_68,uVar6,sVar10);
  if ((local_90 == 0) || (local_68 == 0)) {
    if (sVar13 == param_5) {
      iVar3 = memcmp(_Buf1,param_4,param_5);
      bVar14 = iVar3 == 0;
    }
    else {
      bVar14 = false;
    }
    if (local_90 != 0) {
      FUN_14034c486(local_90);
      FUN_14034c486(local_88);
    }
    if (local_68 != 0) {
      FUN_14034c486(local_68);
      FUN_14034c486(local_60);
    }
    if (bVar14) {
LAB_1403db431:
      *param_1 = 0xffffffffffffffff;
      return;
    }
  }
  else if ((((local_80 == local_58) && (local_78 == local_50)) && (local_70 == local_48)) &&
          (cVar2 = FUN_14034c7ef(local_90,local_68), cVar2 != '\0')) {
    cVar2 = FUN_14034c7ef(local_88,local_60);
    FUN_14034c486(local_68);
    FUN_14034c486(local_60);
    FUN_14034c486(local_90);
    FUN_14034c486(local_88);
    if (cVar2 != '\0') goto LAB_1403db431;
  }
  else {
    FUN_14034c486(local_68);
    FUN_14034c486(local_60);
    FUN_14034c486(local_90);
    FUN_14034c486(local_88);
  }
  if ((longlong)sVar13 < 0) {
    uVar6 = 0;
LAB_1403db450:
    param_5 = sVar13;
  }
  else {
    if (sVar13 == 0) {
      lVar7 = 1;
      sVar10 = 0;
    }
    else {
      lVar7 = FUN_140361f10(0,sVar13);
      if (lVar7 == 0) {
        uVar6 = 1;
        goto LAB_1403db450;
      }
      FUN_140469a10(lVar7,_Buf1,sVar13);
      sVar10 = sVar13;
    }
    if (-1 < (longlong)param_5) {
      if (param_5 == 0) {
        lVar8 = 1;
        sVar9 = 0;
      }
      else {
        lVar8 = FUN_140361f10(0,param_5);
        if (lVar8 == 0) {
          uVar6 = 1;
          goto LAB_1403db492;
        }
        FUN_140469a10(lVar8,param_4,param_5);
        sVar9 = param_5;
      }
      *param_1 = 0x8000000000000047;
      param_1[1] = sVar10;
      param_1[2] = lVar7;
      param_1[3] = sVar13;
      param_1[4] = sVar9;
      param_1[5] = lVar8;
      param_1[6] = param_5;
      return;
    }
    uVar6 = 0;
  }
LAB_1403db492:
  FUN_14046a627(uVar6,param_5);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


