// FUN_140045f91 @ 140045f91 size=603

char FUN_140045f91(char *param_1,ulonglong param_2)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  char *pcVar5;
  longlong lVar6;
  ulonglong uVar7;
  bool bVar8;
  char local_1c [4];
  
  builtin_strncpy(local_1c,"PK\x03\x04",4);
  if (param_2 < 4) {
    return -1;
  }
  lVar4 = 0;
  while (lVar4 != 4) {
    pcVar5 = param_1 + lVar4;
    pcVar1 = local_1c + lVar4;
    lVar4 = lVar4 + 1;
    if (*pcVar5 != *pcVar1) {
      return -1;
    }
  }
  cVar3 = FUN_1400461ec(param_1,param_2);
  if (cVar3 != -1) {
    return cVar3;
  }
  if (0x30 < param_2) {
    uVar7 = 0x1e;
    bVar8 = false;
    lVar4 = 0;
    pcVar5 = param_1;
    do {
      if (lVar4 == 0x13) goto LAB_140046116;
      if (bVar8) {
        if (pcVar5 == param_1 + param_2) goto LAB_140046116;
      }
      else {
        if ((ulonglong)((longlong)(param_1 + param_2) - (longlong)pcVar5) <= uVar7)
        goto LAB_140046116;
        pcVar5 = pcVar5 + uVar7;
      }
      cVar3 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      bVar8 = true;
      uVar7 = 0;
      pcVar1 = "[" + lVar4;
      lVar4 = lVar4 + 1;
    } while (cVar3 == *pcVar1);
  }
  if (0x28 < param_2) {
    uVar7 = 0x1e;
    bVar8 = false;
    lVar4 = 0;
    pcVar5 = param_1;
    do {
      if (lVar4 == 0xb) goto LAB_140046116;
      if (bVar8) {
        if (pcVar5 == param_1 + param_2) goto LAB_140046116;
      }
      else {
        if ((ulonglong)((longlong)(param_1 + param_2) - (longlong)pcVar5) <= uVar7)
        goto LAB_140046116;
        pcVar5 = pcVar5 + uVar7;
      }
      cVar3 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      bVar8 = true;
      uVar7 = 0;
      pcVar1 = "_" + lVar4;
      lVar4 = lVar4 + 1;
    } while (cVar3 == *pcVar1);
  }
  if (0x25 < param_2) {
    uVar7 = 0x1e;
    bVar8 = false;
    lVar4 = 0;
    pcVar5 = param_1;
    do {
      if (lVar4 == 8) {
LAB_140046116:
        if (param_2 < 0x16) {
          FUN_14046c060(0x12,0x16,param_2,&PTR_s____cargo_registry_src_index_crat_1404df2e0);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        if (0xffffffce < (ulonglong)*(uint *)(param_1 + 0x12)) {
          return -1;
        }
        lVar6 = (ulonglong)*(uint *)(param_1 + 0x12) + 0x31;
        uVar7 = param_2;
        lVar4 = FUN_140046308(param_1,param_2,lVar6);
        if (lVar4 != 1) {
          return -1;
        }
        lVar6 = lVar6 + uVar7 + 0x1e;
        uVar7 = param_2;
        lVar4 = FUN_140046308(param_1,param_2,lVar6);
        if (lVar4 != 1) {
          return -1;
        }
        lVar6 = lVar6 + uVar7;
        lVar4 = lVar6 + 0x1e;
        cVar3 = FUN_1400461ec(param_1,param_2,lVar4);
        if (cVar3 == -1) {
          return -1;
        }
        uVar7 = param_2;
        lVar6 = FUN_140046308(param_1,param_2,lVar6 + 0x38);
        if (lVar6 != 1) {
          return '\x06';
        }
        cVar3 = FUN_1400461ec(param_1,param_2,lVar4 + uVar7 + 0x38);
        if (cVar3 == -1) {
          return '\x06';
        }
        return cVar3;
      }
      if (bVar8) {
        if (pcVar5 == param_1 + param_2) goto LAB_140046116;
      }
      else {
        if ((ulonglong)((longlong)(param_1 + param_2) - (longlong)pcVar5) <= uVar7)
        goto LAB_140046116;
        pcVar5 = pcVar5 + uVar7;
      }
      cVar3 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      bVar8 = true;
      uVar7 = 0;
      pcVar1 = "d" + lVar4;
      lVar4 = lVar4 + 1;
    } while (cVar3 == *pcVar1);
  }
  return -1;
}


