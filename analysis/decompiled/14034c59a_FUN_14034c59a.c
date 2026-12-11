// FUN_14034c59a @ 14034c59a size=379

void FUN_14034c59a(longlong *param_1,longlong param_2,ulonglong param_3,byte param_4)

{
  ulonglong uVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  bool bVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  char *pcVar8;
  undefined **ppuVar9;
  
  uVar7 = 0;
  do {
    bVar5 = false;
    lVar4 = 0;
    while (uVar1 = uVar7 + lVar4, uVar1 < param_3) {
      cVar2 = *(char *)(param_2 + uVar7 + lVar4);
      if ((((byte)(cVar2 + 0xbfU) < 0x1a) || (cVar2 == '-')) || ((byte)(cVar2 + 0x9fU) < 0x1a)) {
        lVar4 = lVar4 + 1;
        bVar5 = true;
      }
      else {
        if (9 < (byte)(cVar2 - 0x30U)) break;
        lVar4 = lVar4 + 1;
      }
    }
    uVar6 = uVar7 + lVar4;
    pcVar8 = (char *)(uVar6 + param_2);
    if (lVar4 == 0) {
      if ((uVar7 != 0) || ((uVar1 < param_3 && (*pcVar8 == '.')))) {
        param_1[1] = (ulonglong)param_4 << 8 | 7;
        goto LAB_14034c6e9;
      }
      *param_1 = 1;
      param_1[1] = 0;
      param_1[2] = param_2;
      goto LAB_14034c6db;
    }
    if ((lVar4 != 1 && param_4 == 3) && !bVar5) {
      if (uVar7 != 0) {
        if (uVar7 < param_3) {
          if (*(char *)(param_2 + uVar7) < -0x40) {
LAB_14034c6f9:
            ppuVar9 = &PTR_s____cargo_registry_src_index_crat_140557888;
            uVar6 = param_3;
            goto LAB_14034c70e;
          }
        }
        else if (uVar7 != param_3) goto LAB_14034c6f9;
      }
      if ((param_3 != uVar7) && (*(char *)(param_2 + uVar7) == '0')) {
        param_1[1] = 0x305;
LAB_14034c6e9:
        *param_1 = 0;
        return;
      }
    }
    if (param_3 <= uVar1) {
      if ((uVar6 == 0) || (uVar6 == param_3)) goto LAB_14034c6cd;
      goto LAB_14034c690;
    }
    if (*pcVar8 != '.') break;
    uVar7 = uVar6 + 1;
  } while( true );
  if (uVar6 == 0) {
    uVar6 = 0;
  }
  else if (*pcVar8 < -0x40) {
LAB_14034c690:
    ppuVar9 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576ec0;
    uVar7 = 0;
LAB_14034c70e:
    FUN_14046c1c0(param_2,param_3,uVar7,uVar6,ppuVar9);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
LAB_14034c6cd:
  param_3 = param_3 - uVar6;
  *param_1 = param_2;
  param_1[1] = uVar6;
  param_1[2] = (longlong)pcVar8;
LAB_14034c6db:
  param_1[3] = param_3;
  return;
}


