// FUN_14046cfe6 @ 14046cfe6 size=1516

void FUN_14046cfe6(longlong param_1,longlong param_2,undefined8 param_3,char param_4)

{
  ushort uVar1;
  ushort uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  code *pcVar7;
  ushort uVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong *puVar14;
  char *pcVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined8 uVar19;
  undefined **ppuVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong *plVar23;
  ulonglong uVar24;
  ulonglong local_110;
  ulonglong local_108;
  longlong local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  ulonglong local_d8;
  ulonglong local_d0;
  longlong local_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  longlong local_b0;
  longlong *local_a8;
  ulonglong local_a0;
  longlong local_98;
  ulonglong local_90;
  int *local_88;
  longlong local_80;
  ulonglong local_78;
  undefined1 local_70 [48];
  
  local_c0 = *(ulonglong *)(param_1 + 0x28);
  if (local_c0 == 0) {
    return;
  }
  lVar18 = *(longlong *)(param_1 + 0x20);
  local_98 = local_c0 * 0x68 + lVar18;
  local_f8 = *(longlong *)(param_2 + 0x20);
  uVar3 = *(ulonglong *)(param_2 + 0x28);
  local_d8 = (ulonglong)*(ushort *)(param_2 + 0x58);
  uVar4 = *(ulonglong *)(param_2 + 0x50);
  local_e0 = *(longlong *)(param_2 + 0x48);
  local_d0 = (ulonglong)*(ushort *)(param_1 + 0x58);
  local_f0 = *(longlong *)(param_1 + 0x48);
  uVar5 = *(ulonglong *)(param_1 + 0x50);
  local_b8 = *(ulonglong *)(param_2 + 0x40);
  local_80 = *(longlong *)(param_2 + 0x38);
  local_100 = param_1;
  local_e8 = param_2;
  local_c8 = lVar18;
LAB_14046d09c:
  if (uVar3 != 0) {
    uVar8 = FUN_14003095a(local_e8);
    uVar22 = (ulonglong)((uint)uVar8 & (uint)local_d8);
    uVar16 = 0;
    lVar12 = local_f8;
    uVar17 = local_d8;
    lVar13 = local_e0;
    do {
      do {
        uVar21 = uVar22;
        uVar22 = 0;
      } while (uVar4 <= uVar21);
      uVar1 = *(ushort *)(lVar13 + uVar21 * 4);
      local_110 = (ulonglong)uVar1;
      if ((local_110 == 0xffff) ||
         (uVar2 = *(ushort *)(lVar13 + 2 + uVar21 * 4),
         ((int)uVar21 - ((uint)uVar2 & (uint)uVar17) & (uint)uVar17) < uVar16)) {
        local_110 = 0xffffffffffffffff;
        uVar17 = 2;
        puVar14 = &local_108;
        uVar22 = 2;
        goto LAB_14046d1e4;
      }
      if (uVar2 == uVar8) {
        if (uVar3 <= local_110) {
          ppuVar20 = &PTR_s____cargo_registry_src_index_crat_14056b1e0;
          goto LAB_14046d5c6;
        }
        uVar22 = (ulonglong)((uint)uVar1 * 0x60);
        lVar6 = *(longlong *)(lVar12 + 0x38 + uVar22);
        if ((lVar6 != 0) != (*(longlong *)(lVar18 + 0x40) == 0)) {
          plVar23 = (longlong *)(uVar22 + lVar12);
          if (lVar6 == 0) {
            if ((char)plVar23[8] == *(char *)(lVar18 + 0x48)) goto LAB_14046d53e;
          }
          else if (plVar23[9] == *(size_t *)(lVar18 + 0x50)) {
            iVar9 = memcmp((void *)plVar23[8],*(void **)(lVar18 + 0x48),plVar23[9]);
            lVar12 = local_f8;
            uVar17 = local_d8;
            lVar13 = local_e0;
            if (iVar9 == 0) goto LAB_14046d53e;
          }
        }
      }
      uVar16 = uVar16 + 1;
      uVar22 = uVar21 + 1;
    } while( true );
  }
  local_110 = 0xffffffffffffffff;
  uVar17 = 2;
  puVar14 = &local_108;
  uVar22 = 2;
  goto LAB_14046d1e4;
LAB_14046d53e:
  local_108 = 2 - *plVar23;
  if (*plVar23 == 0) {
    local_108 = 0;
  }
  uVar22 = plVar23[2];
  uVar17 = 0;
  puVar14 = &local_78;
LAB_14046d1e4:
  *puVar14 = uVar22;
  local_a8 = (longlong *)(lVar18 + 0x40);
  uVar8 = FUN_14003095a(local_100);
  uVar22 = (ulonglong)((uint)uVar8 & (uint)local_d0);
  uVar24 = 0;
  uVar16 = local_c0;
  lVar12 = local_f0;
  lVar13 = local_c8;
  uVar21 = local_d0;
  do {
    do {
      uVar10 = uVar22;
      uVar22 = 0;
    } while (uVar5 <= uVar10);
    uVar22 = (ulonglong)*(ushort *)(lVar12 + uVar10 * 4);
    if ((uVar22 == 0xffff) ||
       (uVar1 = *(ushort *)(lVar12 + 2 + uVar10 * 4),
       ((int)uVar10 - ((uint)uVar1 & (uint)uVar21) & (uint)uVar21) < uVar24)) {
      uVar19 = 0;
      goto LAB_14046d305;
    }
    if (uVar1 == uVar8) {
      if (uVar16 <= uVar22) {
        ppuVar20 = &PTR_s____cargo_registry_src_index_crat_14056b1e0;
        goto LAB_14046d5cb;
      }
      lVar6 = *(longlong *)(lVar13 + 0x40 + uVar22 * 0x68);
      lVar12 = local_f0;
      if ((lVar6 != 0) != (*local_a8 == 0)) {
        lVar11 = uVar22 * 0x68 + lVar13;
        if (lVar6 == 0) {
          if (*(char *)(lVar11 + 0x48) == *(char *)(lVar18 + 0x48)) break;
        }
        else if (*(size_t *)(lVar11 + 0x50) == *(size_t *)(lVar18 + 0x50)) {
          iVar9 = memcmp(*(void **)(lVar11 + 0x48),*(void **)(lVar18 + 0x48),
                         *(size_t *)(lVar11 + 0x50));
          uVar16 = local_c0;
          lVar12 = local_f0;
          lVar13 = local_c8;
          uVar21 = local_d0;
          if (iVar9 == 0) break;
        }
      }
    }
    uVar24 = uVar24 + 1;
    uVar22 = uVar10 + 1;
  } while( true );
  uVar19 = 1;
LAB_14046d305:
  FUN_1400333a4(local_70,local_100,uVar19,uVar22);
  pcVar15 = (char *)(local_f8 + local_110 * 0x60);
  local_b0 = local_110 * 0x60 + local_f8 + 0x18;
  local_90 = local_78;
  uVar22 = local_108;
  local_88 = (int *)pcVar15;
  while (lVar12 = FUN_140033012(local_70), lVar12 != 0) {
    if (uVar17 == 0) {
      if (uVar3 <= local_110) {
        ppuVar20 = &PTR_s____cargo_registry_src_index_crat_1404c1ad0;
LAB_14046d5c6:
        uVar22 = local_110;
        uVar16 = uVar3;
LAB_14046d5cb:
        FUN_14046c139(uVar22,uVar16,ppuVar20);
                    /* WARNING: Does not return */
        pcVar7 = (code *)invalidInstructionException();
        (*pcVar7)();
      }
      if (uVar22 == 0) {
        uVar22 = 2;
        uVar17 = 2;
      }
      else {
        if (*local_88 != 1) {
          FUN_14046c120("internal error: entered unreachable code",0x28,
                        &PTR_s____cargo_registry_src_index_crat_1404c1ae8);
                    /* WARNING: Does not return */
          pcVar7 = (code *)invalidInstructionException();
          (*pcVar7)();
        }
        local_a0 = *(ulonglong *)(local_88 + 2);
        uVar17 = 1;
      }
      lVar13 = local_b0;
LAB_14046d49e:
      FUN_140054c47(param_3,*(longlong *)(lVar13 + 8),
                    *(longlong *)(lVar13 + 0x10) + *(longlong *)(lVar13 + 8));
    }
    else {
      if (uVar17 != 2) {
        if (local_a0 < local_b8) {
          lVar13 = local_a0 * 0x40 + local_80;
          if ((uVar17 == 2) || (uVar22 == 2)) {
            if (!(uVar17 != 2 || uVar22 != 2)) goto LAB_14046d430;
LAB_14046d466:
            uVar17 = 2;
            if (*(int *)(lVar13 + 0x10) == 1) {
              local_a0 = *(ulonglong *)(lVar13 + 0x18);
              uVar17 = 1;
            }
          }
          else {
            if ((uVar17 != uVar22) || (local_a0 != local_90)) goto LAB_14046d466;
LAB_14046d430:
            uVar17 = 2;
            uVar22 = 2;
          }
          lVar13 = lVar13 + 0x20;
          goto LAB_14046d49e;
        }
        ppuVar20 = &PTR_s____cargo_registry_src_index_crat_1404c1b00;
        uVar22 = local_a0;
        uVar16 = local_b8;
        goto LAB_14046d5cb;
      }
      lVar13 = FUN_140034013(local_a8);
      if (param_4 == '\0') {
        FUN_140054c47(param_3,lVar13,(undefined *)(lVar13 + (longlong)pcVar15));
      }
      else {
        FUN_1400344ef(param_3,lVar13,pcVar15);
      }
      uVar17 = 2;
    }
    if (*(longlong *)(lVar12 + 0x10) == 0) {
      pcVar15 = &DAT_1404c16a0;
      FUN_140054c47(param_3,&DAT_1404c16a0,&DAT_1404c16a3);
    }
    else {
      FUN_140054c47(param_3,": ",
                    "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\serde_json-1.0.154\\src\\value\\ser.rs"
                   );
      FUN_140054c47(param_3,*(longlong *)(lVar12 + 8),
                    *(longlong *)(lVar12 + 0x10) + *(longlong *)(lVar12 + 8));
      pcVar15 = "\r\n";
      FUN_140054c47(param_3,"\r\n","current header name");
    }
  }
  lVar18 = lVar18 + 0x68;
  if (lVar18 == local_98) {
    return;
  }
  goto LAB_14046d09c;
}


