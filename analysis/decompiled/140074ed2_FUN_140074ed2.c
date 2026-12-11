// FUN_140074ed2 @ 140074ed2 size=944

void FUN_140074ed2(undefined8 *param_1,longlong *param_2)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  ulonglong uVar4;
  code *pcVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  byte bVar14;
  longlong lVar15;
  longlong lVar16;
  uint uVar17;
  ulonglong uVar18;
  
  if (*param_2 == 2) {
    uVar13 = param_2[7];
    lVar9 = param_2[9];
    uVar6 = param_2[0xc];
    uVar4 = param_2[10];
    lVar16 = param_2[0xb];
    if (uVar13 == 0xffffffffffffffff) {
      lVar15 = param_2[5];
      uVar13 = lVar15 + (uVar6 - 1);
      if (uVar13 < uVar4) {
        uVar10 = param_2[1];
        uVar18 = uVar6;
        if (uVar6 < uVar10) {
          uVar18 = uVar10;
        }
LAB_140075168:
        if (((ulonglong)param_2[4] >> ((ulonglong)*(byte *)(lVar9 + uVar13) & 0x3f) & 1) == 0) {
          lVar15 = lVar15 + uVar6;
          param_2[5] = lVar15;
        }
        else {
          uVar13 = uVar10;
          do {
            uVar8 = uVar13;
            if (uVar18 == uVar8) {
              uVar8 = uVar10 - 1;
              goto LAB_1400751a4;
            }
            uVar13 = uVar8 + 1;
          } while (*(char *)(lVar16 + uVar8) == *(char *)(lVar9 + lVar15 + uVar8));
          lVar15 = lVar15 + (1 - uVar10) + uVar8;
        }
        goto LAB_1400751d2;
      }
    }
    else {
      lVar15 = param_2[5];
      uVar10 = lVar15 + (uVar6 - 1);
      if (uVar10 < uVar4) {
        uVar18 = param_2[1];
LAB_140074f96:
        if (((ulonglong)param_2[4] >> ((ulonglong)*(byte *)(lVar9 + uVar10) & 0x3f) & 1) == 0) {
          lVar15 = lVar15 + uVar6;
          param_2[5] = lVar15;
          uVar13 = 0;
        }
        else {
          uVar10 = uVar13;
          if (uVar13 < uVar18) {
            uVar10 = uVar18;
          }
          uVar8 = uVar6;
          if (uVar6 < uVar10) {
            uVar8 = uVar10;
          }
          do {
            uVar11 = uVar10;
            uVar10 = uVar18;
            if (uVar8 == uVar11) goto LAB_140074fea;
            uVar10 = uVar11 + 1;
          } while (*(char *)(lVar16 + uVar11) == *(char *)(lVar9 + lVar15 + uVar11));
          lVar15 = lVar15 + (1 - uVar18) + uVar11;
          uVar13 = 0;
        }
        goto LAB_140075020;
      }
    }
LAB_1400751db:
    param_2[5] = uVar4;
  }
  else {
    if ((int)*param_2 != 1) {
      uVar6 = param_2[10];
      lVar9 = param_2[9];
      uVar13 = param_2[1];
      uVar7 = 0;
      bVar14 = *(byte *)(param_2 + 3);
      while (*(char *)((longlong)param_2 + 0x1a) == '\0') {
        *(byte *)(param_2 + 3) = bVar14 ^ 1;
        if (uVar13 != 0) {
          if (uVar13 < uVar6) {
            if (*(char *)(lVar9 + uVar13) < -0x40) goto LAB_14007526c;
          }
          else if (uVar13 != uVar6) {
LAB_14007526c:
            FUN_14046c1c0();
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
        }
        if (uVar13 == uVar6) {
          if ((bVar14 & 1) != 0) {
LAB_1400751f0:
            param_1[1] = uVar6;
LAB_140075241:
            param_1[2] = uVar6;
            goto LAB_140075245;
          }
          *(undefined1 *)((longlong)param_2 + 0x1a) = 1;
          goto LAB_140075232;
        }
        bVar3 = *(byte *)(lVar9 + uVar13);
        uVar17 = (uint)bVar3;
        if ((char)bVar3 < '\0') {
          uVar12 = bVar3 & 0x1f;
          uVar17 = *(byte *)(lVar9 + 1 + uVar13) & 0x3f;
          if (bVar3 < 0xe0) {
            uVar17 = uVar12 << 6 | uVar17;
          }
          else {
            uVar17 = *(byte *)(lVar9 + 2 + uVar13) & 0x3f | uVar17 << 6;
            if (bVar3 < 0xf0) {
              uVar17 = uVar17 | uVar12 << 0xc;
            }
            else {
              uVar17 = *(byte *)(lVar9 + 3 + uVar13) & 0x3f | uVar17 << 6 | (bVar3 & 7) << 0x12;
            }
          }
        }
        if ((bVar14 & 1) != 0) {
          uVar6 = uVar13;
          goto LAB_1400751f0;
        }
        lVar16 = 1;
        if ((0x7f < uVar17) && (lVar16 = 2, 0x7ff < uVar17)) {
          lVar16 = 4 - (ulonglong)(uVar17 < 0x10000);
        }
        uVar13 = uVar13 + lVar16;
        param_2[1] = uVar13;
        bVar14 = bVar14 ^ 1;
      }
      goto LAB_14007524a;
    }
    uVar13 = param_2[1];
    uVar4 = param_2[10];
    if (uVar13 < uVar4) {
      uVar6 = param_2[9] + uVar13;
      if (uVar4 - uVar13 < 0x10) {
        uVar10 = 0;
        do {
          if (*(char *)(uVar6 + uVar10) == (char)param_2[3]) goto LAB_140075215;
          uVar10 = uVar10 + 1;
        } while (uVar4 - uVar13 != uVar10);
      }
      else {
        lVar9 = FUN_140017b30();
        uVar10 = uVar6;
        if (lVar9 == 1) {
LAB_140075215:
          lVar9 = uVar13 + uVar10 + 1;
          param_2[1] = lVar9;
          param_1[1] = uVar13 + uVar10;
          param_1[2] = lVar9;
LAB_140075245:
          uVar7 = 1;
          goto LAB_14007524a;
        }
      }
      param_2[1] = uVar4;
    }
  }
LAB_140075232:
  uVar7 = 0;
LAB_14007524a:
  *param_1 = uVar7;
  return;
  while( true ) {
    if (uVar6 <= uVar10 - 1) goto LAB_14007525e;
    pcVar1 = (char *)(lVar16 + uVar8);
    pcVar2 = (char *)(lVar9 + lVar15 + uVar8);
    uVar8 = uVar8 - 1;
    if (*pcVar1 != *pcVar2) break;
LAB_1400751a4:
    if (uVar8 == 0xffffffffffffffff) {
      uVar6 = uVar6 + lVar15;
      param_2[5] = uVar6;
      goto LAB_14007523d;
    }
  }
  lVar15 = lVar15 + param_2[3];
  param_2[5] = lVar15;
LAB_1400751d2:
  uVar13 = lVar15 + (uVar6 - 1);
  if (uVar4 <= uVar13) goto LAB_1400751db;
  goto LAB_140075168;
LAB_140074fea:
  uVar8 = uVar10 - 1;
  if (uVar13 < uVar10) goto code_r0x000140074ff7;
  uVar6 = uVar6 + lVar15;
  param_2[5] = uVar6;
  param_2[7] = 0;
LAB_14007523d:
  param_1[1] = lVar15;
  goto LAB_140075241;
code_r0x000140074ff7:
  if (uVar6 <= uVar8) {
LAB_14007525e:
    FUN_14046c139(uVar8,uVar6,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575ae0);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  uVar10 = uVar8;
  if (*(char *)(lVar16 + uVar8) != *(char *)(lVar9 + lVar15 + uVar8)) goto code_r0x00014007500e;
  goto LAB_140074fea;
code_r0x00014007500e:
  lVar15 = lVar15 + param_2[3];
  param_2[5] = lVar15;
  uVar13 = uVar6 - param_2[3];
LAB_140075020:
  param_2[7] = uVar13;
  uVar10 = lVar15 + (uVar6 - 1);
  if (uVar4 <= uVar10) goto LAB_1400751db;
  goto LAB_140074f96;
}


