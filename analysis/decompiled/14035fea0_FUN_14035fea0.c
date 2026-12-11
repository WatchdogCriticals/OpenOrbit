// FUN_14035fea0 @ 14035fea0 size=726

char * FUN_14035fea0(undefined8 *param_1)

{
  code *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  char *pcVar10;
  ulonglong uVar11;
  undefined **ppuVar12;
  ulonglong uVar13;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined7 uStack_c0;
  undefined1 uStack_b9;
  undefined7 uStack_b8;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  char *local_80;
  ulonglong local_78;
  byte local_70;
  undefined4 local_6f;
  undefined4 uStack_6b;
  undefined4 uStack_67;
  undefined4 uStack_63;
  undefined7 uStack_5f;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined1 uStack_50;
  undefined7 uStack_4f;
  byte local_48;
  char local_47;
  byte local_46;
  
  local_80 = (char *)*param_1;
  local_78 = param_1[1];
  bVar4 = *(byte *)(param_1 + 2);
  if (bVar4 != 0xff) {
    uStack_b8 = (undefined7)((ulonglong)param_1[6] >> 8);
    local_d8 = *(ulonglong *)((longlong)param_1 + 0x11);
    uStack_d0 = *(undefined8 *)((longlong)param_1 + 0x19);
    local_c8 = *(undefined8 *)((longlong)param_1 + 0x21);
    uStack_c0 = (undefined7)*(undefined8 *)((longlong)param_1 + 0x29);
    uStack_b9 = (undefined1)((ulonglong)*(undefined8 *)((longlong)param_1 + 0x29) >> 0x38);
  }
  local_46 = *(byte *)((longlong)param_1 + 0x3a);
  uVar13 = (ulonglong)local_46;
  local_48 = *(byte *)(param_1 + 7);
  local_47 = *(char *)((longlong)param_1 + 0x39);
  local_6f = (undefined4)local_d8;
  uStack_6b = local_d8._4_4_;
  uStack_67 = (undefined4)uStack_d0;
  uStack_63 = uStack_d0._4_4_;
  uVar3 = uStack_63;
  uStack_5f = (undefined7)local_c8;
  uStack_58 = (undefined1)((ulonglong)local_c8 >> 0x38);
  uStack_57 = uStack_c0;
  uStack_50 = uStack_b9;
  uStack_4f = uStack_b8;
  pcVar2 = local_80;
  uVar8 = local_78;
  uVar9 = local_78;
  local_70 = bVar4;
  if (local_48 == 2) {
    if (local_78 == 0) {
      uVar9 = 0;
    }
    else {
      pcVar10 = local_80;
      if (bVar4 < 3) {
        pcVar10 = local_80 + local_78;
        do {
          uVar11 = 0;
          while( true ) {
            uVar9 = local_78;
            uVar8 = local_78;
            pcVar2 = local_80;
            if (local_80[uVar11] == '\\') break;
            uVar11 = uVar11 + 1;
            if (local_78 == uVar11) goto joined_r0x0001403600a0;
          }
          if (uVar11 != 0) goto joined_r0x0001403600a0;
          local_80 = local_80 + 1;
          local_78 = local_78 - 1;
        } while (local_78 != 0);
      }
      else {
        do {
          uVar11 = 0;
          do {
            uVar9 = uVar8;
            if ((pcVar10[uVar11] == '/') || (pcVar10[uVar11] == '\\')) {
              lVar6 = 1;
              lVar7 = 0;
              if (uVar11 != 0) goto LAB_14035ffca;
              goto LAB_14035ffd5;
            }
            uVar11 = uVar11 + 1;
          } while (uVar8 != uVar11);
          lVar6 = 0;
          uVar11 = uVar8;
          if (uVar8 == 0) {
            lVar7 = 0;
          }
          else {
LAB_14035ffca:
            pcVar2 = pcVar10;
            if (uVar11 != 1) goto joined_r0x0001403600a0;
            lVar7 = 1;
            if (*pcVar10 != '.') goto joined_r0x0001403600a0;
          }
LAB_14035ffd5:
          uVar11 = lVar6 + lVar7;
          if (uVar8 < uVar11) {
            ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055ab00;
            goto LAB_140360173;
          }
          pcVar10 = pcVar10 + uVar11;
          uVar8 = uVar8 - uVar11;
        } while (uVar8 != 0);
      }
      pcVar2 = pcVar10;
      uVar8 = 0;
      uVar9 = 0;
    }
  }
joined_r0x0001403600a0:
  if (local_47 == '\x02') {
    lVar7 = CONCAT71(uStack_b8,uStack_b9) + 1;
    if (CONCAT71(uStack_b8,uStack_b9) == 0) {
      lVar7 = 0;
    }
    local_80 = pcVar2;
    local_78 = uVar8;
    if (local_48 < 2) {
      if (local_48 == 0) {
        uStack_63._3_1_ = (undefined1)((ulonglong)uStack_d0 >> 0x38);
        local_88 = CONCAT71(uStack_5f,uStack_63._3_1_);
        local_98 = local_88 + 4;
        local_90 = lVar7 + local_88 + 2;
        local_88 = lVar7 + 8 + local_88;
        uStack_63 = uVar3;
        while( true ) {
          bVar5 = FUN_140360190();
          switch(bVar4) {
          case 0:
          case 3:
            lVar7 = local_98;
            break;
          case 1:
            lVar7 = local_88;
            break;
          case 2:
            lVar7 = 6;
            break;
          case 4:
            lVar7 = local_90;
            break;
          case 5:
            lVar7 = 2;
            break;
          default:
            lVar7 = 0;
          }
          if (uVar9 <= lVar7 + uVar13 + (ulonglong)bVar5) {
            return pcVar2;
          }
          FUN_1403602a0(&local_d8,&local_80);
          if ((char)uStack_d0 != -1) {
            return pcVar2;
          }
          uVar8 = uVar9 - local_d8;
          if (uVar9 < local_d8) break;
          uVar9 = uVar8;
          local_78 = uVar8;
        }
LAB_14036016a:
        ppuVar12 = &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055aaa0;
        uVar11 = 0;
LAB_140360173:
        FUN_14046c060(uVar11,uVar8,uVar9,ppuVar12);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      while (bVar4 = FUN_140360190(&local_80), bVar4 + uVar13 < uVar9) {
        FUN_1403602a0(&local_d8,&local_80);
        if ((char)uStack_d0 != -1) {
          return pcVar2;
        }
        uVar8 = uVar9 - local_d8;
        if (uVar9 < local_d8) goto LAB_14036016a;
        local_78 = uVar8;
        uVar9 = uVar8;
      }
    }
    else if (uVar9 != 0) {
      do {
        FUN_1403602a0(&local_d8,&local_80);
        if ((char)uStack_d0 != -1) {
          return pcVar2;
        }
        uVar8 = uVar9 - local_d8;
        if (uVar9 < local_d8) goto LAB_14036016a;
        uVar9 = uVar8;
        local_78 = uVar8;
      } while (uVar8 != 0);
    }
  }
  return pcVar2;
}


