// FUN_140405abe @ 140405abe size=1770

void FUN_140405abe(longlong *param_1,longlong *param_2,undefined1 param_3,ulonglong param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,longlong *param_8,
                  undefined2 param_9,undefined2 param_10,uint param_11,undefined8 param_12,
                  undefined8 param_13)

{
  code *pcVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  undefined *puVar6;
  undefined *puVar7;
  char *pcVar8;
  bool bVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined **ppuVar18;
  int local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong *local_88;
  ulonglong local_80;
  longlong local_78;
  undefined *local_70;
  undefined *local_68;
  longlong *local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  uVar11 = (ulonglong)param_11;
  local_60 = param_8;
  uVar14 = (uint)param_4;
  uVar13 = param_4 & 0xffffffff;
  if (uVar13 + 1 != uVar11) {
    if (uVar13 + 3 != uVar11) goto LAB_140405ddd;
    lVar17 = param_2[1];
    uVar15 = param_2[2];
    if (((uVar15 < uVar11) || ((uVar14 != 0 && (*(char *)(lVar17 + uVar13) < -0x40)))) ||
       ((uVar15 != uVar11 && (*(char *)(lVar17 + uVar11) < -0x40)))) {
      ppuVar18 = &PTR_s____cargo_registry_src_index_crat_1405716e8;
      goto LAB_14040618d;
    }
    iVar5 = memcmp((char *)(lVar17 + uVar13),&DAT_140571700,uVar11 - uVar13);
    if (iVar5 != 0) {
      param_4 = param_4 & 0xffffffff;
      goto LAB_140405ddd;
    }
    if (uVar15 <= uVar11) {
      FUN_14046c139(uVar11,uVar15,&PTR_s____cargo_registry_src_index_crat_140571708);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if (*(char *)(lVar17 + uVar11) != '/') {
      FUN_1404893f7(lVar17 + uVar11);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if ((uVar15 <= uVar11 + 1) || (*(char *)(lVar17 + uVar11 + 1) != '/')) {
      if ((uVar14 != 0) && (*(char *)(lVar17 + uVar13) < -0x40)) {
        FUN_14046bfb0("start of range should be a character boundary",0x5b,
                      &PTR_s____cargo_registry_src_index_crat_140571720);
                    /* WARNING: Does not return */
        pcVar1 = (code *)invalidInstructionException();
        (*pcVar1)();
      }
      param_2[2] = uVar13;
      local_78 = uVar15 - uVar11;
      local_70 = &DAT_140572bc5;
      local_68 = &DAT_140572bc6;
      local_98 = 1;
      uStack_94 = 0;
      uStack_90 = 1;
      uStack_8c = 0;
      local_88 = param_2;
      local_80 = uVar11;
      if (local_78 == 0) {
        FUN_1403ff10e(param_2,&local_70);
      }
      else {
        if (uVar14 < param_11) {
          bVar9 = false;
          uVar15 = uVar13;
          do {
            if (bVar9) goto LAB_140406017;
            *(undefined1 *)(param_2[1] + uVar15) = 0x3a;
            param_2[2] = param_2[2] + 1;
            uVar15 = uVar15 + 1;
            bVar9 = true;
          } while (uVar11 != uVar15);
          local_70 = &DAT_140572bc6;
          if (param_11 <= uVar14) goto LAB_140405ee4;
LAB_140405f72:
          local_50 = 1;
          lVar17 = 0;
        }
        else {
LAB_140405ee4:
          FUN_1403ff180(&local_98,1);
          uVar11 = local_88[2];
          puVar6 = local_70;
          if (uVar11 < local_80) {
            do {
              if (puVar6 == local_68) goto LAB_140406017;
              puVar7 = puVar6 + 1;
              *(undefined *)(local_88[1] + uVar11) = *puVar6;
              uVar11 = uVar11 + 1;
              local_88[2] = local_88[2] + 1;
              puVar6 = puVar7;
            } while (local_80 != uVar11);
            local_70 = puVar7;
          }
          lVar17 = (longlong)local_68 - (longlong)local_70;
          if (lVar17 < 0) {
            uVar10 = 0;
LAB_140405f50:
            FUN_14046a627(uVar10,lVar17);
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          if (lVar17 == 0) goto LAB_140405f72;
          local_50 = FUN_140361f10(0,lVar17);
          if (local_50 == 0) {
            uVar10 = 1;
            goto LAB_140405f50;
          }
        }
        local_48 = 0;
        local_58 = lVar17;
        FUN_1403ff10e(&local_58,&local_70);
        lVar4 = local_48;
        lVar3 = local_50;
        lVar17 = local_58;
        if (local_48 != 0) {
          FUN_1403ff180(&local_98,local_48);
          uVar11 = local_88[2];
          if (uVar11 < local_80) {
            lVar12 = 0;
            do {
              if (lVar4 == lVar12) break;
              *(undefined1 *)(lVar12 + local_88[1] + uVar11) = *(undefined1 *)(lVar3 + lVar12);
              local_88[2] = local_88[2] + 1;
              lVar12 = lVar12 + 1;
            } while ((uVar11 - local_80) + lVar12 != 0);
          }
        }
        FUN_1400011d8(lVar17,lVar3,1,1);
      }
LAB_140406017:
      lVar17 = local_78;
      plVar2 = local_88;
      if (local_78 != 0) {
        uVar11 = local_88[2];
        if (local_80 != uVar11) {
          FUN_140469a10(local_88[1] + uVar11,local_80 + local_88[1],local_78);
        }
        plVar2[2] = uVar11 + lVar17;
      }
      param_11 = param_11 - 2;
      lVar17 = param_2[1];
      uVar15 = param_2[2];
    }
    param_4 = param_4 & 0xffffffff;
    if (uVar14 != 0) {
      if (uVar13 < uVar15) {
        if (*(char *)(lVar17 + uVar13) < -0x40) goto LAB_14040608a;
      }
      else if (uVar15 != uVar13) {
LAB_14040608a:
        ppuVar18 = &PTR_s____cargo_registry_src_index_crat_140571738;
        uVar11 = uVar15;
        goto LAB_14040618d;
      }
    }
    if ((uVar15 - uVar13 < 3) ||
       (*(char *)(lVar17 + 2 + uVar13) != '/' || *(short *)(lVar17 + uVar13) != 0x2f3a)) {
LAB_140405ddd:
      FUN_140406e97(&local_98,param_2,param_3,param_4,param_12,param_13);
      if (local_98 == 2) {
        *(undefined1 *)(param_1 + 1) = (undefined1)uStack_94;
        *param_1 = -1;
        FUN_1400011d8(*param_2,param_2[1],1,1);
        return;
      }
      param_1[2] = param_2[2];
      lVar17 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = lVar17;
      lVar17 = local_60[1];
      param_1[8] = *local_60;
      param_1[9] = lVar17;
      *(char *)(param_1 + 10) = (char)local_60[2];
      *(int *)(param_1 + 3) = local_98;
      *(ulonglong *)((longlong)param_1 + 0x1c) = CONCAT44(uStack_90,uStack_94);
      *(undefined4 *)((longlong)param_1 + 0x24) = uStack_8c;
      *(undefined2 *)(param_1 + 5) = param_9;
      *(undefined2 *)((longlong)param_1 + 0x2a) = param_10;
      *(int *)((longlong)param_1 + 0x2c) = (int)param_4;
      *(undefined4 *)(param_1 + 6) = param_5;
      *(undefined4 *)((longlong)param_1 + 0x34) = param_6;
      *(undefined4 *)(param_1 + 7) = param_7;
      *(uint *)((longlong)param_1 + 0x3c) = param_11;
      return;
    }
    ppuVar18 = &PTR_s____cargo_registry_src_index_crat_1405717a0;
LAB_140406119:
    pcVar8 = "assertion failed: !self.serialization[scheme_end_as_usize..].starts_with(\"://\")";
    uVar10 = 0x4f;
LAB_14040611e:
    FUN_14046c120(pcVar8,uVar10,ppuVar18);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  lVar17 = param_2[1];
  uVar15 = param_2[2];
  uVar16 = uVar15 - uVar11;
  if (uVar15 < uVar11 || uVar16 == 0) {
    if (uVar16 == 0) goto LAB_140405c21;
LAB_140405b5b:
    ppuVar18 = &PTR_s____cargo_registry_src_index_crat_1405717d0;
    uVar13 = uVar11;
  }
  else {
    if (*(char *)(lVar17 + uVar11) < -0x40) goto LAB_140405b5b;
LAB_140405c21:
    if ((1 < uVar16) && (*(short *)(lVar17 + uVar11) == 0x2f2f)) {
      if (uVar11 < uVar15) {
        if (-0x41 < *(char *)(lVar17 + uVar11)) goto LAB_140405d12;
      }
      else if (uVar15 == uVar11) {
LAB_140405d12:
        if (*param_2 - uVar15 < 2) {
          FUN_14046c962(param_2,uVar15,2,1,1);
          lVar17 = param_2[1];
        }
        FUN_140469a10(lVar17 + uVar11 + 2,lVar17 + uVar11,uVar16);
        *(undefined2 *)(param_2[1] + uVar11) = 0x2e2f;
        uVar15 = uVar15 + 2;
        param_2[2] = uVar15;
        param_11 = param_11 + 2;
        lVar17 = param_2[1];
        param_4 = param_4 & 0xffffffff;
        goto LAB_140405d76;
      }
      pcVar8 = "assertion failed: self.is_char_boundary(idx)";
      ppuVar18 = &PTR_s____cargo_registry_src_index_crat_1405717e8;
      uVar10 = 0x2c;
      goto LAB_14040611e;
    }
LAB_140405d76:
    if ((int)param_4 == 0) {
LAB_140405da6:
      if ((uVar15 - uVar13 < 3) ||
         (*(char *)(lVar17 + 2 + uVar13) != '/' || *(short *)(lVar17 + uVar13) != 0x2f3a))
      goto LAB_140405ddd;
      ppuVar18 = &PTR_s____cargo_registry_src_index_crat_140571818;
      goto LAB_140406119;
    }
    if (uVar13 < uVar15) {
      if (-0x41 < *(char *)(lVar17 + uVar13)) goto LAB_140405da6;
    }
    else if (uVar15 == uVar13) goto LAB_140405da6;
    ppuVar18 = &PTR_s____cargo_registry_src_index_crat_140571800;
  }
  uVar11 = uVar15;
LAB_14040618d:
  FUN_14046c1c0(lVar17,uVar15,uVar13,uVar11,ppuVar18);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


