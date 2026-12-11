// FUN_140045dde @ 140045dde size=435

undefined8 FUN_140045dde(char *param_1,ulonglong param_2)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  bool bVar4;
  char *pcVar5;
  ulonglong uVar6;
  longlong lVar7;
  char local_1c [4];
  
  if (param_2 < 4) {
    return 0xff;
  }
  lVar7 = 0;
  while (lVar7 != 4) {
    pcVar1 = param_1 + lVar7;
    pcVar5 = local_1c + lVar7;
    lVar7 = lVar7 + 1;
    if (*pcVar1 != *pcVar5) {
      return 0xff;
    }
  }
  if (param_2 < 0x26) {
    return 0xff;
  }
  pcVar1 = param_1 + param_2;
  uVar6 = 0x1e;
  bVar4 = false;
  lVar7 = 0;
  pcVar5 = param_1;
  while (lVar7 != 8) {
    if (bVar4) {
      if (pcVar5 == pcVar1) break;
    }
    else {
      if ((ulonglong)((longlong)pcVar1 - (longlong)pcVar5) <= uVar6) break;
      pcVar5 = pcVar5 + uVar6;
    }
    cVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    bVar4 = true;
    uVar6 = 0;
    pcVar2 = "m" + lVar7;
    lVar7 = lVar7 + 1;
    if (cVar3 != *pcVar2) {
      return 0xff;
    }
  }
  if (param_2 < 0x4d) {
    return 0xff;
  }
  uVar6 = 0x32;
  bVar4 = false;
  lVar7 = 0;
  pcVar5 = param_1;
  do {
    if (lVar7 == 0x1b) {
      return 0;
    }
    if (bVar4) {
      if (pcVar5 == pcVar1) {
        return 0;
      }
    }
    else {
      if ((ulonglong)((longlong)pcVar1 - (longlong)pcVar5) <= uVar6) {
        return 0;
      }
      pcVar5 = pcVar5 + uVar6;
    }
    cVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    bVar4 = true;
    uVar6 = 0;
    pcVar2 = "v" + lVar7;
    lVar7 = lVar7 + 1;
  } while (cVar3 == *pcVar2);
  if (0x53 < param_2) {
    uVar6 = 0x32;
    bVar4 = false;
    lVar7 = 0;
    pcVar5 = param_1;
    do {
      if (lVar7 == 0x22) {
        return 1;
      }
      if (bVar4) {
        if (pcVar5 == pcVar1) {
          return 1;
        }
      }
      else {
        if ((ulonglong)((longlong)pcVar1 - (longlong)pcVar5) <= uVar6) {
          return 1;
        }
        pcVar5 = pcVar5 + uVar6;
      }
      cVar3 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      bVar4 = true;
      uVar6 = 0;
      pcVar2 = "v" + lVar7;
      lVar7 = lVar7 + 1;
    } while (cVar3 == *pcVar2);
    if (param_2 != 0x54) {
      uVar6 = 0x32;
      bVar4 = false;
      lVar7 = 0;
      do {
        if (lVar7 == 0x23) {
          return 2;
        }
        if (bVar4) {
          if (param_1 == pcVar1) {
            return 2;
          }
        }
        else {
          if ((ulonglong)((longlong)pcVar1 - (longlong)param_1) <= uVar6) {
            return 2;
          }
          param_1 = param_1 + uVar6;
        }
        cVar3 = *param_1;
        param_1 = param_1 + 1;
        bVar4 = true;
        uVar6 = 0;
        pcVar5 = "v" + lVar7;
        lVar7 = lVar7 + 1;
      } while (cVar3 == *pcVar5);
    }
  }
  return 0xff;
}


