// FUN_14034917f @ 14034917f size=991

void FUN_14034917f(longlong *param_1,char *param_2,longlong param_3,longlong param_4,
                  ulonglong param_5)

{
  char cVar1;
  code *pcVar2;
  ulonglong uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  undefined1 uVar11;
  undefined1 uVar10;
  char *pcVar12;
  undefined1 uVar13;
  byte bVar14;
  uint uVar15;
  byte bVar16;
  bool bVar17;
  bool bVar18;
  int local_68;
  ulonglong local_58;
  ulonglong local_50;
  
  pcVar12 = param_2 + param_3;
  bVar6 = 0x2a;
  local_50 = 0;
  uVar15 = 0;
  local_68 = 0;
  local_58 = 0;
  while( true ) {
    uVar10 = (undefined1)(local_58 >> 0x18);
    uVar11 = (undefined1)(local_58 >> 0x20);
    uVar13 = (undefined1)(local_58 >> 0x28);
    if (param_2 == pcVar12) break;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    bVar4 = cVar1 + 0xbf;
    bVar17 = 4 < (byte)(cVar1 - 9U);
    bVar16 = cVar1 + 0xb9;
    bVar7 = cVar1 + 4;
    bVar18 = 0x19 < bVar4;
    if (bVar18) {
      bVar4 = 0;
    }
    bVar8 = 0xf2;
    if (!bVar18) {
      bVar8 = 0;
    }
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      bVar8 = 0;
    }
    else {
      bVar16 = 0;
    }
    if ((byte)(cVar1 - 0x30U) < 10) {
      bVar8 = 0;
    }
    else {
      bVar7 = 0;
    }
    bVar14 = 0;
    if (cVar1 == '+') {
      bVar14 = 0x3e;
      bVar8 = 0;
    }
    if (cVar1 == '/') {
      bVar8 = 0;
      bVar14 = 0x3f;
    }
    bVar5 = 0;
    if (cVar1 == '=') {
      bVar5 = 0xf1;
      bVar8 = 0;
    }
    if (cVar1 == ' ' || !bVar17) {
      bVar8 = 0;
    }
    bVar8 = bVar7 | bVar4 | bVar5 | bVar16 | bVar14 | (cVar1 != ' ' && bVar17) * '\x10' - 0x10U |
            bVar8;
    if (bVar8 != 0xf0) {
      uVar3 = (ulonglong)bVar8;
      if (bVar8 == 0xf1) {
        iVar9 = 1;
        uVar3 = 0;
      }
      else {
        if (bVar8 == 0xf2) {
          *(undefined1 *)(param_1 + 1) = 0;
          *(char *)((longlong)param_1 + 9) = cVar1;
          goto LAB_1403494ee;
        }
        iVar9 = 0;
      }
      if (local_68 == 8) {
        if (uVar15 != 0) goto LAB_1403493a5;
        if ((0xfffffffffffffff9 < local_50) || (param_5 < local_50 + 6)) goto LAB_1403494e3;
        *(undefined1 *)(param_4 + local_50) = uVar13;
        *(undefined1 *)(param_4 + 1 + local_50) = uVar11;
        *(undefined1 *)(param_4 + 2 + local_50) = uVar10;
        *(char *)(param_4 + 3 + local_50) = (char)(local_58 >> 0x10);
        *(char *)(param_4 + 4 + local_50) = (char)(local_58 >> 8);
        *(char *)(param_4 + 5 + local_50) = (char)local_58;
        bVar6 = 0x2a;
        uVar15 = 0;
        local_68 = 0;
        local_58 = 0;
        local_50 = local_50 + 6;
      }
      local_58 = local_58 | uVar3 << (bVar6 & 0x3f);
      bVar6 = bVar6 - 6;
      uVar15 = uVar15 | iVar9 << ((byte)local_68 & 0x1f);
      local_68 = local_68 + 1;
    }
  }
  if (local_68 < 5) {
LAB_1403493d3:
    uVar10 = (undefined1)(local_58 >> 0x20);
    uVar11 = (undefined1)(local_58 >> 0x28);
    switch(local_68) {
    case 0:
      if (uVar15 == 0) goto LAB_14034952e;
      break;
    case 2:
      if (uVar15 == 0) {
LAB_140349473:
        if (local_50 < param_5) {
          *(undefined1 *)(param_4 + local_50) = uVar11;
          local_50 = local_50 + 1;
          goto LAB_14034952e;
        }
        goto LAB_1403494e3;
      }
      break;
    case 3:
      if (uVar15 == 0) {
LAB_140349492:
        uVar3 = local_50 + 2;
        if (uVar3 <= param_5 && local_50 < 0xfffffffffffffffe) {
          *(undefined1 *)(param_4 + local_50) = uVar11;
          *(undefined1 *)(param_4 + 1 + local_50) = uVar10;
LAB_14034952b:
          local_50 = uVar3;
LAB_14034952e:
          if (param_5 < local_50) {
            FUN_14046c060(0,local_50,param_5,&PTR_s____cargo_registry_src_index_crat_140557100);
                    /* WARNING: Does not return */
            pcVar2 = (code *)invalidInstructionException();
            (*pcVar2)();
          }
          *param_1 = param_4;
          param_1[1] = local_50;
          return;
        }
        goto LAB_1403494e3;
      }
      break;
    case 4:
      if (uVar15 == 0) {
        uVar3 = local_50 + 3;
        if (uVar3 <= param_5 && local_50 < 0xfffffffffffffffd) {
          *(undefined1 *)(param_4 + local_50) = uVar11;
          *(undefined1 *)(param_4 + 1 + local_50) = uVar10;
          *(char *)(param_4 + 2 + local_50) = (char)(local_58 >> 0x18);
          goto LAB_14034952b;
        }
        goto LAB_1403494e3;
      }
      if (uVar15 == 8) goto LAB_140349492;
      if (uVar15 == 0xc) goto LAB_140349473;
    }
    *(undefined1 *)(param_1 + 1) = 2;
  }
  else {
    if ((uVar15 & 0xf) != 0) {
LAB_1403493a5:
      *(undefined1 *)(param_1 + 1) = 1;
      goto LAB_1403494ee;
    }
    if (local_50 + 3 <= param_5 && local_50 < 0xfffffffffffffffd) {
      *(undefined1 *)(param_4 + local_50) = uVar13;
      *(undefined1 *)(param_4 + 1 + local_50) = uVar11;
      *(undefined1 *)(param_4 + 2 + local_50) = uVar10;
      local_58 = local_58 << 0x18;
      uVar15 = (int)uVar15 >> 4;
      local_68 = local_68 + -4;
      local_50 = local_50 + 3;
      goto LAB_1403493d3;
    }
LAB_1403494e3:
    *(undefined2 *)(param_1 + 1) = 3;
  }
LAB_1403494ee:
  *param_1 = 0;
  return;
}


