// FUN_14035f090 @ 14035f090 size=326

bool FUN_14035f090(char *param_1,ulonglong param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  char *pcVar4;
  longlong lVar5;
  char local_40 [16];
  longlong local_30;
  longlong local_20;
  
  FUN_14035f660(local_40,param_1,param_2);
  uVar2 = param_2;
  pcVar4 = param_1;
  switch(local_40[0]) {
  case '\0':
  case '\x03':
    uVar3 = local_30 + 4;
    break;
  case '\x01':
    lVar5 = local_20 + 1;
    if (local_20 == 0) {
      lVar5 = 0;
    }
    uVar3 = local_30 + lVar5 + 8;
    break;
  case '\x02':
    uVar3 = 6;
    break;
  case '\x04':
    lVar5 = local_20 + 1;
    if (local_20 == 0) {
      lVar5 = 0;
    }
    uVar3 = local_30 + lVar5 + 2;
    break;
  case '\x05':
    uVar3 = 2;
    break;
  default:
    goto switchD_14035f0d7_default;
  }
  uVar2 = param_2 - uVar3;
  if (uVar3 <= param_2) {
    pcVar4 = param_1 + uVar3;
switchD_14035f0d7_default:
    if ((uVar2 == 0) || ((*pcVar4 != '/' && (*pcVar4 != '\\')))) {
      if (local_40[0] == '\x05') {
        return false;
      }
      if (local_40[0] == -1) {
        return false;
      }
    }
    FUN_14035f660(local_40,param_1,param_2);
    switch(local_40[0]) {
    case '\0':
    case '\x03':
      uVar3 = local_30 + 4;
      break;
    case '\x01':
      lVar5 = local_20 + 1;
      if (local_20 == 0) {
        lVar5 = 0;
      }
      uVar3 = local_30 + lVar5 + 8;
      break;
    case '\x02':
      uVar3 = 6;
      break;
    case '\x04':
      lVar5 = local_20 + 1;
      if (local_20 == 0) {
        lVar5 = 0;
      }
      uVar3 = local_30 + lVar5 + 2;
      break;
    case '\x05':
      uVar3 = 2;
      break;
    default:
      goto switchD_14035f173_default;
    }
    if (uVar3 <= param_2) {
switchD_14035f173_default:
      return local_40[0] != -1;
    }
  }
  FUN_14046c060(uVar3,param_2,param_2,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055ad08);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


