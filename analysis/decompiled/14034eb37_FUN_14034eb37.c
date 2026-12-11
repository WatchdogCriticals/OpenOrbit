// FUN_14034eb37 @ 14034eb37 size=985

longlong FUN_14034eb37(longlong *param_1)

{
  longlong *plVar1;
  byte bVar2;
  code *pcVar3;
  bool bVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  char *pcVar8;
  byte unaff_BL;
  byte bVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined **ppuVar12;
  longlong lVar13;
  
  param_1[2] = 0;
  uVar7 = param_1[4];
  uVar5 = param_1[5];
  if (uVar7 <= uVar5) {
LAB_14034ee89:
    lVar6 = FUN_14047d2d1(param_1);
    return lVar6;
  }
  plVar1 = param_1 + 3;
  lVar6 = param_1[3];
  uVar11 = 0;
LAB_14034eb86:
  bVar9 = *(byte *)(lVar6 + uVar5);
  if (bVar9 < 0x2d) {
    if (bVar9 < 0x23) {
      if ((0x100002600U >> ((ulonglong)bVar9 & 0x3f) & 1) != 0) {
        uVar5 = uVar5 + 1;
        param_1[5] = uVar5;
        if (uVar7 == uVar5) goto LAB_14034ee89;
        goto LAB_14034eb86;
      }
      if ((ulonglong)bVar9 == 0x22) {
        param_1[5] = uVar5 + 1;
        lVar6 = FUN_14034f8d9(plVar1);
        goto LAB_14034ecb2;
      }
    }
LAB_14034ec9c:
    if (9 < (byte)(bVar9 - 0x30)) goto LAB_14034ee89;
LAB_14034ecaa:
    lVar6 = FUN_14034f7c2(param_1);
LAB_14034ecb2:
    if (lVar6 != 0) {
      return lVar6;
    }
    bVar4 = true;
    if (uVar11 == 0) {
      lVar6 = param_1[2];
      if (lVar6 == 0) {
        return 0;
      }
      param_1[2] = lVar6 + -1;
      bVar9 = *(byte *)(param_1[1] + -1 + lVar6);
    }
    else {
      bVar9 = unaff_BL;
    }
  }
  else {
    if (0x6d < bVar9) {
      if (bVar9 == 0x6e) {
        param_1[5] = uVar5 + 1;
        uVar10 = 3;
        pcVar8 = "ull";
      }
      else {
        if (bVar9 != 0x74) {
          if (bVar9 == 0x7b) goto LAB_14034ec12;
          goto LAB_14034ec9c;
        }
        param_1[5] = uVar5 + 1;
        uVar10 = 3;
        pcVar8 = "rue";
      }
LAB_14034ec95:
      lVar6 = FUN_14034f756(param_1,pcVar8,uVar10);
      goto LAB_14034ecb2;
    }
    if (bVar9 == 0x2d) {
      param_1[5] = uVar5 + 1;
      goto LAB_14034ecaa;
    }
    if (bVar9 != 0x5b) {
      if (bVar9 != 0x66) goto LAB_14034ec9c;
      param_1[5] = uVar5 + 1;
      uVar10 = 4;
      pcVar8 = "alse";
      goto LAB_14034ec95;
    }
LAB_14034ec12:
    lVar6 = param_1[2];
    if ((ulonglong)(*param_1 - lVar6) < uVar11) {
      FUN_14047d18d(param_1);
      lVar6 = param_1[2];
    }
    if (uVar11 != 0) {
      *(byte *)(param_1[1] + lVar6) = unaff_BL;
      lVar6 = lVar6 + 1;
    }
    param_1[2] = lVar6;
    param_1[5] = param_1[5] + 1;
    bVar4 = false;
  }
  uVar7 = param_1[4];
  uVar5 = param_1[5];
  if (uVar5 < uVar7) {
    lVar6 = param_1[3];
    lVar13 = param_1[2];
    do {
      while( true ) {
        bVar2 = *(byte *)(lVar6 + uVar5);
        uVar11 = (ulonglong)bVar2;
        if (0x2c < uVar11) break;
        if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) {
          if (uVar11 != 0x2c) break;
          if (bVar4) {
            uVar5 = uVar5 + 1;
            param_1[5] = uVar5;
          }
          goto LAB_14034ed8b;
        }
        uVar5 = uVar5 + 1;
        param_1[5] = uVar5;
        if (uVar7 == uVar5) goto LAB_14034ee6a;
      }
      if (bVar2 == 0x5d) {
        if (bVar9 != 0x5b) goto LAB_14034ed72;
      }
      else if ((bVar2 != 0x7d) || (bVar9 != 0x7b)) goto LAB_14034ed72;
      uVar5 = uVar5 + 1;
      param_1[5] = uVar5;
      if (lVar13 == 0) {
        return 0;
      }
      param_1[2] = lVar13 + -1;
      bVar9 = *(byte *)(param_1[1] + -1 + lVar13);
      bVar4 = true;
      lVar13 = lVar13 + -1;
      if (uVar7 <= uVar5) break;
    } while( true );
  }
LAB_14034ee6a:
  if ((bVar9 != 0x5b) && (bVar9 != 0x7b)) {
    ppuVar12 = &PTR_s____cargo_registry_src_index_crat_140557f48;
    goto LAB_14034eef4;
  }
  goto LAB_14034ee89;
LAB_14034ed72:
  if (bVar4) {
    if ((bVar9 != 0x5b) && (bVar9 != 0x7b)) {
      ppuVar12 = &PTR_s____cargo_registry_src_index_crat_140557f60;
LAB_14034eef4:
      FUN_14046c120("internal error: entered unreachable code",0x28,ppuVar12);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    goto LAB_14034ee89;
  }
LAB_14034ed8b:
  if (bVar9 == 0x7b) {
    if (uVar7 <= uVar5) goto LAB_14034ee89;
    while( true ) {
      uVar11 = (ulonglong)*(byte *)(lVar6 + uVar5);
      if (0x22 < uVar11) goto LAB_14034ee89;
      if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) break;
      uVar5 = uVar5 + 1;
      param_1[5] = uVar5;
      if (uVar7 == uVar5) goto LAB_14034ee89;
    }
    if (uVar11 != 0x22) goto LAB_14034ee89;
    param_1[5] = uVar5 + 1;
    lVar6 = FUN_14034f8d9(plVar1);
    if (lVar6 != 0) {
      return lVar6;
    }
    uVar7 = param_1[4];
    uVar5 = param_1[5];
    if (uVar7 <= uVar5) goto LAB_14034ee89;
    lVar6 = *plVar1;
    while( true ) {
      uVar11 = (ulonglong)*(byte *)(lVar6 + uVar5);
      if (0x3a < uVar11) goto LAB_14034ee89;
      if ((0x100002600U >> (uVar11 & 0x3f) & 1) == 0) break;
      uVar5 = uVar5 + 1;
      param_1[5] = uVar5;
      if (uVar7 == uVar5) goto LAB_14034ee89;
    }
    if (uVar11 != 0x3a) goto LAB_14034ee89;
    uVar5 = uVar5 + 1;
    param_1[5] = uVar5;
  }
  uVar11 = 1;
  unaff_BL = bVar9;
  if (uVar7 <= uVar5) goto LAB_14034ee89;
  goto LAB_14034eb86;
}


