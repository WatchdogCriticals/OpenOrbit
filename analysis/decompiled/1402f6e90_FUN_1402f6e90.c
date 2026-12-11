// FUN_1402f6e90 @ 1402f6e90 size=955

void FUN_1402f6e90(undefined8 *param_1,longlong *param_2)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  code *pcVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined8 uVar17;
  
  if (*param_2 == 0) {
    uVar17 = 2;
    if (*(char *)((longlong)param_2 + 0x1a) != '\0') goto LAB_1402f71db;
    bVar1 = *(byte *)(param_2 + 3);
    *(byte *)(param_2 + 3) = bVar1 ^ 1;
    uVar3 = param_2[1];
    lVar9 = param_2[9];
    uVar12 = param_2[10];
    if (uVar3 != 0) {
      if (uVar3 < uVar12) {
        if (*(char *)(lVar9 + uVar3) < -0x40) {
LAB_1402f6f3e:
          FUN_14046c1c0(lVar9,uVar12,uVar3,uVar12,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405766b8)
          ;
                    /* WARNING: Does not return */
          pcVar7 = (code *)invalidInstructionException();
          (*pcVar7)();
        }
      }
      else if (uVar3 != uVar12) goto LAB_1402f6f3e;
    }
    if (uVar3 == uVar12) {
      if (bVar1 == 0) {
        *(undefined1 *)((longlong)param_2 + 0x1a) = 1;
        goto LAB_1402f71db;
      }
    }
    else {
      bVar2 = *(byte *)(lVar9 + uVar3);
      uVar11 = (uint)bVar2;
      if ((char)bVar2 < '\0') {
        uVar16 = bVar2 & 0x1f;
        uVar11 = *(byte *)(lVar9 + 1 + uVar3) & 0x3f;
        if (bVar2 < 0xe0) {
          uVar11 = uVar16 << 6 | uVar11;
        }
        else {
          uVar11 = *(byte *)(lVar9 + 2 + uVar3) & 0x3f | uVar11 << 6;
          if (bVar2 < 0xf0) {
            uVar11 = uVar11 | uVar16 << 0xc;
          }
          else {
            uVar11 = *(byte *)(lVar9 + 3 + uVar3) & 0x3f | uVar11 << 6 | (bVar2 & 7) << 0x12;
          }
        }
      }
      if (bVar1 == 0) {
        uVar17 = 1;
        lVar9 = 1;
        if ((0x7f < uVar11) && (lVar9 = 2, 0x7ff < uVar11)) {
          lVar9 = 4 - (ulonglong)(uVar11 < 0x10000);
        }
        param_2[1] = lVar9 + uVar3;
        param_1[1] = uVar3;
        param_1[2] = lVar9 + uVar3;
        goto LAB_1402f71db;
      }
    }
    param_1[1] = uVar3;
    param_1[2] = uVar3;
LAB_1402f71d8:
    uVar17 = 0;
    goto LAB_1402f71db;
  }
  if ((int)*param_2 != 1) {
    uVar3 = param_2[5];
    uVar12 = param_2[10];
    uVar17 = 2;
    if (uVar3 == uVar12) goto LAB_1402f71db;
    uVar4 = param_2[0xc];
    uVar15 = (uVar3 + uVar4) - 1;
    if (uVar15 < uVar12) {
      uVar5 = param_2[7];
      lVar9 = param_2[9];
      uVar6 = param_2[1];
      uVar8 = param_2[3] + uVar3;
      uVar10 = uVar5;
      uVar13 = uVar3;
LAB_1402f6fcf:
      if (uVar3 == uVar13) {
        if (((ulonglong)param_2[4] >> ((ulonglong)*(byte *)(lVar9 + uVar15) & 0x3f) & 1) == 0) {
          uVar13 = uVar3 + uVar4;
          param_2[5] = uVar13;
          if (uVar5 == 0xffffffffffffffff) goto LAB_1402f7095;
          uVar15 = 0;
          uVar13 = uVar3 + uVar4;
          goto LAB_1402f708e;
        }
        uVar15 = uVar10;
        if (uVar10 < uVar6) {
          uVar15 = uVar6;
        }
        if (uVar5 == 0xffffffffffffffff) {
          uVar15 = uVar6;
        }
        uVar14 = uVar4;
        if (uVar4 < uVar15) {
          uVar14 = uVar15;
        }
        do {
          uVar13 = uVar15;
          if (uVar14 == uVar13) {
            uVar15 = uVar6;
            uVar13 = uVar10;
            if (uVar5 == 0xffffffffffffffff) {
              uVar13 = 0;
            }
            goto LAB_1402f705a;
          }
          uVar15 = uVar13 + 1;
        } while (*(char *)(param_2[0xb] + uVar13) == *(char *)(lVar9 + uVar3 + uVar13));
        uVar13 = uVar13 + (uVar3 - uVar6) + 1;
        param_2[5] = uVar13;
        if (uVar5 != 0xffffffffffffffff) {
          uVar15 = 0;
          goto LAB_1402f708e;
        }
        goto LAB_1402f7095;
      }
      if (uVar12 <= uVar13) goto LAB_1402f70a9;
      uVar15 = uVar13;
      goto LAB_1402f71ac;
    }
LAB_1402f70a6:
    uVar13 = uVar12;
    goto LAB_1402f70a9;
  }
  uVar3 = param_2[1];
  uVar12 = param_2[10];
  uVar17 = 2;
  if (uVar12 <= uVar3) goto LAB_1402f71db;
  uVar15 = uVar3 + 1;
  if (*(char *)(param_2[9] + uVar3) == (char)param_2[3]) {
    param_2[1] = uVar15;
    param_1[1] = uVar3;
    param_1[2] = uVar15;
    goto LAB_1402f71d8;
  }
  if (uVar15 < uVar12) {
    do {
      if (-0x41 < *(char *)(param_2[9] + uVar15)) {
        uVar12 = uVar15;
        break;
      }
      uVar15 = uVar15 + 1;
    } while (uVar12 != uVar15);
  }
  param_2[1] = uVar12;
  param_1[1] = uVar3;
  param_1[2] = uVar12;
  goto LAB_1402f718c;
  while( true ) {
    if (uVar4 <= uVar14) {
      FUN_14046c139(uVar14,uVar4,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575ae0);
                    /* WARNING: Does not return */
      pcVar7 = (code *)invalidInstructionException();
      (*pcVar7)();
    }
    uVar15 = uVar14;
    if (*(char *)(param_2[0xb] + uVar14) != *(char *)(lVar9 + uVar3 + uVar14)) break;
LAB_1402f705a:
    uVar14 = uVar15 - 1;
    if (uVar15 <= uVar13) {
      param_2[5] = uVar3 + uVar4;
      if (uVar5 != 0xffffffffffffffff) {
        param_2[7] = 0;
      }
      param_1[1] = uVar3;
      param_1[2] = uVar3 + uVar4;
      goto LAB_1402f71d8;
    }
  }
  param_2[5] = uVar8;
  uVar15 = uVar4 - param_2[3];
  uVar13 = uVar8;
  if (uVar5 != 0xffffffffffffffff) {
LAB_1402f708e:
    param_2[7] = uVar15;
    uVar10 = uVar15;
  }
LAB_1402f7095:
  uVar15 = uVar13 + (uVar4 - 1);
  if (uVar12 <= uVar15) goto LAB_1402f70a6;
  goto LAB_1402f6fcf;
  while (uVar15 = uVar15 + 1, uVar12 != uVar15) {
LAB_1402f71ac:
    if (-0x41 < *(char *)(lVar9 + uVar15)) {
      uVar12 = uVar15;
      break;
    }
  }
LAB_1402f70a9:
  if (uVar13 < uVar12) {
    uVar13 = uVar12;
  }
  param_2[5] = uVar13;
  param_1[1] = uVar3;
  param_1[2] = uVar12;
LAB_1402f718c:
  uVar17 = 1;
LAB_1402f71db:
  *param_1 = uVar17;
  return;
}


