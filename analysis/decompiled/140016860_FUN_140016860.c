// FUN_140016860 @ 140016860 size=1084

void FUN_140016860(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 *param_4,
                  ulonglong param_5)

{
  undefined1 uVar1;
  code *pcVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined **ppuVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  
  if (param_5 == 1) {
    uVar1 = *param_4;
    param_1[9] = param_2;
    param_1[10] = param_3;
    param_1[0xb] = param_4;
    param_1[0xc] = 1;
    *param_1 = 1;
    param_1[1] = 0;
    param_1[2] = param_3;
    *(undefined1 *)(param_1 + 3) = uVar1;
    return;
  }
  if (param_5 == 0) {
    param_1[9] = param_2;
    param_1[10] = param_3;
    param_1[0xb] = param_4;
    param_1[0xc] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = param_3;
    *(undefined2 *)(param_1 + 3) = 0x101;
    *(undefined1 *)((longlong)param_1 + 0x1a) = 0;
    return;
  }
  uVar14 = 1;
  uVar12 = 0;
  uVar10 = 1;
  uVar4 = 0;
  uVar7 = 1;
  do {
    uVar13 = uVar4 + uVar12;
    if (param_5 <= uVar13) goto LAB_140016ca5;
    if ((byte)param_4[uVar14] < (byte)param_4[uVar13]) {
      uVar13 = uVar7 + uVar12 + 1;
      uVar10 = uVar13 - uVar4;
LAB_14001690c:
      uVar12 = 0;
    }
    else {
      if (param_4[uVar14] != param_4[uVar13]) {
        uVar13 = uVar7 + 1;
        uVar10 = 1;
        uVar4 = uVar7;
        goto LAB_14001690c;
      }
      uVar12 = uVar12 + 1;
      if (uVar12 == uVar10) {
        uVar13 = uVar12;
        uVar12 = 0;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = uVar7 + uVar13;
    }
    uVar14 = uVar13 + uVar12;
    uVar7 = uVar13;
  } while (uVar14 < param_5);
  uVar14 = 1;
  uVar12 = 0;
  uVar8 = 1;
  uVar7 = 0;
  uVar6 = 1;
  do {
    uVar13 = uVar7 + uVar12;
    if (param_5 <= uVar13) goto LAB_140016ca5;
    if ((byte)param_4[uVar13] < (byte)param_4[uVar14]) {
      uVar13 = uVar6 + uVar12 + 1;
      uVar8 = uVar13 - uVar7;
LAB_14001698c:
      uVar12 = 0;
    }
    else {
      if (param_4[uVar14] != param_4[uVar13]) {
        uVar13 = uVar6 + 1;
        uVar8 = 1;
        uVar7 = uVar6;
        goto LAB_14001698c;
      }
      uVar12 = uVar12 + 1;
      if (uVar12 == uVar8) {
        uVar13 = uVar12;
        uVar12 = 0;
      }
      else {
        uVar13 = 0;
      }
      uVar13 = uVar6 + uVar13;
    }
    uVar14 = uVar13 + uVar12;
    uVar6 = uVar13;
  } while (uVar14 < param_5);
  if (uVar7 < uVar4) {
    uVar8 = uVar10;
    uVar7 = uVar4;
  }
  if (param_5 < uVar7) {
    ppuVar9 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b5008;
    uVar8 = 0;
LAB_140016c9b:
    FUN_14046c060(uVar8,uVar7,param_5,ppuVar9);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if ((CARRY8(uVar8,uVar7)) || (param_5 < uVar8 + uVar7)) {
    ppuVar9 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4ff0;
    uVar7 = uVar8 + uVar7;
    goto LAB_140016c9b;
  }
  iVar3 = memcmp(param_4,param_4 + uVar8,uVar7);
  if (iVar3 == 0) {
    uVar10 = 1;
    uVar14 = 0;
    uVar4 = 0;
    uVar12 = 1;
    do {
      if (param_5 <= uVar12 + uVar14) break;
      uVar6 = (param_5 - uVar14) + ~uVar12;
      if (param_5 <= uVar6) goto LAB_140016cb9;
      uVar13 = ((param_5 - 1) - uVar14) - uVar4;
      if (param_5 <= uVar13) goto LAB_140016cc2;
      uVar11 = uVar12 + 1;
      if ((byte)param_4[uVar6] < (byte)param_4[uVar13]) {
        uVar11 = uVar14 + uVar12 + 1;
        uVar10 = uVar11 - uVar4;
        uVar14 = 0;
LAB_140016ab0:
      }
      else {
        if (param_4[uVar6] == param_4[uVar13]) {
          uVar14 = uVar14 + 1;
          if (uVar14 == uVar10) {
            uVar11 = uVar14;
            uVar14 = 0;
          }
          else {
            uVar11 = 0;
          }
          uVar11 = uVar11 + uVar12;
          goto LAB_140016ab0;
        }
        uVar10 = 1;
        uVar14 = 0;
        uVar4 = uVar12;
      }
      uVar12 = uVar11;
    } while (uVar10 != uVar8);
    uVar11 = 1;
    uVar14 = 0;
    uVar10 = 1;
    uVar12 = 0;
    do {
      if (param_5 <= uVar10 + uVar14) break;
      uVar6 = (param_5 - uVar14) + ~uVar10;
      if (param_5 <= uVar6) goto LAB_140016cb9;
      uVar13 = ((param_5 - 1) - uVar14) - uVar12;
      if (param_5 <= uVar13) goto LAB_140016cc2;
      if ((byte)param_4[uVar13] < (byte)param_4[uVar6]) {
        uVar10 = uVar14 + uVar10 + 1;
        uVar11 = uVar10 - uVar12;
        uVar14 = 0;
LAB_140016b60:
      }
      else {
        if (param_4[uVar6] == param_4[uVar13]) {
          uVar14 = uVar14 + 1;
          if (uVar14 == uVar11) {
            uVar13 = uVar14;
            uVar14 = 0;
          }
          else {
            uVar13 = 0;
          }
          uVar10 = uVar13 + uVar10;
          goto LAB_140016b60;
        }
        uVar11 = 1;
        uVar14 = 0;
        uVar12 = uVar10;
        uVar10 = uVar10 + 1;
      }
    } while (uVar11 != uVar8);
    if (uVar12 < uVar4) {
      uVar12 = uVar4;
    }
    uVar12 = param_5 - uVar12;
    uVar5 = 0;
    uVar14 = param_5;
    if (uVar8 != 0) {
      uVar10 = 0;
      uVar4 = 0;
      do {
        uVar4 = uVar4 | 1L << ((ulonglong)(byte)param_4[uVar10] & 0x3f);
        uVar10 = uVar10 + 1;
      } while (uVar8 != uVar10);
      goto LAB_140016c28;
    }
    uVar4 = 0;
    uVar8 = 0;
  }
  else {
    uVar4 = 0;
    uVar14 = 0;
    do {
      uVar4 = uVar4 | 1L << ((ulonglong)(byte)param_4[uVar14] & 0x3f);
      uVar14 = uVar14 + 1;
    } while (param_5 != uVar14);
    uVar8 = param_5 - uVar7;
    if (param_5 - uVar7 < uVar7) {
      uVar8 = uVar7;
    }
    uVar8 = uVar8 + 1;
    uVar5 = 0xffffffffffffffff;
    uVar12 = uVar7;
    uVar14 = 0xffffffffffffffff;
  }
LAB_140016c28:
  param_1[9] = param_2;
  param_1[10] = param_3;
  param_1[0xb] = param_4;
  param_1[0xc] = param_5;
  *param_1 = 2;
  param_1[1] = uVar7;
  param_1[2] = uVar12;
  param_1[3] = uVar8;
  param_1[4] = uVar4;
  param_1[5] = 0;
  param_1[6] = param_3;
  param_1[7] = uVar5;
  param_1[8] = uVar14;
  return;
LAB_140016ca5:
  ppuVar9 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4fa8;
  goto LAB_140016cac;
LAB_140016cb9:
  ppuVar9 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4fc0;
  goto LAB_140016caf;
LAB_140016cc2:
  ppuVar9 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4fd8;
LAB_140016cac:
  uVar6 = uVar13;
LAB_140016caf:
  FUN_14046c139(uVar6,param_5,ppuVar9);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


