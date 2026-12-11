// FUN_1403c6c23 @ 1403c6c23 size=1629

void FUN_1403c6c23(short *param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                  ulonglong param_5)

{
  longlong lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  longlong lVar12;
  undefined8 uVar13;
  LPVOID lpMem;
  ulonglong *puVar14;
  ulonglong uVar15;
  HANDLE hHeap;
  ulonglong *puVar16;
  longlong lVar17;
  ulonglong *puVar18;
  longlong lVar19;
  short sVar20;
  ulonglong uVar21;
  undefined4 local_690;
  short local_68c;
  longlong local_678;
  longlong local_668;
  ulonglong *local_660;
  longlong local_658;
  longlong local_650;
  longlong lStack_648;
  longlong local_640;
  ulonglong local_638;
  longlong lStack_630;
  ulonglong local_628;
  short *local_620;
  longlong local_618;
  short local_610;
  undefined4 local_60e;
  short local_60a;
  int local_608;
  undefined4 uStack_604;
  undefined8 local_600;
  undefined8 local_5f8;
  ulonglong local_5e8;
  undefined8 local_5e0;
  undefined8 local_5d8;
  undefined8 local_5d0;
  ulonglong *local_5c8;
  undefined1 local_5c0 [1024];
  undefined1 local_1c0 [256];
  char local_c0;
  undefined7 uStack_bf;
  LPVOID local_b8;
  longlong local_b0;
  longlong local_a0;
  ulonglong local_98;
  longlong local_90;
  undefined8 local_88;
  
  local_620 = param_1;
  if (param_5 <= param_4) {
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 8;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    goto LAB_1403c71f2;
  }
  lVar17 = 0;
  local_668 = 0;
  local_660 = (ulonglong *)&DAT_00000008;
  local_658 = 0;
  local_5e8 = param_4;
  if (*(longlong *)(param_2 + 0x28) == 0) {
LAB_1403c6d3c:
    FUN_14028f342(&local_668);
LAB_1403c6d59:
    local_660[lVar17 * 2] = param_4;
    local_660[lVar17 * 2 + 1] = param_5;
    lVar17 = lVar17 + 1;
    local_658 = lVar17;
  }
  else {
    puVar16 = *(ulonglong **)(param_2 + 0x20);
    puVar18 = puVar16 + *(longlong *)(param_2 + 0x28) * 2;
    puVar14 = (ulonglong *)&DAT_00000008;
    lVar17 = 0;
    do {
      if (param_5 <= param_4) break;
      uVar15 = *puVar16;
      uVar21 = puVar16[1];
      if (param_4 < uVar15) {
        if (param_5 < uVar15) {
          uVar15 = param_5;
        }
        if (lVar17 == local_668) {
          FUN_14028f342(&local_668);
          puVar14 = local_660;
        }
        puVar14[lVar17 * 2] = param_4;
        puVar14[lVar17 * 2 + 1] = uVar15;
        lVar17 = lVar17 + 1;
        local_658 = lVar17;
      }
      else {
        uVar15 = param_4;
      }
      param_4 = uVar21;
      if (uVar21 < uVar15) {
        param_4 = uVar15;
      }
      puVar16 = puVar16 + 2;
    } while (puVar16 != puVar18);
    if (param_4 < param_5) {
      if (lVar17 == local_668) goto LAB_1403c6d3c;
      goto LAB_1403c6d59;
    }
  }
  puVar16 = local_660;
  lVar19 = local_668;
  local_650 = 0;
  lStack_648 = 8;
  local_640 = 0;
  if (lVar17 != 0) {
    local_5c8 = local_660 + lVar17 * 2;
    local_678 = 8;
    local_618 = 0;
    puVar14 = local_660;
LAB_1403c6dfa:
    uVar15 = puVar14[1];
    lVar17 = 0;
    if (2 < *puVar14) {
      lVar17 = *puVar14 - 3;
    }
    FUN_14046a0b0(local_5c0,0,0x400);
    FUN_14043788a(local_1c0,param_2 + 0x60);
    local_88 = 0;
    local_a0 = lVar17;
    local_98 = uVar15;
    local_90 = lVar17;
    do {
      uVar4 = *(undefined8 *)(param_2 + 8);
      uVar5 = *(undefined8 *)(param_2 + 0x10);
      do {
        FUN_1403c7280(&local_610,local_5c0,param_3);
        lpMem = local_b8;
        uVar13 = local_600;
        if (local_610 != -1) {
          local_68c = local_60a;
          local_690 = local_60e;
          local_5e0 = CONCAT44(uStack_604,local_608);
          local_5d0 = local_5f8;
          local_5d8 = local_600;
          sVar20 = local_610;
          if ((CONCAT71(uStack_bf,local_c0) == 0) || (local_b0 == 0)) goto LAB_1403c7062;
LAB_1403c6f85:
          hHeap = GetProcessHeap();
          HeapFree(hHeap,0,lpMem);
          if (sVar20 != -1) {
LAB_1403c7062:
            local_620[3] = local_68c;
            *(undefined4 *)(local_620 + 1) = local_690;
            *(undefined8 *)(local_620 + 4) = local_5e0;
            *(undefined8 *)(local_620 + 8) = local_5d8;
            *(undefined8 *)(local_620 + 0xc) = local_5d0;
            *local_620 = sVar20;
            FUN_1400011d8(lVar19,puVar16,8,0x10);
            FUN_1400011d8(local_650,local_678,8,8);
            return;
          }
LAB_1403c6fac:
          puVar14 = puVar14 + 2;
          if (puVar14 != local_5c8) goto LAB_1403c6dfa;
          goto LAB_1403c6fc1;
        }
        if (local_608 != 1) {
          if ((local_c0 != '\0') && (sVar20 = -1, local_b0 != 0)) goto LAB_1403c6f85;
          goto LAB_1403c6fac;
        }
        uVar15 = FUN_1403c747d(uVar4,uVar5,local_600);
      } while ((uVar15 & 1) == 0);
      FUN_1403c74c1(param_2);
      lVar17 = local_618;
      if (local_618 == local_650) {
        FUN_1400b7e17(&local_650);
        local_678 = lStack_648;
      }
      *(undefined8 *)(local_678 + lVar17 * 8) = uVar13;
      local_640 = lVar17 + 1;
      local_618 = local_640;
    } while( true );
  }
LAB_1403c6fc1:
  FUN_1400011d8(lVar19,puVar16,8,0x10);
  lVar17 = *(longlong *)(param_2 + 0x28);
  if (lVar17 == *(longlong *)(param_2 + 0x18)) {
    FUN_14028f342((ulonglong *)(param_2 + 0x18));
  }
  puVar16 = *(ulonglong **)(param_2 + 0x20);
  puVar16[lVar17 * 2] = local_5e8;
  puVar16[lVar17 * 2 + 1] = param_5;
  uVar15 = lVar17 + 1;
  *(ulonglong *)(param_2 + 0x28) = uVar15;
  if (uVar15 < 2) {
LAB_1403c7030:
    if (uVar15 != 0) goto LAB_1403c7039;
    lVar17 = 8;
    uVar15 = 0;
  }
  else {
    if (uVar15 < 0x15) {
      puVar14 = puVar16 + 2;
      lVar17 = 0x10;
      do {
        uVar21 = *puVar14;
        if (uVar21 < puVar14[-2]) {
          uVar7 = puVar14[1];
          lVar19 = lVar17;
          do {
            puVar3 = (undefined4 *)((longlong)puVar16 + lVar19 + -0x10);
            uVar9 = puVar3[1];
            uVar10 = puVar3[2];
            uVar11 = puVar3[3];
            puVar2 = (undefined4 *)((longlong)puVar16 + lVar19);
            *puVar2 = *puVar3;
            puVar2[1] = uVar9;
            puVar2[2] = uVar10;
            puVar2[3] = uVar11;
            if (lVar19 == 0x10) {
              puVar18 = puVar16;
              goto LAB_1403c725a;
            }
            lVar1 = lVar19 + -0x10;
            lVar12 = lVar19 + -0x20;
            lVar19 = lVar1;
          } while (uVar21 < *(ulonglong *)((longlong)puVar16 + lVar12));
          puVar18 = (ulonglong *)(lVar1 + (longlong)puVar16);
LAB_1403c725a:
          *puVar18 = uVar21;
          puVar18[1] = uVar7;
        }
        puVar14 = puVar14 + 2;
        lVar17 = lVar17 + 0x10;
      } while (puVar14 != puVar16 + uVar15 * 2);
      goto LAB_1403c7030;
    }
    FUN_140433402(puVar16,uVar15);
LAB_1403c7039:
    lVar17 = FUN_140361f10(0,uVar15 * 0x10);
    if (lVar17 == 0) {
      FUN_14046a627(8,uVar15 * 0x10);
                    /* WARNING: Does not return */
      pcVar8 = (code *)invalidInstructionException();
      (*pcVar8)();
    }
  }
  local_628 = 0;
  puVar16 = *(ulonglong **)(param_2 + 0x20);
  lVar19 = *(longlong *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x28) = 0;
  local_638 = uVar15;
  lStack_630 = lVar17;
  if (lVar19 != 0) {
    puVar14 = puVar16 + lVar19 * 2;
    do {
      uVar7 = local_628;
      uVar15 = *puVar16;
      uVar21 = puVar16[1];
      lVar19 = local_628 * 0x10;
      if ((local_628 == 0) || (lVar17 + lVar19 == 0x10)) {
LAB_1403c7157:
        if (local_628 == local_638) {
          FUN_14028f342(&local_638);
          lVar17 = lStack_630;
        }
        *(ulonglong *)(lVar17 + lVar19) = uVar15;
        *(ulonglong *)(lVar17 + 8 + lVar19) = uVar21;
        local_628 = uVar7 + 1;
      }
      else {
        uVar6 = *(ulonglong *)(lVar17 + lVar19 + -8);
        if (uVar6 < uVar15) goto LAB_1403c7157;
        if (uVar21 < uVar6) {
          uVar21 = uVar6;
        }
        *(ulonglong *)(lVar17 + lVar19 + -8) = uVar21;
      }
      puVar16 = puVar16 + 2;
    } while (puVar16 != puVar14);
  }
  FUN_1400011d8(*(undefined8 *)(param_2 + 0x18),*(undefined8 *)(param_2 + 0x20),8,0x10);
  *(ulonglong *)(param_2 + 0x28) = local_628;
  *(ulonglong *)(param_2 + 0x18) = local_638;
  *(longlong *)(param_2 + 0x20) = lStack_630;
  *(longlong *)(local_620 + 0xc) = local_640;
  *(longlong *)(local_620 + 4) = local_650;
  *(longlong *)(local_620 + 8) = lStack_648;
LAB_1403c71f2:
  *local_620 = -1;
  return;
}


