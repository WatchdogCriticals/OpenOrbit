// FUN_14002f07b @ 14002f07b size=2092

void FUN_14002f07b(undefined8 *param_1,undefined8 *param_2,ulonglong *param_3,char *param_4)

{
  longlong lVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  ulonglong *puVar6;
  code *pcVar7;
  longlong lVar8;
  ulonglong uVar9;
  byte bVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  ulonglong *puVar15;
  byte *pbVar16;
  ulonglong *puVar17;
  longlong lVar18;
  byte *pbVar19;
  ulonglong *puVar20;
  ulonglong *puVar21;
  ulonglong uVar22;
  ulonglong *local_70;
  undefined8 local_58;
  ulonglong local_50;
  ulonglong *local_48;
  
  puVar6 = (ulonglong *)param_3[2];
  *(undefined1 *)(param_1 + 1) = 5;
  *param_1 = 2;
  puVar21 = (ulonglong *)param_3[1];
  if (puVar21 <= puVar6) {
    uVar22 = 0;
LAB_14002f7bb:
    *param_1 = 1;
LAB_14002f7c2:
    param_2[1] = uVar22;
    return;
  }
  local_70 = (ulonglong *)*param_2;
  local_50 = param_2[1] & 0x7ffffffffffffff;
  local_48 = local_70 + param_2[1] * 4;
  bVar2 = param_4[2];
  cVar3 = param_4[3];
  cVar4 = *param_4;
  cVar5 = param_4[1];
  uVar22 = 0;
  puVar17 = puVar6;
LAB_14002f119:
LAB_14002f126:
  bVar10 = (byte)*puVar17;
  uVar11 = (ulonglong)bVar10;
  puVar20 = (ulonglong *)((longlong)puVar17 + 1);
  param_3[2] = (ulonglong)puVar20;
  if (uVar11 == 10) {
    *param_1 = 0;
    param_1[1] = (longlong)puVar20 - (longlong)puVar6;
  }
  else {
    if (bVar10 != 0xd) {
      if ((&DAT_1404dfb98)[uVar11] == '\0') {
        puVar17 = puVar20;
        if (((uVar22 == 0 & bVar2) != 0) && ((bVar10 == 0x20 || (bVar10 == 9)))) {
          if (puVar20 < puVar21) {
            do {
              if (((byte)*puVar17 != 0x20) && ((byte)*puVar17 != 9)) break;
              puVar17 = (ulonglong *)((longlong)puVar17 + 1);
              param_3[2] = (ulonglong)puVar17;
            } while (puVar17 != puVar21);
          }
          goto LAB_14002f3c4;
        }
        if (cVar3 != '\0') {
          while( true ) {
            if ((char)uVar11 == '\0') goto LAB_14002f7d7;
            if ((int)uVar11 == 10) goto LAB_14002f3c4;
            if ((int)uVar11 == 0xd) break;
            if (puVar21 <= puVar17) goto LAB_14002f7bb;
            uVar11 = (ulonglong)(byte)*puVar17;
            puVar17 = (ulonglong *)((longlong)puVar17 + 1);
            param_3[2] = (ulonglong)puVar17;
          }
          goto LAB_14002f3aa;
        }
LAB_14002f7d7:
        *(undefined1 *)(param_1 + 1) = 0;
        goto LAB_14002f7db;
      }
      for (; 7 < (ulonglong)((longlong)puVar21 - (longlong)puVar20); puVar20 = puVar20 + 1) {
        local_58 = *puVar20;
        uVar11 = 0xffffffffffffffff;
        while (uVar11 != 7) {
          lVar18 = uVar11 + 1;
          uVar11 = uVar11 + 1;
          if ((&DAT_1404dfb98)[*(byte *)((longlong)&local_58 + lVar18)] == '\0') goto LAB_14002f269;
        }
      }
      uVar14 = 0xffffffffffffffff;
      puVar17 = puVar20;
      do {
        uVar11 = (longlong)puVar21 - (longlong)puVar20;
        if (puVar17 == puVar21) break;
        uVar9 = *puVar17;
        puVar17 = (ulonglong *)((longlong)puVar17 + 1);
        uVar14 = uVar14 + 1;
        uVar11 = uVar14;
      } while ((&DAT_1404dfb98)[(byte)uVar9] != '\0');
LAB_14002f269:
      puVar20 = (ulonglong *)((longlong)puVar20 + uVar11);
      param_3[2] = (ulonglong)puVar20;
      if (puVar20 < puVar21) {
        bVar10 = (byte)*puVar20;
        puVar12 = (ulonglong *)((longlong)puVar20 + 1);
        param_3[2] = (ulonglong)puVar12;
        uVar11 = *param_3;
        *param_3 = (ulonglong)puVar12;
        if (bVar10 != 0x3a) {
          if (cVar4 != '\0') {
            do {
              if ((bVar10 != 0x20) && (bVar10 != 9)) goto LAB_14002f36e;
              if (puVar21 <= puVar12) goto LAB_14002f7bb;
              bVar10 = (byte)*puVar12;
              puVar12 = (ulonglong *)((longlong)puVar12 + 1);
              param_3[2] = (ulonglong)puVar12;
            } while (bVar10 != 0x3a);
            *param_3 = (ulonglong)puVar12;
            goto LAB_14002f299;
          }
LAB_14002f36e:
          if (cVar3 == '\0') goto LAB_14002f7d7;
          while( true ) {
            if (bVar10 == 0) goto LAB_14002f7d7;
            puVar17 = puVar12;
            if (bVar10 == 10) goto LAB_14002f3c4;
            if (bVar10 == 0xd) break;
            if (puVar21 <= puVar12) goto LAB_14002f7bb;
            bVar10 = (byte)*puVar12;
            puVar12 = (ulonglong *)((longlong)puVar12 + 1);
            param_3[2] = (ulonglong)puVar12;
          }
LAB_14002f3aa:
          if (puVar17 < puVar21) {
            uVar11 = *puVar17;
            param_3[2] = (longlong)puVar17 + 1U;
            puVar17 = (ulonglong *)((longlong)puVar17 + 1U);
            if ((byte)uVar11 != 10) {
              *(undefined1 *)(param_1 + 1) = 0;
              goto LAB_14002f83e;
            }
            goto LAB_14002f3c4;
          }
          goto LAB_14002f821;
        }
LAB_14002f299:
        puVar15 = puVar12;
        if (puVar12 < puVar21) {
          while( true ) {
            bVar10 = (byte)*puVar15;
            uVar14 = (ulonglong)bVar10;
            puVar17 = (ulonglong *)((longlong)puVar15 + 1);
            param_3[2] = (ulonglong)puVar17;
            if ((uVar14 != 9) && (bVar10 != 0x20)) break;
            *param_3 = (ulonglong)puVar17;
            puVar12 = puVar17;
LAB_14002f32a:
            puVar15 = puVar17;
            if (puVar21 <= puVar17) goto LAB_14002f7bb;
          }
          if ((&DAT_1404c09e0)[uVar14] != '\x01') {
            if (bVar10 != 10) {
              if (bVar10 != 0xd) {
                if (cVar3 == '\0') goto LAB_14002f834;
                goto LAB_14002f5f0;
              }
              if (puVar21 <= puVar17) goto LAB_14002f821;
              bVar10 = *(byte *)((longlong)puVar15 + 1);
              puVar17 = (ulonglong *)((longlong)puVar15 + 2);
              param_3[2] = (ulonglong)puVar17;
              if (bVar10 != 10) goto LAB_14002f828;
            }
            if (cVar5 != '\0') {
              if (puVar21 <= puVar17) goto LAB_14002f7bb;
              if (((byte)*puVar17 == 9) || ((byte)*puVar17 == 0x20)) goto LAB_14002f32a;
            }
            *param_3 = (ulonglong)puVar17;
            if (local_70 == local_48) goto LAB_14002f84b;
            uVar14 = (longlong)puVar20 - uVar11;
            pbVar19 = (byte *)0x0;
            goto LAB_14002f6c5;
          }
LAB_14002f3f1:
          if (DAT_1405c9900 == 0) {
            uVar14 = DAT_1405cbcc8;
            if (DAT_1405cbcc8 == 0) {
              uVar14 = FUN_14047f8e0();
            }
            bVar10 = 1;
            if (-1 < (short)uVar14) {
              uVar14 = DAT_1405cbcc8;
              if (DAT_1405cbcc8 == 0) {
                uVar14 = FUN_14047f8e0();
              }
              bVar10 = (byte)(uVar14 >> 0xb) & 1 ^ 3;
            }
            DAT_1405c9900 = bVar10;
          }
          if (DAT_1405c9900 == 1) {
            FUN_14002f8a7(param_3);
          }
          else {
            if (DAT_1405c9900 != 2) {
              do {
                if ((ulonglong)((longlong)puVar21 - (longlong)puVar17) < 8) {
LAB_14002f566:
                  if ((puVar21 <= puVar17) || ((&DAT_1404c09e0)[(byte)*puVar17] != '\x01'))
                  goto LAB_14002f478;
                  puVar17 = (ulonglong *)((longlong)puVar17 + 1);
                }
                else {
                  uVar14 = *puVar17;
                  uVar14 = ((uVar14 ^ 0x7f7f7f7f7f7f7f7f) + 0xfefefefefefefeff |
                           uVar14 + 0xdfdfdfdfdfdfdfe0) & ~uVar14 & 0x8080808080808080;
                  if (uVar14 != 0) {
                    local_58 = uVar14;
                    lVar18 = -1;
                    do {
                      if (lVar18 == 7) {
                        FUN_14046c120("internal error: entered unreachable code",0x28,
                                      &PTR_s____cargo_registry_src_index_crat_1404c0c28);
                    /* WARNING: Does not return */
                        pcVar7 = (code *)invalidInstructionException();
                        (*pcVar7)();
                      }
                      lVar1 = lVar18 + 1;
                      lVar8 = lVar18 + 1;
                      lVar18 = lVar1;
                    } while (*(char *)((longlong)&local_58 + lVar8) == '\0');
                    puVar17 = (ulonglong *)((longlong)puVar17 + lVar1);
                    param_3[2] = (ulonglong)puVar17;
                    goto LAB_14002f566;
                  }
                  puVar17 = puVar17 + 1;
                }
                param_3[2] = (ulonglong)puVar17;
              } while( true );
            }
            FUN_14002f9f9(param_3);
          }
LAB_14002f478:
          puVar21 = (ulonglong *)param_3[1];
          puVar12 = (ulonglong *)param_3[2];
          if (puVar21 <= puVar12) goto LAB_14002f7bb;
          bVar10 = (byte)*puVar12;
          puVar17 = (ulonglong *)((longlong)puVar12 + 1);
          param_3[2] = (ulonglong)puVar17;
          lVar18 = -1;
          if (bVar10 != 10) {
            if (bVar10 != 0xd) goto LAB_14002f63c;
            if (puVar21 <= puVar17) goto LAB_14002f821;
            bVar10 = *(byte *)((longlong)puVar12 + 1);
            puVar17 = (ulonglong *)((longlong)puVar12 + 2);
            param_3[2] = (ulonglong)puVar17;
            lVar18 = -2;
            if (bVar10 != 10) goto LAB_14002f828;
          }
          if (cVar5 == '\0') goto LAB_14002f6fd;
          if (puVar17 < puVar21) goto code_r0x00014002f4e3;
        }
      }
      goto LAB_14002f7bb;
    }
    uVar13 = 1;
    if (puVar21 <= puVar20) goto LAB_14002f843;
    bVar2 = *(byte *)((longlong)puVar17 + 1);
    param_3[2] = (longlong)puVar17 + 2U;
    if (bVar2 != 10) {
      *(undefined1 *)(param_1 + 1) = 2;
      goto LAB_14002f83e;
    }
    *param_1 = 0;
    param_1[1] = (longlong)((longlong)puVar17 + 2U) - (longlong)puVar6;
  }
  goto LAB_14002f7c2;
LAB_14002f63c:
  if (cVar3 == '\0') {
LAB_14002f834:
    *(undefined1 *)(param_1 + 1) = 1;
LAB_14002f7db:
    *param_1 = 2;
    goto LAB_14002f7c2;
  }
  while( true ) {
    if (bVar10 == 0) goto LAB_14002f834;
    if (bVar10 == 10) goto LAB_14002f3c4;
    if (bVar10 == 0xd) break;
    if (puVar21 <= puVar17) goto LAB_14002f7bb;
    bVar10 = (byte)*puVar17;
    puVar17 = (ulonglong *)((longlong)puVar17 + 1);
    param_3[2] = (ulonglong)puVar17;
  }
  if (puVar17 < puVar21) {
    uVar11 = *puVar17;
    param_3[2] = (longlong)puVar17 + 1U;
    puVar17 = (ulonglong *)((longlong)puVar17 + 1U);
    if ((byte)uVar11 == 10) goto LAB_14002f3c4;
    *(undefined1 *)(param_1 + 1) = 1;
    uVar13 = 2;
  }
  else {
    uVar13 = 1;
  }
  *param_1 = uVar13;
  goto LAB_14002f7c2;
code_r0x00014002f4e3:
  if (((byte)*puVar17 != 9) && ((byte)*puVar17 != 0x20)) {
LAB_14002f6fd:
    puVar12 = (ulonglong *)*param_3;
    *param_3 = (ulonglong)puVar17;
    if (local_70 == local_48) goto LAB_14002f84b;
    uVar14 = (longlong)puVar20 - uVar11;
    pbVar16 = (byte *)((longlong)puVar17 + (lVar18 - (longlong)puVar12));
    if (pbVar16 != (byte *)0x0) {
      pbVar19 = pbVar16;
      goto LAB_14002f730;
    }
    pbVar19 = (byte *)0x0;
    goto LAB_14002f6c5;
  }
  goto LAB_14002f3f1;
  while (pbVar19 = pbVar19 + -1, pbVar19 != (byte *)0x0) {
LAB_14002f730:
    if ((0x20 < (ulonglong)*(byte *)((longlong)puVar12 + (longlong)(pbVar19 + -1))) ||
       ((0x100002600U >> ((ulonglong)*(byte *)((longlong)puVar12 + (longlong)(pbVar19 + -1)) & 0x3f)
        & 1) == 0)) {
      if (pbVar16 < pbVar19) {
        FUN_14046c060(0,pbVar19,pbVar16,&PTR_s____cargo_registry_src_index_crat_1404c0b38);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      goto LAB_14002f6c5;
    }
  }
  pbVar19 = pbVar16;
LAB_14002f6c5:
  *local_70 = uVar11;
  local_70[1] = uVar14;
  local_70[2] = (ulonglong)puVar12;
  local_70[3] = (ulonglong)pbVar19;
  local_70 = local_70 + 4;
  uVar22 = uVar22 + 1;
  if (puVar21 <= puVar17) goto LAB_14002f7bb;
  goto LAB_14002f119;
LAB_14002f84b:
  uVar22 = local_50;
  goto LAB_14002f7c2;
LAB_14002f5f0:
  if ((char)uVar14 == '\0') goto LAB_14002f834;
  if ((int)uVar14 == 10) goto LAB_14002f3c4;
  if ((int)uVar14 == 0xd) goto LAB_14002f61d;
  if (puVar21 <= puVar17) goto LAB_14002f7bb;
  uVar14 = (ulonglong)(byte)*puVar17;
  puVar17 = (ulonglong *)((longlong)puVar17 + 1);
  param_3[2] = (ulonglong)puVar17;
  goto LAB_14002f5f0;
LAB_14002f61d:
  if (puVar17 < puVar21) {
    uVar11 = *puVar17;
    puVar17 = (ulonglong *)((longlong)puVar17 + 1);
    param_3[2] = (ulonglong)puVar17;
    if ((byte)uVar11 == 10) {
LAB_14002f3c4:
      *param_3 = (ulonglong)puVar17;
      if (puVar21 <= puVar17) goto LAB_14002f7bb;
      goto LAB_14002f126;
    }
LAB_14002f828:
    *(undefined1 *)(param_1 + 1) = 1;
LAB_14002f83e:
    uVar13 = 2;
  }
  else {
LAB_14002f821:
    uVar13 = 1;
  }
LAB_14002f843:
  *param_1 = uVar13;
  goto LAB_14002f7c2;
}


