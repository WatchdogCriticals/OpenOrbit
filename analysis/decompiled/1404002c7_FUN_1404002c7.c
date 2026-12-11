// FUN_1404002c7 @ 1404002c7 size=274

void FUN_1404002c7(longlong param_1,char param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined **ppuVar9;
  
  uVar2 = *(ulonglong *)(param_1 + 0x10);
  uVar8 = uVar2 - param_3;
  if (uVar2 < param_3 || uVar8 == 0) {
    return;
  }
  lVar3 = *(longlong *)(param_1 + 8);
  if ((param_3 != 0) && (*(char *)(lVar3 + param_3) < -0x40)) {
    ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1405718a8;
LAB_1404003cf:
    FUN_14046c1c0(lVar3,uVar2,param_3,uVar2,ppuVar9);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  uVar1 = lVar3 + param_3;
  uVar7 = uVar8;
  do {
    uVar6 = uVar1;
    lVar5 = FUN_140017c10(0x2f,uVar1,uVar7);
    if (lVar5 != 1) break;
    if (*(char *)(uVar1 + uVar6) == '/') {
      param_3 = uVar6 + param_3 + 1;
      if (param_2 != '\0') goto LAB_14040037f;
      if (param_3 < uVar2) {
        if (-0x41 < *(char *)(lVar3 + param_3)) {
LAB_140400365:
          if (((uVar2 - param_3 == 2) && ((byte)((*(byte *)(lVar3 + param_3) & 0xdf) + 0xbf) < 0x1a)
              ) && (*(char *)(lVar3 + 1 + param_3) == ':')) {
            return;
          }
LAB_14040037f:
          if (uVar2 < param_3) {
            return;
          }
          if ((param_3 < uVar2) && (*(char *)(lVar3 + param_3) < -0x40)) {
            FUN_14046c120("assertion failed: self.is_char_boundary(new_len)",0x30,
                          &PTR_s____cargo_registry_src_index_crat_1405718f0);
                    /* WARNING: Does not return */
            pcVar4 = (code *)invalidInstructionException();
            (*pcVar4)();
          }
          *(ulonglong *)(param_1 + 0x10) = param_3;
          return;
        }
      }
      else if (uVar2 == param_3) goto LAB_140400365;
      ppuVar9 = &PTR_s____cargo_registry_src_index_crat_1405718d8;
      goto LAB_1404003cf;
    }
    uVar7 = uVar6;
  } while (uVar6 <= uVar8);
  FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_1405718c0);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


