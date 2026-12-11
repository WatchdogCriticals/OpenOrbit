// FUN_1403fef7e @ 1403fef7e size=400

char FUN_1403fef7e(longlong param_1,uint param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  char cVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  if (param_2 < 0x7f) {
    if (0x1f < param_2) {
      return '\0';
    }
    if (param_2 == 10) {
      return '\a';
    }
    return '\x02' - (param_2 == 0xd);
  }
  if ((*(uint *)(param_1 + 0x40) <= param_2) && (param_2 <= *(uint *)(param_1 + 0x44))) {
    return *(char *)(param_1 + 0x48);
  }
  if (param_2 < 0x1ff80) {
    uVar9 = (ulonglong)*(ushort *)(&DAT_14056bdda + (ulonglong)(param_2 >> 7) * 2);
    uVar5 = (ulonglong)(ushort)(*(short *)(&DAT_14056bddc + (ulonglong)(param_2 >> 7) * 2) + 1);
  }
  else {
    uVar5 = 0x652;
    uVar9 = 0x64c;
  }
  if (((uint)uVar5 < (uint)uVar9) || (0x652 < (uint)uVar5)) {
    FUN_14046c060(uVar9,uVar5,0x652,&PTR_s____cargo_registry_src_index_crat_1405711b8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uVar6 = param_2 & 0x1fff80;
  lVar1 = uVar9 * 0xc;
  uVar5 = uVar5 - uVar9;
  if (uVar5 == 0) {
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    if (uVar5 != 1) {
      uVar10 = uVar5;
      do {
        uVar2 = (uVar10 >> 1) + uVar9;
        if (*(uint *)(&DAT_14056c5dc + uVar2 * 0xc + lVar1) <= param_2) {
          uVar9 = uVar2;
        }
        if (*(uint *)(&UNK_14056c5e0 + uVar2 * 0xc + lVar1) < param_2) {
          uVar9 = uVar2;
        }
        uVar10 = uVar10 - (uVar10 >> 1);
      } while (1 < uVar10);
    }
    uVar7 = *(uint *)(&DAT_14056c5dc + uVar9 * 0xc + lVar1);
    uVar8 = *(uint *)(&UNK_14056c5e0 + uVar9 * 0xc + lVar1);
    if (param_2 <= uVar8 && uVar7 <= param_2) {
      if (uVar5 <= uVar9) {
        FUN_14046c139(uVar9,uVar5,&PTR_s____cargo_registry_src_index_crat_1405711d0);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      cVar4 = (&DAT_14056c5dc)[uVar9 * 0xc + lVar1 + 8];
      goto LAB_1403ff0cc;
    }
    uVar9 = uVar9 + (uVar8 < param_2);
    if (uVar9 == 0) {
      uVar9 = 0;
    }
    else {
      uVar6 = *(int *)(&UNK_14056c5d4 + uVar9 * 0xc + lVar1) + 1;
    }
  }
  uVar7 = uVar6;
  if (uVar9 < uVar5) {
    uVar8 = *(int *)(&DAT_14056c5dc + uVar9 * 0xc + lVar1) - 1;
    cVar4 = '\0';
  }
  else {
    uVar8 = param_2 | 0x7f;
    cVar4 = '\0';
  }
LAB_1403ff0cc:
  *(uint *)(param_1 + 0x40) = uVar7;
  *(uint *)(param_1 + 0x44) = uVar8;
  *(char *)(param_1 + 0x48) = cVar4;
  return cVar4;
}


