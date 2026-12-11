// FUN_1403fe61e @ 1403fe61e size=593

void FUN_1403fe61e(undefined8 *param_1,int *param_2,ulonglong param_3)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  char *pcVar11;
  bool bVar12;
  int local_40 [2];
  short *local_38;
  ulonglong local_30;
  
  bVar12 = true;
  if (3 < param_3) {
    bVar12 = *param_2 != 0x5c3f5c5c;
  }
  FUN_1403fe94f(local_40);
  if (local_40[0] == 1) {
    *param_1 = local_38;
    param_1[1] = local_30;
  }
  else {
    uVar6 = 0xb;
    if (local_30 == 0) {
      pcVar4 = "Empty input";
    }
    else if (local_30 < 3) {
      pcVar4 = "Not enough bytes";
      uVar6 = 0x10;
    }
    else {
      if ((char)local_38[1] == 'C' && *local_38 == 0x4e55) {
        if ((local_30 == 3) ||
           (!(bool)(*(char *)((longlong)local_38 + 3) == '/' & bVar12 |
                   *(char *)((longlong)local_38 + 3) == '\\'))) {
          *param_1 = "not a separator";
          param_1[1] = 0xf;
        }
        else {
          uVar9 = local_30 - 4;
          if (uVar9 != 0) {
            uVar8 = local_30 - 4;
            uVar7 = 0;
            do {
              cVar1 = *(char *)((longlong)local_38 + uVar7 + 4);
              if ((cVar1 == '\\') || ((bool)(cVar1 == '/' & bVar12))) {
                if (uVar7 == 0) goto LAB_1403fe78c;
                if (uVar9 < uVar7) goto LAB_1403fe859;
                pcVar4 = (char *)((longlong)local_38 + uVar7 + 4);
                if (uVar8 == uVar7) goto LAB_1403fe759;
                uVar8 = local_30 - uVar7;
                if ((bool)(*pcVar4 == '/' & bVar12 | *pcVar4 == '\\')) {
                  pcVar4 = (char *)((longlong)local_38 + uVar7 + 5);
                  if (local_30 - 5 == uVar7) goto LAB_1403fe759;
                  uVar9 = uVar8 - 5;
                }
                else {
                  uVar9 = uVar8 - 4;
                }
                uVar8 = 0;
                goto LAB_1403fe7ec;
              }
              uVar7 = uVar7 + 1;
            } while (uVar8 != uVar7);
            pcVar4 = (char *)0x1;
            uVar7 = uVar9;
LAB_1403fe759:
            uVar9 = uVar8;
            uVar10 = 0;
            pcVar11 = (char *)0x0;
            goto LAB_1403fe75c;
          }
LAB_1403fe78c:
          *param_1 = "did not consume 1 byte";
          param_1[1] = 0x16;
        }
        goto LAB_1403fe6ad;
      }
      pcVar4 = "Wrong bytes";
    }
    *param_1 = pcVar4;
    param_1[1] = uVar6;
  }
LAB_1403fe6ad:
  *(undefined1 *)(param_1 + 2) = 0xff;
  return;
  while (lVar3 = uVar8 + 1, uVar8 = uVar8 + 1,
        pcVar4 + lVar3 != (char *)((longlong)local_38 + local_30)) {
LAB_1403fe7ec:
    pcVar11 = pcVar4;
    if ((pcVar4[uVar8] == '\\') || ((bool)(pcVar4[uVar8] == '/' & bVar12))) {
      if (uVar8 == 0) {
        pcVar11 = (char *)0x0;
        uVar10 = uVar9;
      }
      else {
        uVar10 = uVar9 - uVar8;
        if (uVar9 < uVar8) {
          uVar7 = uVar8;
LAB_1403fe859:
          FUN_14046c060(uVar7,uVar9,uVar9,&PTR_s____cargo_registry_src_index_crat_14056bbb0);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        uVar9 = uVar8;
        pcVar4 = pcVar4 + uVar8;
      }
      goto LAB_1403fe75c;
    }
  }
  pcVar4 = (char *)0x1;
  uVar10 = 0;
LAB_1403fe75c:
  pcVar5 = (char *)0x1;
  if (pcVar11 == (char *)0x0) {
    uVar9 = 0;
  }
  else {
    pcVar5 = pcVar11;
  }
  *param_1 = pcVar4;
  param_1[1] = uVar10;
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[3] = local_38 + 2;
  param_1[4] = uVar7;
  param_1[5] = pcVar5;
  param_1[6] = uVar9;
  return;
}


