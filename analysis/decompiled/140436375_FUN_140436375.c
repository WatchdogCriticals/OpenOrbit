// FUN_140436375 @ 140436375 size=1727

longlong FUN_140436375(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  code *pcVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  short *psVar8;
  undefined **ppuVar9;
  ulonglong uVar10;
  char *pcVar11;
  short *psVar12;
  ulonglong uVar13;
  bool bVar14;
  undefined *puVar15;
  undefined4 uStack_188;
  undefined1 local_180 [16];
  char local_170;
  undefined4 local_16f;
  short *local_168;
  ulonglong local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  longlong local_118;
  ulonglong local_110;
  char local_108;
  undefined4 local_107;
  short *local_100;
  ulonglong local_f8;
  undefined8 local_f0 [3];
  ulonglong local_d8;
  char local_d0;
  byte local_cf;
  int local_c8 [2];
  ulonglong local_c0;
  ulonglong local_b8;
  char local_90;
  undefined4 local_8f;
  short *local_88;
  ulonglong local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  FUN_1403fe9ea(&local_118,param_1,param_2);
  if (local_108 == -1) {
    uVar5 = 0;
  }
  else {
    uVar5 = local_d8;
  }
  if (uVar5 <= local_110) {
    uVar13 = local_110 - uVar5;
    if (uVar13 == 0) {
      if (local_108 == -1) {
        return 0;
      }
      puVar3 = local_f0;
      local_160 = local_f8;
      uStack_188 = local_107;
      local_90 = local_108;
    }
    else {
      psVar8 = (short *)(local_118 + uVar5);
      uVar4 = uVar13;
      do {
        uVar10 = 0;
        lVar6 = uVar5 + local_118;
        while (lVar6 = lVar6 + -1,
              (*(char *)(lVar6 + uVar4) == '/' & local_cf) != 0 || *(char *)(lVar6 + uVar4) == '\\')
        {
          uVar10 = uVar10 + 1;
          if (uVar4 == uVar10) {
            uVar7 = 0;
            local_100 = (short *)0x1;
            goto LAB_14043649b;
          }
        }
        if (uVar10 == 0) {
          uVar7 = uVar4;
        }
        else {
          uVar7 = uVar4 - uVar10;
          if (uVar4 <= uVar7 - 1) goto LAB_1404369b3;
          if (uVar4 < uVar7) goto LAB_1404369c7;
        }
        local_100 = psVar8;
        if (local_cf == 0) {
LAB_14043649b:
          if (local_d0 != '\0') goto LAB_1404365ea;
          if (uVar7 != 0) goto LAB_1404365ea;
          FUN_1403fe0b4(local_180,local_cf,0,psVar8,uVar13);
          if (local_170 == -1) {
            return 0;
          }
          uStack_188 = local_16f;
          local_138 = local_158;
          uStack_130 = uStack_150;
          local_128 = local_148;
          uStack_124 = uStack_144;
          uStack_120 = uStack_140;
          uStack_11c = uStack_13c;
          local_100 = local_168;
          local_90 = local_170;
          goto LAB_140436502;
        }
        if (uVar7 == 0) {
          uVar7 = 0;
          goto LAB_14043649b;
        }
        if (*(char *)((longlong)psVar8 + (uVar7 - 1)) != '.') break;
        uVar4 = uVar7 - 1;
        if ((uVar4 == 0) ||
           (pcVar11 = (char *)((longlong)psVar8 + (uVar7 - 2)), pcVar11 == (char *)0x0)) {
          if (uVar4 == 0) {
            uVar7 = uVar4;
          }
          goto LAB_14043649b;
        }
        cVar1 = *pcVar11;
      } while ((cVar1 == '/') || (cVar1 == '\\'));
LAB_1404365ea:
      local_160 = uVar7;
      uVar10 = 0;
      do {
        if (local_160 + uVar10 == 0) {
          if (local_160 == 0) {
            return 0;
          }
          uVar4 = 0;
          psVar8 = (short *)0x1;
          goto LAB_140436659;
        }
        cVar1 = *(char *)((longlong)local_100 + uVar10 + (local_160 - 1));
        uVar10 = uVar10 - 1;
      } while ((cVar1 != '\\') && ((cVar1 == '/' & local_cf) == 0));
      if (uVar10 == 0xffffffffffffffff) {
        return 0;
      }
      uVar13 = local_160 + uVar10;
      if (local_160 <= uVar13) {
        ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14056bbc8;
        uVar5 = 0;
        goto LAB_1404369eb;
      }
      uVar4 = local_160 + uVar10 + 1;
      if (local_160 < uVar4) {
        ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14056bbe0;
        uVar13 = local_160;
LAB_140436a13:
        uVar5 = uVar4;
        local_160 = uVar13;
        goto LAB_1404369eb;
      }
      lVar6 = uVar10 + local_160;
      local_160 = ~uVar10;
      psVar8 = local_100;
      local_100 = (short *)((longlong)local_100 + lVar6 + 1);
LAB_140436659:
      bVar14 = local_cf != 0;
      if (local_160 == 1) {
        if ((bVar14) || (local_90 = '\a', (char)*local_100 != '.')) goto LAB_1404366c0;
      }
      else {
        if (*local_100 == 0x2e2e) {
          local_90 = '\b';
          if (local_160 == 2) goto LAB_140436752;
          if ((char)local_100[1] == '\\') {
            return 0;
          }
          if ((char)local_100[1] == '/' && bVar14) {
            return 0;
          }
        }
        if (((!bVar14) && ((char)*local_100 == '.')) && (*(char *)((longlong)local_100 + 1) == '\\')
           ) {
          return 0;
        }
LAB_1404366c0:
        uVar13 = 0;
        do {
          if ((*(char *)((longlong)local_100 + uVar13) == '\\') ||
             ((*(char *)((longlong)local_100 + uVar13) == '/' & local_cf) != 0)) {
            if (uVar13 == 0) {
              return 0;
            }
            if (uVar13 <= local_160) {
              local_90 = '\t';
              if (uVar13 != local_160) {
                return 0;
              }
              goto LAB_140436752;
            }
            ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14056bbb0;
            uVar4 = uVar13;
            uVar13 = local_160;
            goto LAB_140436a13;
          }
          uVar13 = uVar13 + 1;
        } while (local_160 != uVar13);
        local_90 = '\t';
      }
LAB_140436752:
      if ((local_d0 == '\0') && (uVar4 != 0)) {
        cVar1 = (char)*psVar8;
        if (((cVar1 == '/' & local_cf) == 0 && cVar1 != '\\') &&
           ((cVar1 != '.' ||
            ((uVar4 != 1 &&
             ((*(char *)((longlong)psVar8 + 1) == '/' & local_cf) == 0 &&
              *(char *)((longlong)psVar8 + 1) != '\\')))))) goto LAB_14043687e;
        do {
          uVar10 = 0;
          psVar12 = psVar8;
          while (psVar12 = (short *)((longlong)psVar12 + -1),
                (*(char *)((longlong)psVar12 + uVar4) == '/' & local_cf) != 0 ||
                *(char *)((longlong)psVar12 + uVar4) == '\\') {
            uVar10 = uVar10 + 1;
            if (uVar4 == uVar10) goto LAB_140436836;
          }
          if (uVar10 == 0) {
            uVar13 = uVar4;
          }
          else {
            uVar13 = uVar4 - uVar10;
            if (uVar4 <= uVar13 - 1) goto LAB_1404369b3;
            if (uVar4 < uVar13) goto LAB_1404369c7;
          }
          if (local_cf == 0) break;
          if (uVar13 == 0) {
LAB_140436836:
            uVar13 = 0;
            break;
          }
          if (*(char *)((longlong)psVar8 + (uVar13 - 1)) != '.') break;
          uVar4 = uVar13 - 1;
          if ((uVar4 == 0) ||
             (pcVar11 = (char *)((longlong)psVar8 + (uVar13 - 2)), pcVar11 == (char *)0x0)) {
            if (uVar4 == 0) {
              uVar13 = uVar4;
            }
            break;
          }
          cVar1 = *pcVar11;
        } while ((cVar1 == '/') || (cVar1 == '\\'));
        uVar13 = uVar13 + (uVar13 == 0);
      }
      else if (uVar4 == 0) {
LAB_140436502:
        uVar13 = 0;
      }
      else {
LAB_14043687e:
        do {
          uVar10 = 0;
          psVar12 = psVar8;
          while (psVar12 = (short *)((longlong)psVar12 + -1),
                (*(char *)((longlong)psVar12 + uVar4) == '/' & local_cf) != 0 ||
                *(char *)((longlong)psVar12 + uVar4) == '\\') {
            uVar10 = uVar10 + 1;
            if (uVar4 == uVar10) goto LAB_140436502;
          }
          if (uVar10 == 0) {
            uVar13 = uVar4;
          }
          else {
            uVar13 = uVar4 - uVar10;
            if (uVar4 <= uVar13 - 1) goto LAB_1404369b3;
            if (uVar4 < uVar13) goto LAB_1404369c7;
          }
          if (local_cf == 0) break;
          if (uVar13 == 0) goto LAB_140436502;
          if (*(char *)((longlong)psVar8 + (uVar13 - 1)) != '.') break;
          uVar4 = uVar13 - 1;
          if ((uVar4 == 0) ||
             (pcVar11 = (char *)((longlong)psVar8 + (uVar13 - 2)), pcVar11 == (char *)0x0)) {
            if (uVar4 == 0) {
              uVar13 = uVar4;
            }
            break;
          }
          cVar1 = *pcVar11;
        } while ((cVar1 == '/') || (cVar1 == '\\'));
      }
      uVar13 = uVar13 + uVar5;
      if (local_110 < uVar13) {
        ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14056bd30;
        uVar5 = 0;
        goto LAB_1404369e8;
      }
      puVar3 = &local_138;
    }
    local_78 = *(undefined4 *)puVar3;
    uStack_74 = *(undefined4 *)((longlong)puVar3 + 4);
    uStack_70 = *(undefined4 *)(puVar3 + 1);
    uStack_6c = *(undefined4 *)((longlong)puVar3 + 0xc);
    local_68 = *(undefined4 *)(puVar3 + 2);
    uStack_64 = *(undefined4 *)((longlong)puVar3 + 0x14);
    uStack_60 = *(undefined4 *)(puVar3 + 3);
    uStack_5c = *(undefined4 *)((longlong)puVar3 + 0x1c);
    local_8f = uStack_188;
    local_88 = local_100;
    local_80 = local_160;
    FUN_1403fdfca(local_c8);
    if (local_c8[0] == -1) {
      return 0;
    }
    if (local_c8[0] != 9) {
      return 0;
    }
    uVar5 = local_b8;
    while( true ) {
      uVar13 = local_c0;
      lVar6 = FUN_140017c10(0x2e,local_c0,uVar5);
      if (lVar6 != 1) {
        return 0;
      }
      if (*(char *)(local_c0 + uVar13) == '.') break;
      uVar5 = uVar13;
      if (local_b8 < uVar13) {
        return 0;
      }
    }
    if (local_b8 < uVar13 && uVar13 != 0) {
      puVar15 = &DAT_140577470;
      uVar5 = 0;
    }
    else {
      uVar5 = uVar13 + 1;
      if (uVar5 < local_b8) {
        if (-0x41 < *(char *)(local_c0 + uVar5)) goto LAB_140436933;
      }
      else if (local_b8 == uVar5) {
LAB_140436933:
        if (uVar13 == 0) {
          return 0;
        }
        if (local_b8 == uVar5) {
          return 0;
        }
        return local_c0 + uVar5;
      }
      puVar15 = &DAT_140577488;
      uVar13 = local_b8;
    }
    FUN_14046c1c0(local_c0,local_b8,uVar5,uVar13,puVar15,uStack_188);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14056bd18;
  uVar13 = local_110;
LAB_1404369e8:
  local_160 = local_110;
  goto LAB_1404369eb;
LAB_1404369b3:
  uVar13 = ~uVar10 + uVar4;
  ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14056bbc8;
  uVar5 = 0;
  goto LAB_1404369d7;
LAB_1404369c7:
  uVar5 = uVar4 - uVar10;
  ppuVar9 = &PTR_s____cargo_registry_src_index_crat_14056bbe0;
  uVar13 = uVar4;
LAB_1404369d7:
  local_160 = uVar4;
LAB_1404369eb:
  FUN_14046c060(uVar5,uVar13,local_160,ppuVar9);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


