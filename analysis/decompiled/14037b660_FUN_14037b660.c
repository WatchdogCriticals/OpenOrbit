// FUN_14037b660 @ 14037b660 size=1384

void FUN_14037b660(undefined8 *param_1,undefined8 param_2,HANDLE param_3)

{
  code *pcVar1;
  LPVOID lpMem;
  char cVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  HANDLE hHeap;
  undefined8 uVar6;
  undefined **ppuVar7;
  ulonglong uVar8;
  undefined **ppuVar9;
  undefined1 *puVar10;
  undefined **ppuVar11;
  undefined **ppuVar12;
  undefined **ppuVar13;
  undefined **ppuVar14;
  undefined **ppuVar15;
  bool bVar16;
  int local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  ulonglong local_100;
  LPVOID local_f8;
  undefined4 local_f0;
  uint local_ec;
  undefined4 uStack_e8;
  undefined5 uStack_e4;
  undefined **local_c8;
  undefined8 *local_a8;
  ulonglong local_a0;
  undefined **local_98;
  undefined **local_90;
  undefined **local_88;
  HANDLE local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined **local_68;
  undefined8 local_60;
  
  local_60 = 0xfffffffffffffffe;
  local_100 = local_100 & 0xffffffff00000000;
  local_f8 = (LPVOID)0x0;
  local_f0 = 7;
  local_ec = 0;
  uStack_e4 = 0;
  uStack_e8 = 1;
  lVar5 = FUN_140365f50(param_2,param_3,&local_100);
  if (lVar5 == 1) {
    param_1[1] = param_3;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  FUN_140366cb0(&local_100,param_3);
  local_a0 = local_100;
  local_a8 = param_1;
  local_80 = param_3;
  if (local_100 == 2) {
    if ((1 < ((uint)local_f8 & 3) - 2) && (((ulonglong)local_f8 & 3) != 0)) {
      (**(code **)((longlong)local_f8 + 0x17))((longlong)local_f8 - 1);
    }
    local_78 = (undefined **)0x0;
    uStack_70 = (LPVOID)0x1;
    local_68 = (undefined **)0x0;
    ppuVar9 = (undefined **)0x2000;
    param_3 = local_80;
LAB_14037b7b8:
    ppuVar7 = local_78;
    ppuVar12 = (undefined **)&local_78;
    lVar5 = FUN_14037bc90(param_3);
    if (lVar5 == 1) {
LAB_14037b7ce:
      bVar16 = true;
    }
    else {
      if (ppuVar12 != (undefined **)0x0) {
        ppuVar11 = local_68;
        param_3 = local_80;
LAB_14037b7ee:
        ppuVar12 = (undefined **)0x0;
        ppuVar15 = local_78;
LAB_14037b7f3:
        local_98 = (undefined **)0xffffffffffffffff;
        if ((int)local_a0 != 2) {
          local_98 = ppuVar9;
        }
LAB_14037b806:
        uVar8 = (longlong)ppuVar15 - (longlong)ppuVar11;
        while ((ppuVar15 == ppuVar7 && (uVar8 < 0x20))) {
          ppuVar12 = (undefined **)&local_78;
          uVar8 = FUN_14037bc90(param_3);
          if ((uVar8 & 1) != 0) goto LAB_14037b7ce;
          if (ppuVar12 == (undefined **)0x0) {
            bVar16 = false;
            ppuVar12 = local_68;
            goto LAB_14037ba51;
          }
          ppuVar12 = local_68;
          ppuVar11 = local_68;
          param_3 = local_80;
          ppuVar15 = local_78;
          uVar8 = (longlong)local_78 - (longlong)local_68;
        }
        if (0x1f < uVar8) {
          if (ppuVar11 + 4 < ppuVar12) {
            ppuVar13 = (undefined **)((longlong)ppuVar12 - (longlong)ppuVar11);
            if ((undefined **)((longlong)ppuVar15 - (longlong)ppuVar11) < ppuVar13) {
              FUN_14046c060(0,ppuVar13,(undefined **)((longlong)ppuVar15 - (longlong)ppuVar11),
                            &PTR_s__rustc_0ef1bc386059596dada8fb65b_140564408);
                    /* WARNING: Does not return */
              pcVar1 = (code *)invalidInstructionException();
              (*pcVar1)();
            }
            local_90 = ppuVar12;
            goto LAB_14037b909;
          }
          ppuVar13 = (undefined **)((longlong)ppuVar15 - (longlong)ppuVar11);
LAB_14037b8fa:
          if (ppuVar9 < ppuVar13) {
            ppuVar13 = ppuVar9;
          }
          local_90 = (undefined **)((longlong)ppuVar13 + (longlong)ppuVar11);
LAB_14037b909:
          puVar10 = (undefined1 *)((longlong)uStack_70 + (longlong)ppuVar11);
          local_88 = ppuVar12;
          if ((undefined **)0xfffffffe < ppuVar13) {
            ppuVar13 = (undefined **)0xffffffff;
          }
          do {
            param_3 = local_80;
            local_118 = 0x103;
            uStack_114 = 0;
            uStack_110 = 0;
            uStack_10c = 0;
            iVar3 = NtReadFile(local_80,0,0,0,&local_118,puVar10,(int)ppuVar13,0,0);
            if (iVar3 == 0x103) {
              WaitForSingleObject(param_3,0xffffffff);
              iVar3 = local_118;
            }
            if (iVar3 == -0x3fffffef) {
LAB_14037ba44:
              local_68 = ppuVar11;
              goto LAB_14037ba4f;
            }
            if (iVar3 == 0x103) {
              local_100 = 2;
              local_f0 = 0;
              local_ec = local_ec & 0xffffff00;
              uVar6 = FUN_140360bf0(&local_100,
                                    "fatal runtime error: I/O error: operation failed to complete synchronously, aborting\n"
                                    ,0x55);
              FUN_14035c060(uVar6);
              pcVar1 = (code *)swi(0x29);
              (*pcVar1)(7);
                    /* WARNING: Does not return */
              pcVar1 = (code *)invalidInstructionException();
              (*pcVar1)();
            }
            if (-1 < iVar3) goto LAB_14037b9e9;
            uVar4 = RtlNtStatusToDosError(iVar3);
            if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
              PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
            }
            cVar2 = (**(code **)(PTR_PTR_1405c96e8 + 8))(uVar4);
            if (cVar2 == '\v') goto LAB_14037ba44;
            cVar2 = (**(code **)(PTR_PTR_1405c96e8 + 0x10))(uVar4);
            if (cVar2 == '\0') {
              bVar16 = true;
              ppuVar12 = (undefined **)((ulonglong)uVar4 << 0x20 | 2);
              local_68 = ppuVar11;
              goto LAB_14037ba51;
            }
          } while( true );
        }
        bVar16 = true;
        if (ppuVar11 < (undefined **)0xffffffffffffffe0) {
          ppuVar14 = ppuVar11 + 4;
          if (ppuVar11 + 4 < (undefined **)((longlong)ppuVar15 * 2)) {
            ppuVar14 = (undefined **)((longlong)ppuVar15 * 2);
          }
          FUN_14047e520(&local_100,ppuVar15,uStack_70,ppuVar14,1,1);
          if ((int)local_100 != 1) {
            uStack_70 = local_f8;
            ppuVar13 = (undefined **)((longlong)ppuVar14 - (longlong)ppuVar11);
            ppuVar12 = ppuVar11;
            ppuVar15 = ppuVar14;
            local_78 = ppuVar14;
            goto LAB_14037b8fa;
          }
        }
        ppuVar12 = (undefined **)0x2600000003;
        goto LAB_14037ba51;
      }
      ppuVar11 = (undefined **)0x0;
LAB_14037ba4f:
      bVar16 = false;
      ppuVar12 = ppuVar11;
    }
LAB_14037ba51:
    ppuVar9 = local_68;
    FUN_140014410(&local_100,uStack_70,local_68);
    param_3 = local_80;
    param_1 = local_a8;
    if (local_100 == 0) {
      local_68 = ppuVar9;
      if (!bVar16) {
        local_a8[2] = ppuVar9;
        *(undefined4 *)local_a8 = (undefined4)local_78;
        *(undefined4 *)((longlong)local_a8 + 4) = local_78._4_4_;
        *(undefined4 *)(local_a8 + 1) = (undefined4)uStack_70;
        *(undefined4 *)((longlong)local_a8 + 0xc) = uStack_70._4_4_;
        goto LAB_14037bae4;
      }
    }
    else {
      if (!bVar16) {
        ppuVar12 = &PTR_s_stream_did_not_contain_valid_UTF_140559aa8;
      }
      local_68 = (undefined **)0x0;
    }
  }
  else {
    local_78 = (undefined **)0x0;
    uStack_70 = (LPVOID)0x1;
    local_68 = (undefined **)0x0;
    if (local_c8 == (undefined **)0x0) {
LAB_14037b732:
      ppuVar11 = local_c8 + 0x80;
      uVar8 = (ulonglong)((uint)ppuVar11 & 0x1fff);
      ppuVar7 = (undefined **)((longlong)local_c8 + (0x2400 - uVar8));
      ppuVar9 = (undefined **)0x2000;
      if (ppuVar11 <= ppuVar7) {
        ppuVar9 = ppuVar7;
      }
      if (uVar8 == 0) {
        ppuVar9 = ppuVar11;
      }
      if ((local_c8 != (undefined **)0x0) || (&DAT_0000001f < local_78)) {
        ppuVar11 = (undefined **)0x0;
        ppuVar7 = local_78;
        goto LAB_14037b7ee;
      }
      goto LAB_14037b7b8;
    }
    FUN_14046a710(&local_100,0,1,local_c8);
    if ((char)local_100 == '\0') {
      uStack_70 = local_f8;
      local_78 = local_c8;
      goto LAB_14037b732;
    }
    ppuVar12 = (undefined **)0x2600000003;
  }
  lpMem = uStack_70;
  param_1[1] = ppuVar12;
  *param_1 = 0xffffffffffffffff;
  if (local_78 != (undefined **)0x0) {
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
LAB_14037bae4:
  CloseHandle(param_3);
  return;
LAB_14037b9e9:
  ppuVar12 = local_90;
  if (local_88 < local_90) {
    ppuVar12 = local_88;
  }
  ppuVar13 = (undefined **)CONCAT44(uStack_10c,uStack_110);
  ppuVar11 = (undefined **)((longlong)ppuVar11 + (longlong)ppuVar13);
  local_68 = ppuVar11;
  if (ppuVar13 == (undefined **)0x0) goto LAB_14037ba4f;
  if ((local_88 < local_90) || ((int)local_a0 != 2)) {
    ppuVar9 = local_98;
    goto LAB_14037b7f3;
  }
  if (ppuVar13 == ppuVar9) goto code_r0x00014037ba22;
  goto LAB_14037b806;
code_r0x00014037ba22:
  bVar16 = (longlong)ppuVar9 < 0;
  ppuVar9 = (undefined **)((longlong)ppuVar9 * 2);
  if (bVar16) {
    ppuVar9 = (undefined **)0xffffffffffffffff;
  }
  goto LAB_14037b7f3;
}


