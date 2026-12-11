// FUN_140407966 @ 140407966 size=603

void FUN_140407966(longlong *param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  ulonglong uVar6;
  byte *pbVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  byte *local_68;
  byte *pbStack_60;
  longlong local_58;
  byte *local_50;
  ulonglong local_48;
  
  uVar6 = (longlong)param_3 - (longlong)param_2;
  local_68 = param_2;
  pbStack_60 = param_3;
  if (uVar6 == 0) {
    lVar12 = 0;
    uVar13 = 0;
LAB_140407acf:
    lVar12 = lVar12 + 1;
    do {
      lVar12 = lVar12 + -1;
      if (lVar12 == 0) break;
      iVar5 = FUN_1404003d9(&local_68);
    } while (iVar5 != -1);
    lVar12 = -1;
    if (uVar13 == 0) {
      uVar6 = 0;
      goto LAB_140407b79;
    }
    if (uVar13 < uVar6) {
      if ((char)param_2[uVar13] < -0x40) {
LAB_140407ba2:
        FUN_14046c1c0(param_2,uVar6,0,uVar13,&PTR_s____cargo_registry_src_index_crat_140571908);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      uVar6 = uVar13;
    }
    else if (uVar13 != uVar6) goto LAB_140407ba2;
    pbVar7 = param_2;
  }
  else {
    bVar4 = false;
    lVar12 = 0;
    uVar13 = 0;
    pbVar7 = param_2;
    do {
      bVar2 = *pbVar7;
      uVar9 = (ulonglong)bVar2;
      if ((char)bVar2 < '\0') {
        uVar10 = bVar2 & 0x1f;
        pbVar1 = pbVar7 + 1;
        if (bVar2 < 0xe0) {
          pbVar7 = pbVar7 + 2;
          uVar9 = (ulonglong)(uVar10 << 6 | *pbVar1 & 0x3f);
        }
        else {
          uVar8 = pbVar7[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
          if (bVar2 < 0xf0) {
            pbVar7 = pbVar7 + 3;
            uVar9 = (ulonglong)(uVar8 | uVar10 << 0xc);
          }
          else {
            pbVar1 = pbVar7 + 3;
            pbVar7 = pbVar7 + 4;
            uVar9 = (ulonglong)(*pbVar1 & 0x3f | uVar8 << 6 | (bVar2 & 7) << 0x12);
          }
        }
      }
      else {
        pbVar7 = pbVar7 + 1;
      }
      lVar11 = 1;
      uVar10 = (uint)uVar9;
      if (uVar10 < 0x40) {
        if ((0x2600UL >> (uVar9 & 0x3f) & 1) == 0) {
          if ((0x8000800800000000U >> (uVar9 & 0x3f) & 1) == 0) goto LAB_140407a4a;
          break;
        }
        bVar4 = true;
      }
      else {
LAB_140407a4a:
        if (uVar10 == 0x5c) break;
        lVar12 = lVar12 + 1;
        if ((0x7f < uVar10) && (lVar11 = 2, 0x7ff < uVar10)) {
          lVar11 = 4 - (ulonglong)(uVar10 < 0x10000);
        }
      }
      uVar13 = uVar13 + lVar11;
    } while (pbVar7 != param_3);
    if (!bVar4) goto LAB_140407acf;
    local_58 = 0;
    local_50 = (byte *)0x1;
    local_48 = 0;
    FUN_140400d1a(&local_58,&local_68,lVar12);
    lVar12 = local_58;
    pbVar7 = local_50;
    uVar6 = local_48;
  }
  if (((uVar6 == 2) && (uVar6 = 2, (byte)((*pbVar7 & 0xdf) + 0xbf) < 0x1a)) &&
     ((pbVar7[1] == 0x3a || (pbVar7[1] == 0x7c)))) {
    *param_1 = -1;
    param_1[1] = 1;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[4] = (longlong)param_2;
    param_1[5] = (longlong)param_3;
    if (lVar12 == -1) {
      return;
    }
    FUN_1400011d8(lVar12,pbVar7,1,1);
    return;
  }
  param_2 = pbVar7;
LAB_140407b79:
  *param_1 = lVar12;
  param_1[1] = (longlong)param_2;
  param_1[2] = uVar6;
  *(undefined1 *)(param_1 + 3) = 1;
  param_1[4] = (longlong)local_68;
  param_1[5] = (longlong)pbStack_60;
  return;
}


