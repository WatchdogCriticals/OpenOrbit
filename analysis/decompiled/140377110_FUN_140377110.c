// FUN_140377110 @ 140377110 size=1334

void FUN_140377110(undefined8 *param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  LPVOID pvVar4;
  WCHAR *pWVar5;
  LPVOID pvVar6;
  HANDLE pvVar7;
  undefined1 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  WCHAR *pWVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong *plVar14;
  WCHAR WVar15;
  longlong local_c0;
  LPVOID local_b8;
  longlong local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  uint uStack_a0;
  undefined4 uStack_9c;
  longlong local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  longlong local_88;
  longlong local_80;
  longlong *local_78;
  longlong local_70;
  LPVOID local_68;
  undefined8 local_60;
  LPVOID local_58;
  longlong local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  pWVar5 = GetCommandLineW();
  local_80 = 0;
  local_78 = (longlong *)&DAT_00000008;
  local_70 = 0;
  if ((pWVar5 == (LPWSTR)0x0) || (WVar15 = *pWVar5, WVar15 == L'\0')) {
    FUN_140373ec0(&local_a8);
    local_68 = (LPVOID)CONCAT44(uStack_a4,local_a8);
    local_88 = CONCAT44(uStack_9c,uStack_a0);
    if (local_68 == (LPVOID)0xffffffffffffffff) {
      uVar8 = 1;
      if ((1 < (uStack_a0 & 3) - 2) && ((uStack_a0 & 3) != 0)) {
        (**(code **)(local_88 + 0x17))(local_88 + -1);
      }
      local_88 = 1;
      lVar13 = 0;
      local_68 = (LPVOID)0x0;
    }
    else {
      local_60._0_7_ = CONCAT43(uStack_8c,(int3)((uint)uStack_90 >> 8));
      lVar13 = local_98;
      uVar8 = (undefined1)uStack_90;
    }
    FUN_14047f370(&local_80);
    *local_78 = (longlong)local_68;
    local_78[1] = local_88;
    local_78[2] = lVar13;
    *(undefined1 *)(local_78 + 3) = uVar8;
    uVar3 = (undefined4)local_60;
    *(undefined4 *)((longlong)local_78 + 0x1c) = local_60._3_4_;
    *(undefined4 *)((longlong)local_78 + 0x19) = uVar3;
    lVar10 = 1;
    plVar14 = local_78;
    lVar13 = local_80;
  }
  else {
    local_c0 = 0;
    local_b8 = (LPVOID)0x2;
    pvVar6 = (LPVOID)0x2;
    lVar13 = 0;
    bVar2 = false;
    local_68 = local_b8;
    while (local_b8 = local_68, local_b0 = lVar13, WVar15 != L'\0') {
      while ((pWVar5 = pWVar5 + 1, WVar15 != L'\t' && (WVar15 != L' '))) {
        if (WVar15 != L'\"') goto LAB_140377206;
        bVar2 = (bool)(bVar2 ^ 1);
        WVar15 = *pWVar5;
        if (WVar15 == L'\0') goto LAB_140377224;
      }
      if (!bVar2) break;
LAB_140377206:
      if (lVar13 == local_c0) {
        FUN_14047e6a0(&local_c0);
        pvVar6 = local_b8;
      }
      *(WCHAR *)((longlong)pvVar6 + lVar13 * 2) = WVar15;
      lVar13 = lVar13 + 1;
      local_68 = local_b8;
      WVar15 = *pWVar5;
    }
LAB_140377224:
    for (; (*pWVar5 == L' ' || (*pWVar5 == L'\t')); pWVar5 = pWVar5 + 1) {
    }
    FUN_140001b40(&local_a8,local_68,lVar13);
    FUN_14047f370(&local_80);
    local_78[2] = local_98;
    local_78[3] = CONCAT44(uStack_8c,uStack_90);
    *(undefined4 *)local_78 = local_a8;
    *(undefined4 *)((longlong)local_78 + 4) = uStack_a4;
    *(uint *)(local_78 + 1) = uStack_a0;
    *(undefined4 *)((longlong)local_78 + 0xc) = uStack_9c;
    local_70 = 1;
    local_60 = 0;
    local_58 = (LPVOID)0x2;
    local_50 = 0;
    lVar13 = 0;
    bVar2 = false;
    pvVar6 = (LPVOID)0x2;
LAB_1403772b0:
    do {
      do {
        while( true ) {
          pWVar11 = pWVar5;
          pvVar4 = local_58;
          WVar15 = *pWVar11;
          if (WVar15 == L'\0') {
            if (lVar13 == 0 && !bVar2) {
              lVar10 = local_70;
              goto LAB_1403775ba;
            }
            goto LAB_140377549;
          }
          pWVar5 = pWVar11 + 1;
          if (0x21 < (ushort)WVar15) break;
          if (((WVar15 != L'\t') && (WVar15 != L' ')) || (bVar2)) {
LAB_140377410:
            if (lVar13 == local_60) {
              FUN_14047e6a0(&local_60);
            }
            *(WCHAR *)((longlong)local_58 + lVar13 * 2) = WVar15;
LAB_1403772a9:
            lVar13 = lVar13 + 1;
            pvVar6 = local_58;
            local_50 = lVar13;
          }
          else {
            FUN_140001b40(&local_a8,local_58,lVar13);
            lVar13 = local_70;
            if (local_70 == local_80) {
              FUN_14047f370(&local_80);
            }
            local_78[lVar13 * 4 + 2] = local_98;
            (local_78 + lVar13 * 4 + 2)[1] = CONCAT44(uStack_8c,uStack_90);
            plVar14 = local_78 + lVar13 * 4;
            *(undefined4 *)plVar14 = local_a8;
            *(undefined4 *)((longlong)plVar14 + 4) = uStack_a4;
            *(uint *)(plVar14 + 1) = uStack_a0;
            *(undefined4 *)((longlong)plVar14 + 0xc) = uStack_9c;
            local_70 = lVar13 + 1;
            local_50 = 0;
            for (; (*pWVar5 == L' ' || (*pWVar5 == L'\t')); pWVar5 = pWVar5 + 1) {
            }
            lVar13 = 0;
            pvVar6 = pvVar4;
          }
        }
        if (WVar15 != L'\"') {
          if (WVar15 != L'\\') goto LAB_140377410;
          uVar12 = 0;
          WVar15 = *pWVar5;
          while (WVar15 == L'\\') {
            pWVar5 = pWVar5 + 1;
            lVar10 = uVar12 + 2;
            uVar12 = uVar12 + 1;
            WVar15 = pWVar11[lVar10];
          }
          uVar9 = uVar12 + 1;
          if (WVar15 == L'\"') {
            uVar9 = uVar9 >> 1;
            if ((ulonglong)(local_60 - lVar13) < uVar9) {
              FUN_14047e490(&local_60,lVar13,uVar9,2,2);
              goto LAB_1403773c0;
            }
            for (; local_50 = lVar13, uVar9 != 0; uVar9 = uVar9 - 1) {
LAB_1403773c0:
              *(undefined2 *)((longlong)local_58 + local_50 * 2) = 0x5c;
              lVar13 = local_50 + 1;
              pvVar6 = local_58;
            }
            if ((uVar12 & 1) == 0) {
              WVar15 = *pWVar5;
              if (lVar13 == local_60) {
                FUN_14047e6a0(&local_60);
              }
              pWVar5 = pWVar5 + (WVar15 != L'\0');
              *(undefined2 *)((longlong)local_58 + lVar13 * 2) = 0x22;
              goto LAB_1403772a9;
            }
          }
          else {
            if ((ulonglong)(local_60 - lVar13) < uVar9) {
              FUN_14047e490(&local_60,lVar13,uVar9,2,2);
              pvVar6 = local_58;
              goto LAB_140377460;
            }
            for (; local_50 = lVar13, uVar9 != 0; uVar9 = uVar9 - 1) {
LAB_140377460:
              *(undefined2 *)((longlong)pvVar6 + local_50 * 2) = 0x5c;
              lVar13 = local_50 + 1;
            }
          }
          goto LAB_1403772b0;
        }
        bVar1 = !bVar2;
        bVar2 = true;
      } while (bVar1);
      if (*pWVar5 == L'\"') {
        if (lVar13 == local_60) {
          FUN_14047e6a0(&local_60);
        }
        *(undefined2 *)((longlong)local_58 + lVar13 * 2) = 0x22;
        lVar13 = lVar13 + 1;
        if (pWVar11[1] != L'\0') {
          pWVar5 = pWVar11 + 2;
        }
        bVar2 = true;
        pvVar6 = local_58;
        local_50 = lVar13;
        goto LAB_1403772b0;
      }
      bVar2 = false;
    } while (*pWVar5 != L'\0');
LAB_140377549:
    FUN_140001b40(&local_a8,local_58,lVar13);
    lVar13 = local_70;
    if (local_70 == local_80) {
      FUN_14047f370(&local_80);
    }
    local_78[lVar13 * 4 + 2] = local_98;
    (local_78 + lVar13 * 4 + 2)[1] = CONCAT44(uStack_8c,uStack_90);
    plVar14 = local_78 + lVar13 * 4;
    *(undefined4 *)plVar14 = local_a8;
    *(undefined4 *)((longlong)plVar14 + 4) = uStack_a4;
    *(uint *)(plVar14 + 1) = uStack_a0;
    *(undefined4 *)((longlong)plVar14 + 0xc) = uStack_9c;
    lVar10 = lVar13 + 1;
LAB_1403775ba:
    pvVar6 = local_58;
    plVar14 = local_78;
    lVar13 = local_80;
    if (local_60 != 0) {
      pvVar7 = GetProcessHeap();
      HeapFree(pvVar7,0,pvVar6);
    }
    if (local_c0 != 0) {
      pvVar7 = GetProcessHeap();
      HeapFree(pvVar7,0,local_68);
    }
  }
  *param_1 = plVar14;
  param_1[1] = plVar14;
  param_1[2] = lVar13;
  param_1[3] = plVar14 + lVar10 * 4;
  return;
}


