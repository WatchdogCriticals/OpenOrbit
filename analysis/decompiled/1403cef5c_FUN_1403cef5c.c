// FUN_1403cef5c @ 1403cef5c size=1935

undefined8 FUN_1403cef5c(int *param_1,longlong *param_2)

{
  byte bVar1;
  code *pcVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  char *pcVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined **ppuVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong local_d0;
  longlong local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  char local_98;
  int *local_90;
  ulonglong local_88;
  ulonglong local_80;
  ulonglong local_78;
  longlong local_70;
  longlong local_68;
  ulonglong local_60;
  ulonglong local_58;
  char local_50;
  ulonglong local_48;
  
  uVar10 = param_2[2];
  if (*param_1 == 1) {
    local_90 = param_1 + 4;
    lVar7 = 0;
    if (*(ulonglong *)(param_1 + 0x1e) <= *(ulonglong *)(param_1 + 2)) {
      lVar7 = *(ulonglong *)(param_1 + 2) - *(ulonglong *)(param_1 + 0x1e);
    }
    local_88 = 0xffffffffffffffff;
    if (lVar7 + 1U != 0) {
      local_88 = lVar7 + 1U;
    }
    lVar7 = *param_2;
    uVar6 = uVar10;
    local_80 = local_88;
    if (0x1f < lVar7 - uVar10) {
LAB_1403ceff3:
      uVar18 = 0x2000;
      uVar8 = uVar10;
      local_70 = lVar7;
LAB_1403cf010:
      lVar13 = local_70;
      lVar7 = *param_2;
      uVar9 = lVar7 - uVar6;
      while ((lVar7 == lVar13 && (uVar9 < 0x20))) {
        plVar11 = param_2;
        uVar6 = FUN_1403d0145(&local_90);
        if ((uVar6 & 1) != 0) goto LAB_1403cf5f5;
        uVar8 = param_2[2];
        if (plVar11 == (longlong *)0x0) {
          uVar6 = uVar8 - uVar10;
          goto LAB_1403cf5bd;
        }
        lVar7 = *param_2;
        uVar6 = uVar8;
        uVar9 = lVar7 - uVar8;
      }
      if (uVar9 < 0x20) {
        uVar8 = uVar6;
        if (lVar7 - uVar6 < 0x20) {
          lVar7 = FUN_14002319f(param_2,uVar6,0x20,1,1);
          if (lVar7 != -1) goto LAB_1403cf5f5;
          lVar7 = *param_2;
          uVar8 = param_2[2];
        }
        uVar6 = uVar8;
      }
      piVar3 = local_90;
      lVar13 = param_2[1] + uVar6;
      if (uVar6 + 0x20 < uVar8) {
        uVar9 = uVar8 - uVar6;
        uVar15 = lVar7 - uVar6;
        if (uVar15 < uVar9) goto LAB_1403cf6cc;
      }
      else {
        uVar9 = lVar7 - uVar6;
        if (uVar18 < lVar7 - uVar6) {
          uVar9 = uVar18;
        }
      }
      local_48 = uVar9 + uVar6;
      local_50 = local_48 <= uVar8;
      local_58 = 0;
      uVar15 = 0;
      uVar19 = local_80;
      local_78 = uVar18;
      local_68 = lVar13;
      local_60 = uVar9;
LAB_1403cf13e:
      if (uVar19 == 0) goto LAB_1403cf29c;
      lVar7 = (local_60 - uVar15) - uVar19;
      if (local_60 - uVar15 < uVar19 || lVar7 == 0) {
        uVar9 = FUN_1403cfa1a(piVar3,lVar13,&local_68);
        uVar19 = (uVar19 + uVar15) - local_58;
      }
      else {
        lVar14 = lVar13 + uVar15;
        local_a0 = 0;
        local_98 = '\0';
        local_b0 = lVar14;
        local_a8 = uVar19;
        if (local_50 == '\0') {
          uVar9 = FUN_1403cfa1a(piVar3,lVar14,&local_b0);
          uVar18 = local_a0;
          if (local_98 != '\0') {
            FUN_14046a0b0(lVar14 + uVar19,0,lVar7);
            local_50 = '\x01';
          }
        }
        else {
          local_98 = '\x01';
          uVar9 = FUN_1403cfa1a(piVar3,lVar14,&local_b0);
          uVar18 = local_a0;
        }
        local_58 = uVar15 + uVar18;
        uVar19 = uVar19 - uVar18;
      }
      uVar15 = local_58;
      if (uVar9 == 0) goto LAB_1403cf29f;
      switch((uint)uVar9 & 3) {
      case 0:
        if (*(char *)(uVar9 + 0x10) != '#') break;
        goto LAB_1403cf13e;
      case 1:
        if (*(char *)(uVar9 + 0x1f) == '#') {
          (**(code **)(uVar9 + 0x17))(uVar9 - 1);
          goto LAB_1403cf13e;
        }
        break;
      case 2:
        cVar4 = (**(code **)(PTR_PTR_1405c96e8 + 0x10))(uVar9 >> 0x20);
        if (cVar4 != '\0') goto LAB_1403cf13e;
        break;
      case 3:
        goto switchD_1403cf22e_caseD_3;
      }
      goto LAB_1403cf57f;
    }
    plVar11 = param_2;
    uVar6 = FUN_1403d0145(&local_90);
    if ((uVar6 & 1) == 0) {
      if (plVar11 != (longlong *)0x0) {
        uVar6 = param_2[2];
        goto LAB_1403ceff3;
      }
      goto LAB_1403cf5af;
    }
  }
  else {
    lVar7 = *param_2;
    lVar13 = lVar7;
    uVar6 = uVar10;
    if (0x1f < lVar7 - uVar10) {
LAB_1403cf373:
      local_d0 = 0x2000;
      uVar8 = uVar10;
LAB_1403cf387:
      uVar9 = lVar13 - uVar6;
      while ((lVar13 == lVar7 && (uVar9 < 0x20))) {
        plVar11 = param_2;
        uVar6 = FUN_1403cf8ef(param_1 + 4);
        if ((uVar6 & 1) != 0) goto LAB_1403cf5f5;
        uVar8 = param_2[2];
        if (plVar11 == (longlong *)0x0) {
          uVar6 = uVar8 - uVar10;
          goto LAB_1403cf5bd;
        }
        lVar13 = *param_2;
        uVar6 = uVar8;
        uVar9 = lVar13 - uVar8;
      }
      if (uVar9 < 0x20) {
        uVar8 = uVar6;
        if (lVar13 - uVar6 < 0x20) {
          lVar13 = FUN_14002319f(param_2,uVar6,0x20,1,1);
          if (lVar13 != -1) {
            return 1;
          }
          lVar13 = *param_2;
          uVar8 = param_2[2];
        }
        uVar6 = uVar8;
      }
      lVar14 = param_2[1];
      if (uVar6 + 0x20 < uVar8) {
        uVar9 = uVar8 - uVar6;
        uVar15 = lVar13 - uVar6;
        if (uVar15 < uVar9) goto LAB_1403cf6cc;
      }
      else {
        uVar9 = lVar13 - uVar6;
        if (local_d0 < lVar13 - uVar6) {
          uVar9 = local_d0;
        }
      }
      local_98 = uVar9 + uVar6 <= uVar8;
      local_a0 = 0;
      local_b0 = lVar14 + uVar6;
      local_a8 = uVar9;
LAB_1403cf499:
      uVar15 = FUN_1403cfa1a(param_1 + 4,lVar14 + uVar6,&local_b0);
      if (uVar15 == 0) goto LAB_1403cf517;
      switch((uint)uVar15 & 3) {
      case 0:
        if (*(char *)(uVar15 + 0x10) != '#') break;
        goto LAB_1403cf499;
      case 1:
        if (*(char *)(uVar15 + 0x1f) == '#') {
          (**(code **)(uVar15 + 0x17))(uVar15 - 1);
          goto LAB_1403cf499;
        }
        break;
      case 2:
        cVar4 = (**(code **)(PTR_PTR_1405c96e8 + 0x10))(uVar15 >> 0x20);
        if (cVar4 != '\0') goto LAB_1403cf499;
        break;
      case 3:
        goto switchD_1403cf4bd_caseD_3;
      }
      goto LAB_1403cf56f;
    }
    plVar11 = param_2;
    uVar6 = FUN_1403cf8ef(param_1 + 4);
    if ((uVar6 & 1) == 0) {
      if (plVar11 != (longlong *)0x0) {
        lVar13 = *param_2;
        uVar6 = param_2[2];
        goto LAB_1403cf373;
      }
LAB_1403cf5af:
      uVar6 = 0;
      goto LAB_1403cf5bd;
    }
  }
  goto LAB_1403cf5f5;
switchD_1403cf22e_caseD_3:
  cVar4 = (char)(uVar9 >> 0x20);
  if (10 < (uint)(uVar9 >> 0x22)) {
    cVar4 = -1;
  }
  if (cVar4 == '#') goto LAB_1403cf13e;
LAB_1403cf57f:
  param_2[2] = uVar6 + uVar15;
  goto LAB_1403cf5f5;
LAB_1403cf6cc:
  ppuVar17 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_140564408;
  uVar10 = 0;
  goto LAB_1403cf6d5;
LAB_1403cf517:
  if (local_98 != '\0') {
    uVar8 = uVar9 + uVar6;
  }
  uVar6 = uVar6 + local_a0;
  param_2[2] = uVar6;
  if (local_a0 == 0) goto LAB_1403cf68f;
  uVar9 = 0xffffffffffffffff;
  if (local_98 != '\0') {
    if (local_a0 == local_d0) {
      if ((longlong)local_d0 < 0) goto LAB_1403cf565;
      local_d0 = local_d0 * 2;
    }
    uVar9 = local_d0;
  }
LAB_1403cf565:
  local_d0 = uVar9;
  goto LAB_1403cf387;
LAB_1403cf68f:
  uVar6 = uVar6 - uVar10;
  goto LAB_1403cf5bd;
switchD_1403cf4bd_caseD_3:
  cVar4 = (char)(uVar15 >> 0x20);
  if (10 < (uint)(uVar15 >> 0x22)) {
    cVar4 = -1;
  }
  if (cVar4 == '#') goto LAB_1403cf499;
LAB_1403cf56f:
  param_2[2] = uVar6 + local_a0;
  goto LAB_1403cf5f5;
LAB_1403cf29c:
  uVar19 = 0;
LAB_1403cf29f:
  if (local_50 != '\0') {
    uVar8 = local_48;
  }
  uVar6 = uVar6 + uVar15;
  param_2[2] = uVar6;
  local_80 = uVar19;
  if (uVar15 != 0) {
    uVar18 = 0xffffffffffffffff;
    if (local_50 != '\0') {
      if (uVar15 == local_78) {
        if (-1 < (longlong)local_78) {
          uVar18 = local_78 * 2;
        }
      }
      else {
        uVar18 = local_78;
      }
    }
    goto LAB_1403cf010;
  }
  uVar6 = uVar6 - uVar10;
LAB_1403cf5bd:
  uVar8 = 0xffffffffffffffff;
  if (!CARRY8(*(ulonglong *)(param_1 + 0x1e),uVar6)) {
    uVar8 = *(ulonglong *)(param_1 + 0x1e) + uVar6;
  }
  *(ulonglong *)(param_1 + 0x1e) = uVar8;
  if ((*param_1 == 1) && (*(ulonglong *)(param_1 + 2) < uVar8)) {
    pcVar12 = "File is larger than its declared uncompressed size/qb+";
    uVar16 = 0x32;
LAB_1403cf5eb:
    FUN_140362d80(0x15,pcVar12,uVar16);
LAB_1403cf5f5:
    uVar16 = 1;
  }
  else {
    if ((char)param_1[0x21] == '\x01') {
      uVar9 = param_2[2];
      if (uVar9 < uVar10) {
        ppuVar17 = &PTR_s____cargo_registry_src_index_crat_140565ac0;
        uVar15 = uVar9;
LAB_1403cf6d5:
        FUN_14046c060(uVar10,uVar9,uVar15,ppuVar17);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      lVar7 = param_2[1];
      *(ulonglong *)(param_1 + 0x1a) = *(longlong *)(param_1 + 0x1a) + (uVar9 - uVar10);
      bVar1 = *(byte *)(param_1 + 0x1d);
      if (bVar1 < 2) {
        if (bVar1 == 0) {
          iVar5 = FUN_140022360();
        }
        else {
          iVar5 = FUN_1400221c9();
        }
      }
      else if (bVar1 == 2) {
        iVar5 = FUN_14002273f();
      }
      else {
        iVar5 = FUN_140021d5e(param_1[0x1c],uVar10 + lVar7);
      }
      param_1[0x1c] = iVar5;
      if (param_1[0x20] != iVar5) {
        pcVar12 = "Invalid checksumpZV@\x01";
        uVar16 = 0x10;
        goto LAB_1403cf5eb;
      }
    }
    uVar16 = 0;
  }
  return uVar16;
}


