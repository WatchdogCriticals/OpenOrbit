// FUN_140003a50 @ 140003a50 size=948

void FUN_140003a50(ulonglong *param_1,byte *param_2,ulonglong param_3)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  ulonglong uVar4;
  undefined2 *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  if (param_3 != 0) {
    pbVar1 = param_2 + param_3;
    uVar12 = 0;
    pbVar7 = param_2;
    do {
      pbVar6 = pbVar7 + 1;
      bVar2 = *pbVar7;
      lVar8 = 1;
      if ((char)bVar2 < '\0') {
        if (bVar2 < 0xe0) {
          if (pbVar6 != pbVar1) {
            pbVar6 = pbVar7 + 2;
          }
          lVar8 = 2;
        }
        else if (bVar2 == 0xed) {
          if ((pbVar6 == pbVar1) || (pbVar7 + 2 == pbVar1)) break;
          if (0x9f < pbVar7[1]) {
            if ((longlong)param_3 < 0) {
              FUN_14046a660();
                    /* WARNING: Does not return */
              pcVar3 = (code *)invalidInstructionException();
              (*pcVar3)();
            }
            uVar4 = FUN_140361f10(0,param_3);
            if (uVar4 == 0) {
              FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
              pcVar3 = (code *)invalidInstructionException();
              (*pcVar3)();
            }
            local_60 = param_3;
            uStack_58 = uVar4;
            if (param_3 < uVar12) {
              FUN_14046c060(0,uVar12,param_3,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14048ea10);
              goto LAB_140003dec;
            }
            if (uVar12 != 0) {
              FUN_140469a10(uVar4,param_2,uVar12);
            }
            local_50 = uVar12;
            if (param_3 - uVar12 < 3) {
              FUN_14046a690(&local_60,uVar12,3);
              uVar4 = uStack_58;
            }
            puVar5 = (undefined2 *)(uVar4 + local_50);
            goto LAB_140003ba0;
          }
          pbVar6 = pbVar7 + 3;
          lVar8 = 3;
        }
        else {
          pbVar7 = pbVar7 + 2;
          if (pbVar6 == pbVar1) {
            pbVar7 = pbVar6;
          }
          pbVar6 = pbVar7 + (pbVar7 != pbVar1);
          lVar8 = 3;
          if (0xef < bVar2) {
            pbVar6 = pbVar6 + (pbVar6 != pbVar1);
            lVar8 = 4;
          }
        }
      }
      uVar12 = uVar12 + lVar8;
      pbVar7 = pbVar6;
    } while (pbVar6 != pbVar1);
  }
  param_1[1] = (ulonglong)param_2;
  param_1[2] = param_3;
  *param_1 = 0xffffffffffffffff;
  return;
LAB_140003ba0:
  *(undefined1 *)(puVar5 + 1) = 0xbd;
  *puVar5 = 0xbfef;
  uVar10 = local_50 + 3;
  uVar11 = uVar12 + 3;
  local_50 = uVar10;
  if (uVar11 <= param_3) {
    if (uVar11 != param_3) {
      pbVar7 = param_2 + uVar11;
      uVar12 = uVar11;
      do {
        pbVar6 = pbVar7 + 1;
        bVar2 = *pbVar7;
        lVar8 = 1;
        if ((char)bVar2 < '\0') {
          if (bVar2 < 0xe0) {
            if (pbVar6 != pbVar1) {
              pbVar6 = pbVar7 + 2;
            }
            lVar8 = 2;
          }
          else if (bVar2 == 0xed) {
            if ((pbVar6 == pbVar1) || (pbVar7 + 2 == pbVar1)) goto LAB_140003d2b;
            if (0x9f < pbVar7[1]) goto LAB_140003c7e;
            pbVar6 = pbVar7 + 3;
            lVar8 = 3;
          }
          else {
            pbVar7 = pbVar7 + 2;
            if (pbVar6 == pbVar1) {
              pbVar7 = pbVar6;
            }
            pbVar6 = pbVar7 + (pbVar7 != pbVar1);
            lVar8 = 3;
            if (0xef < bVar2) {
              pbVar6 = pbVar6 + (pbVar6 != pbVar1);
              lVar8 = 4;
            }
          }
        }
        uVar12 = uVar12 + lVar8;
        pbVar7 = pbVar6;
        if (pbVar6 == pbVar1) goto LAB_140003d2b;
      } while( true );
    }
    uVar11 = param_3;
LAB_140003d2b:
    uVar12 = param_3 - uVar11;
    if (local_60 - uVar10 < uVar12) {
      FUN_14046a690(&local_60,uVar10,uVar12);
      uVar4 = uStack_58;
    }
    else if (param_3 == uVar11) goto LAB_140003d53;
    uVar10 = local_50;
    FUN_140469a10(uVar4 + local_50,param_2 + uVar11,uVar12);
LAB_140003d53:
    param_1[2] = uVar10 + uVar12;
    *param_1 = local_60;
    param_1[1] = uStack_58;
    return;
  }
  goto LAB_140003d81;
LAB_140003c7e:
  if ((uVar12 < uVar11) || (param_3 < uVar12)) {
    FUN_14046c060(uVar11,uVar12,param_3,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14048e9f8);
    goto LAB_140003dec;
  }
  if (local_60 - uVar10 < uVar12 - uVar11) {
    FUN_14046a690(&local_60,uVar10);
    uVar4 = uStack_58;
  }
  else {
    uVar9 = local_60;
    if (uVar12 == uVar11) goto LAB_140003ccd;
  }
  uVar10 = local_50;
  uVar9 = local_60;
  FUN_140469a10(uVar4 + local_50,param_2 + uVar11);
LAB_140003ccd:
  local_50 = uVar10 + (uVar12 - uVar11);
  if (uVar9 - local_50 < 3) {
    FUN_14046a690(&local_60,local_50,3);
    uVar4 = uStack_58;
  }
  puVar5 = (undefined2 *)(uVar4 + local_50);
  goto LAB_140003ba0;
LAB_140003d81:
  FUN_14046c060(uVar11,param_3,param_3,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1404b4b70);
LAB_140003dec:
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


