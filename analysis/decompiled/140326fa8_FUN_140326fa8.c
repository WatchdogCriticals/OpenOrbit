// FUN_140326fa8 @ 140326fa8 size=6692

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 *
FUN_140326fa8(undefined1 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *****pppppuVar1;
  code *pcVar2;
  char cVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  undefined8 *******pppppppuVar6;
  ulonglong uVar7;
  longlong lVar8;
  HANDLE pvVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined8 uVar12;
  LPVOID pvVar13;
  undefined8 ******ppppppuVar14;
  undefined8 *******pppppppuVar15;
  undefined8 *******pppppppuVar16;
  ulonglong uVar17;
  undefined8 *******pppppppuVar18;
  undefined8 *******pppppppuVar19;
  undefined8 *******pppppppuVar20;
  undefined8 ******ppppppuVar21;
  undefined **ppuVar22;
  undefined8 *****pppppuVar23;
  uint uVar24;
  undefined8 ******ppppppuVar25;
  bool bVar26;
  bool bVar27;
  char local_2951;
  undefined8 *******local_2950;
  undefined8 *******local_2948;
  undefined8 *******local_2940;
  undefined8 *******local_2938;
  undefined8 *******local_2930;
  undefined8 *******local_2928;
  ulonglong local_2920;
  undefined8 ******local_2918;
  LPVOID local_2910;
  undefined8 *******local_2908;
  undefined8 *******local_2900;
  undefined8 ******local_28f8;
  undefined1 local_28e9;
  undefined8 *******local_28e8;
  undefined8 *******local_28e0;
  undefined8 ******local_28d8;
  undefined8 *******local_28d0;
  undefined8 local_28c8;
  undefined4 uStack_28c0;
  undefined4 uStack_28bc;
  undefined8 *******local_28b8;
  undefined1 *local_28b0;
  undefined8 *******local_28a8;
  ulonglong local_28a0;
  undefined8 *******local_2898;
  undefined8 *******local_2890;
  undefined8 *******local_2888;
  undefined8 *******local_2880;
  longlong local_2878;
  undefined8 ******local_2870;
  undefined1 *local_2868;
  undefined8 local_2860;
  undefined8 *******local_2858;
  undefined8 *******local_2850;
  undefined8 *******local_2848;
  ulonglong local_2840;
  undefined8 *******local_2838;
  undefined8 *******local_2830;
  undefined8 *******local_2828;
  longlong local_2820;
  undefined8 *******local_2818;
  ulonglong local_2810;
  longlong local_2808;
  undefined8 local_2800;
  ulonglong uStack_27f8;
  undefined8 ******local_27f0;
  undefined8 *******local_27e8;
  undefined4 local_27e0;
  undefined4 uStack_27dc;
  undefined4 uStack_27d8;
  undefined4 uStack_27d4;
  undefined8 *******local_27d0;
  undefined8 *******local_27c8;
  undefined8 *******local_27c0;
  undefined8 *******local_27b8;
  undefined8 *******local_27b0;
  undefined8 *******local_27a8;
  ulonglong local_27a0;
  undefined1 local_23c8 [72];
  undefined8 *******local_2380 [4];
  undefined8 *******local_2360;
  undefined8 uStack_48;
  
  uStack_48 = 0x140326fbe;
  pppppppuVar19 = (undefined8 *******)*param_2;
  FUN_1400012cd(&local_2808,
                (((ulonglong)pppppppuVar19[0x18] >> 3) + 1) -
                (ulonglong)(((ulonglong)pppppppuVar19[0x18] & 7) == 0));
  uVar17 = uStack_27f8;
  uVar12 = param_2[1];
  lVar8 = param_2[2];
  local_2860 = local_2800;
  if (DAT_1405c99b8 == (undefined8 ******)0x0) {
    FUN_14047b1b6();
  }
  pppppppuVar20 = (undefined8 *******)pppppppuVar19[0x18];
  local_2938 = pppppppuVar19;
  if (uVar17 == (((ulonglong)pppppppuVar20 >> 3) + 1) -
                (ulonglong)(((ulonglong)pppppppuVar20 & 7) == 0)) {
    local_2868 = param_1;
    uVar4 = (**(code **)(lVar8 + 0x20))(uVar12);
    FUN_1402f396c(local_23c8,uVar4,param_3,param_4);
    uVar4 = local_2860;
    cVar3 = (**(code **)(lVar8 + 0x28))
                      (uVar12,local_23c8,local_2860,uVar17,pppppppuVar20,&local_28e9,&DAT_140551aa8)
    ;
    pppppppuVar19 = local_2938;
    if (cVar3 == '\0') {
      ppppppuVar14 = local_2938[0x16];
      pppppppuVar6 = (undefined8 *******)local_2938[0x17];
      local_27e0 = *(undefined4 *)(local_2938 + 0x19);
      uStack_27dc = *(undefined4 *)((longlong)local_2938 + 0xcc);
      uStack_27d8 = *(undefined4 *)(local_2938 + 0x1a);
      uStack_27d4 = *(undefined4 *)((longlong)local_2938 + 0xd4);
      local_2810 = uVar17;
      local_2818 = pppppppuVar20;
      local_27f0 = ppppppuVar14;
      local_27e8 = pppppppuVar6;
      local_27d0 = pppppppuVar20;
      pvVar5 = (LPVOID)FUN_1402f2753(uVar4,uVar17,ppppppuVar14,pppppppuVar6);
      if (pvVar5 == (LPVOID)0x0) goto LAB_14032755a;
      local_28a8 = (undefined8 *******)pppppppuVar19[0xd];
      local_28f8 = pppppppuVar19[2];
      pppppppuVar20 = (undefined8 *******)pppppppuVar19[3];
      local_28c8._0_4_ = *(undefined4 *)(pppppppuVar19 + 5);
      local_28c8._4_4_ = *(undefined4 *)((longlong)pppppppuVar19 + 0x2c);
      uStack_28c0 = *(undefined4 *)(pppppppuVar19 + 6);
      uStack_28bc = *(undefined4 *)((longlong)pppppppuVar19 + 0x34);
      pppppppuVar19 = (undefined8 *******)pppppppuVar19[4];
      pppppppuVar18 = pppppppuVar20;
      local_2930 = pppppppuVar6;
      local_28d8 = local_28f8;
      local_28d0 = pppppppuVar20;
      local_28b8 = pppppppuVar19;
      local_2870 = ppppppuVar14;
      FUN_1402f2292(local_2380);
      pppppppuVar6 = (undefined8 *******)FUN_1402f230c(local_2380);
      ppppppuVar14 = DAT_1405c99b8;
      local_2918 = DAT_1405c99b8;
      local_2948 = pppppppuVar18;
      if (((uVar17 == (longlong)pppppppuVar20 * 2) &&
          (((ulonglong)pppppppuVar20 & 0xf000000000000007) == 0)) &&
         (ppppppuVar21 = local_2938[8], ((ulonglong)ppppppuVar21 & 0xf000000000000007) == 0)) {
        pppppppuVar18 = (undefined8 *******)local_2938[7];
        local_2920 = uVar17;
        FUN_14046a0b0(local_2380,0,0x2300);
        uVar7 = ((ulonglong)pppppppuVar20 >> 3) * 0x118;
        uVar17 = 0x460;
        if (uVar7 < 0x460) {
          uVar17 = uVar7;
        }
        if (0x460 < uVar7) {
          uVar17 = local_2920;
          goto LAB_140327525;
        }
        local_28a0 = (longlong)pppppppuVar20 * 0x20;
        pppppppuVar15 = (undefined8 *******)(uVar17 + (longlong)pppppppuVar20 * -0x20);
        if (((uVar17 < local_28a0) ||
            (pppppppuVar16 = (undefined8 *******)((longlong)pppppppuVar15 - (longlong)pppppppuVar20)
            , pppppppuVar15 < pppppppuVar20)) ||
           (pppppppuVar15 = (undefined8 *******)((longlong)pppppppuVar16 - (longlong)pppppppuVar20),
           local_2910 = pvVar5, pppppppuVar16 < pppppppuVar20)) goto LAB_140327f8c;
        pppppppuVar16 = (undefined8 *******)((ulonglong)pppppppuVar20 & 0xffffffffffffff8);
        local_2900 = pppppppuVar6;
        if (pppppppuVar15 != pppppppuVar16) goto LAB_140327fa6;
        pppppppuVar6 = local_2380 + (longlong)pppppppuVar20 * 0x20;
        local_2940 = pppppppuVar6 + (longlong)pppppppuVar20 + (longlong)pppppppuVar20;
        local_2878 = (longlong)pppppppuVar20 * 8;
        local_2950 = pppppppuVar20;
        local_28e0 = pppppppuVar18;
        FUN_140469a10(local_2940,local_28f8);
        local_2898 = local_28a8;
        local_27c8 = pppppppuVar19;
        if (local_28a8 != pppppppuVar19) goto LAB_140327fb7;
        local_2928 = pppppppuVar6 + (longlong)pppppppuVar20;
        local_2908 = pppppppuVar6;
        FUN_14046a0b0(&local_27c8,0,0x400);
        uVar17 = local_2920;
        if (0x80 < local_2920) {
          FUN_14046c060(0,local_2920,0x80,&PTR_s____cargo_registry_src_index_crat_14054d450);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        local_2820 = local_2920 * 8;
        FUN_140469a10(&local_27c8,local_2910);
        pppppppuVar18 = local_2900;
        pppppppuVar20 = local_2948;
        pppppppuVar19 = local_2950;
        FUN_1402f2e9e(local_2900,local_2948,&local_27c8,uVar17,local_28f8,local_2950,&local_28c8);
        pppppppuVar6 = local_2940;
        if (((ulonglong)pppppppuVar20 & 7) != 0) {
LAB_1403274f7:
          pvVar9 = GetProcessHeap();
          goto LAB_140327505;
        }
        uVar24 = (uint)ppppppuVar14 & 0x600;
        local_27a0 = (ulonglong)ppppppuVar21 & 0xffffffffffffff8;
        local_27c8 = local_2928;
        local_27c0 = pppppppuVar19;
        local_27b8 = pppppppuVar18;
        local_27b0 = pppppppuVar20;
        local_27a8 = local_28e0;
        lVar8 = FUN_1402f503f(&local_27c8,local_2940,pppppppuVar16,&local_28c8,uVar24 == 0x600);
        uVar17 = local_28a0;
        if (lVar8 == -1) {
          pppppppuVar18 = local_2380 + local_28a0;
          FUN_1402f23ac(&local_28d8,pppppppuVar18,pppppppuVar19);
          local_28b0 = (undefined1 *)((longlong)pppppppuVar19 + -0x81);
          if (local_28b0 < (undefined1 *)0xffffffffffffff80) goto LAB_1403274ea;
          FUN_1404527d0(pppppppuVar18,pppppppuVar19,local_2380,0);
          FUN_140469a10(pppppppuVar18,local_2928,local_2878);
          lVar8 = FUN_1402f517d(local_2380,uVar17,pppppppuVar18,local_2950,pppppppuVar6,
                                pppppppuVar16,&local_28c8,1,uVar24 == 0x600);
          pppppppuVar19 = local_2950;
          if (lVar8 != -1) goto LAB_1403274ea;
          local_2838 = local_2938 + 0x16;
          local_2830 = local_2938 + 0xb;
          local_2828 = local_2938 + 5;
          local_2918 = (undefined8 ******)(ulonglong)((uint)local_2918 & 0x680);
          lVar8 = 3;
          local_28e0 = pppppppuVar16;
          do {
            pppppppuVar20 = local_2940;
            if (lVar8 + 2 == 0x23) {
              ppppppuVar14 = local_2938[10];
              if (ppppppuVar14 == (undefined8 ******)0x0) goto LAB_1403282fa;
              bVar27 = local_28e0 != pppppppuVar19;
              ppppppuVar21 = local_2938[9];
              uVar17 = (ulonglong)((longlong)ppppppuVar14 * 0x40) % 5;
              lVar8 = 0x3b;
              if (uVar17 != 0) {
                lVar8 = 0x40 - uVar17;
              }
              uVar12 = FUN_140462d4c(*ppppppuVar21,0,lVar8);
              uVar17 = lVar8 - 5;
              FUN_140452800(local_2908,pppppppuVar19,local_2380,uVar12);
              bVar26 = local_28b0 < (undefined1 *)0xffffffffffffff80;
              ppppppuVar25 = (undefined8 ******)0x0;
              pppppuVar23 = (undefined8 *****)0x0;
              goto LAB_1403277f4;
            }
            if (local_28e0 != pppppppuVar19) break;
            if ((int)local_2918 == 0x680) {
              pppppppuVar6 = local_2380 + uVar17;
              FUN_140451300(pppppppuVar6,local_2928,local_2380,local_2940,&local_28c8,pppppppuVar19,
                            lVar8 + -1);
            }
            else {
              pppppppuVar6 = local_2380 + uVar17;
              FUN_14044fec0(pppppppuVar6,local_2928,local_2380,local_2940,&local_28c8,pppppppuVar19,
                            lVar8 + -1);
            }
            lVar11 = FUN_1402f517d(local_2380,uVar17,pppppppuVar6,pppppppuVar19,pppppppuVar20,
                                   pppppppuVar19,&local_28c8,lVar8,uVar24 == 0x600);
            lVar8 = lVar8 + 2;
          } while (lVar11 == -1);
          if (local_2948 == (undefined8 *******)0x0) goto LAB_14032750b;
          goto LAB_14032773f;
        }
LAB_1403274ea:
        pppppppuVar18 = local_2900;
        if (pppppppuVar20 != (undefined8 *******)0x0) goto LAB_1403274f7;
        goto LAB_14032750b;
      }
LAB_140327525:
      if (local_2948 != (undefined8 *******)0x0) {
        pvVar9 = GetProcessHeap();
LAB_14032753b:
        HeapFree(pvVar9,0,pppppppuVar6);
      }
      goto LAB_140327541;
    }
    goto LAB_14032755a;
  }
  goto LAB_140327562;
  while( true ) {
    uVar7 = uVar17;
    if ((int)local_2918 == 0x680) {
      FUN_140451c00(local_2908,local_2908,local_2380,local_2940,&local_28c8,local_2950,uVar12);
      pppppppuVar16 = local_2950;
      pppppppuVar15 = local_2948;
      pppppppuVar19 = local_2900;
    }
    else {
      FUN_1404507c0(local_2908,local_2908,local_2380,local_2940,&local_28c8,local_2950,uVar12);
      pppppppuVar16 = local_2950;
      pppppppuVar15 = local_2948;
      pppppppuVar19 = local_2900;
    }
    while (uVar17 = uVar7 - 5, local_2950 = pppppppuVar16, local_2948 = pppppppuVar15,
          local_2900 = pppppppuVar19, uVar17 < 0x40) {
LAB_1403278ac:
      uVar12 = FUN_140462d68(pppppuVar1,uVar17);
      if (bVar26 || bVar27) goto LAB_140327a2d;
      uVar7 = uVar17;
      if ((int)local_2918 == 0x680) {
        FUN_140451c00(local_2908,local_2908,local_2380,local_2940,&local_28c8,local_2950,uVar12);
        pppppppuVar16 = local_2950;
        pppppppuVar15 = local_2948;
        pppppppuVar19 = local_2900;
      }
      else {
        FUN_1404507c0(local_2908,local_2908,local_2380,local_2940,&local_28c8,local_2950,uVar12);
        pppppppuVar16 = local_2950;
        pppppppuVar15 = local_2948;
        pppppppuVar19 = local_2900;
      }
    }
    uVar17 = uVar7 + 0x3b;
    ppppppuVar25 = (undefined8 ******)((longlong)ppppppuVar25 + 1);
    pppppuVar23 = pppppuVar1;
    if (ppppppuVar25 == ppppppuVar14) break;
LAB_1403277f4:
    pppppuVar1 = ppppppuVar21[(longlong)ppppppuVar25];
    if (uVar17 < 0x3c) goto LAB_1403278ac;
    uVar12 = FUN_140462d4c(pppppuVar1,pppppuVar23,uVar17);
    if (bVar26 || bVar27) {
LAB_140327a2d:
      lVar8 = 0;
      if (local_28b0 < (undefined1 *)0xffffffffffffff80) {
        lVar8 = 2 - (ulonglong)(local_2950 == (undefined8 *******)0x0);
      }
      goto LAB_140327a4b;
    }
  }
  if (pppppppuVar15 != pppppppuVar16) {
    ppuVar22 = &PTR_s____cargo_registry_src_index_crat_14054d498;
    goto LAB_140327fb0;
  }
  FUN_140469a10(pppppppuVar19,local_2908,local_2878);
  FUN_14046a0b0(&local_27c0,0,0x3f8);
  local_27c8 = (undefined8 *******)0x1;
  local_2890 = local_2950;
  local_2888 = &local_27c8;
  local_2880 = local_2950;
  local_2898 = pppppppuVar19;
  if (local_2950 < &DAT_00000008) {
    if (local_2950 < &DAT_00000004) goto LAB_14032889d;
    FUN_14044ec40(local_2900,local_2900,&local_27c8,local_28f8,&local_28c8,local_2950);
  }
  else {
    lVar8 = FUN_1402f2dad(&local_2898,local_28f8,local_2950,&local_28c8,
                          (~(uint)DAT_1405c99b8 & 0x600) == 0);
    if (lVar8 != -1) goto LAB_1403288a2;
  }
  local_28d8 = local_2938[0xb];
  pppppppuVar19 = (undefined8 *******)local_2938[0xc];
  local_28c8._0_4_ = *(undefined4 *)(local_2938 + 0xe);
  local_28c8._4_4_ = *(undefined4 *)((longlong)local_2938 + 0x74);
  uStack_28c0 = *(undefined4 *)(local_2938 + 0xf);
  uStack_28bc = *(undefined4 *)((longlong)local_2938 + 0x7c);
  local_28b8 = local_28a8;
  local_28d0 = pppppppuVar19;
  FUN_1402f2292(local_2380);
  local_2948 = (undefined8 *******)FUN_1402f230c(local_2380);
  pppppppuVar20 = local_28d0;
  ppppppuVar14 = DAT_1405c99b8;
  local_28a0 = (ulonglong)DAT_1405c99b8 & 0x680;
  local_2951 = local_28a0 == 0x680;
  if (((local_2920 == (longlong)local_28d0 * 2) &&
      (((ulonglong)local_28d0 & 0xf000000000000007) == 0)) &&
     (ppppppuVar21 = local_2938[0x11], ((ulonglong)ppppppuVar21 & 0xf000000000000007) == 0)) {
    local_2918 = local_28d8;
    local_28e0 = (undefined8 *******)local_2938[0x10];
    uVar7 = (ulonglong)local_28d0 >> 3;
    FUN_14046a0b0(local_2380,0,0x2300);
    uVar7 = uVar7 * 0x118;
    uVar17 = 0x460;
    if (uVar7 < 0x460) {
      uVar17 = uVar7;
    }
    local_2908 = (undefined8 *******)0x0;
    if (0x460 < uVar7) goto LAB_140327f65;
    uVar7 = (longlong)pppppppuVar20 * 0x20;
    pppppppuVar6 = (undefined8 *******)(uVar17 + (longlong)pppppppuVar20 * -0x20);
    local_2908 = local_2380;
    if (((uVar17 < uVar7) ||
        (pppppppuVar18 = (undefined8 *******)((longlong)pppppppuVar6 - (longlong)pppppppuVar20),
        pppppppuVar6 < pppppppuVar20)) ||
       (pppppppuVar15 = (undefined8 *******)((longlong)pppppppuVar18 - (longlong)pppppppuVar20),
       pppppppuVar18 < pppppppuVar20)) {
LAB_140327f8c:
      ppuVar22 = &PTR_s____cargo_registry_src_index_crat_14054dd30;
      goto LAB_140327f9a;
    }
    pppppppuVar16 = (undefined8 *******)((ulonglong)pppppppuVar20 & 0xffffffffffffff8);
    if (pppppppuVar15 != pppppppuVar16) {
LAB_140327fa6:
      ppuVar22 = &PTR_s____cargo_registry_src_index_crat_14054d480;
      goto LAB_140327fb0;
    }
    local_28e8 = local_2380 + (longlong)pppppppuVar20 * 0x20;
    local_2940 = local_28e8 + (longlong)pppppppuVar20;
    pppppppuVar6 = local_2940 + (longlong)pppppppuVar20;
    local_28b0 = (undefined1 *)((longlong)pppppppuVar20 * 8);
    FUN_140469a10(pppppppuVar6,local_2918);
    local_2898 = local_28a8;
    local_27c8 = local_28b8;
    local_2928 = pppppppuVar6;
    local_2858 = pppppppuVar6;
    local_2850 = pppppppuVar16;
    if (local_28a8 != local_28b8) {
LAB_140327fb7:
      local_2898 = local_28a8;
      FUN_14047c9dd(&local_2898,&local_27c8,&PTR_s____cargo_registry_src_index_crat_14054d420);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    FUN_14046a0b0(&local_27c8,0,0x400);
    FUN_140469a10(&local_27c8,local_2910,local_2820);
    FUN_1402f2e9e(local_2948,pppppppuVar19,&local_27c8,local_2920,local_2918,pppppppuVar20,
                  &local_28c8);
    if (((ulonglong)pppppppuVar19 & 7) == 0) {
      uVar24 = (uint)ppppppuVar14 & 0x600;
      local_27a0 = (ulonglong)ppppppuVar21 & 0xffffffffffffff8;
      local_27c8 = local_2940;
      local_27c0 = pppppppuVar20;
      local_27b8 = local_2948;
      local_27a8 = local_28e0;
      local_27b0 = pppppppuVar19;
      lVar8 = FUN_1402f503f(&local_27c8,local_2928,pppppppuVar16,&local_28c8,uVar24 == 0x600);
      if ((lVar8 == -1) &&
         (FUN_1402f23ac(&local_28d8,local_2380 + (longlong)pppppppuVar20 * 0x20,pppppppuVar20),
         (undefined1 *)0xffffffffffffff7f < (undefined1 *)((longlong)pppppppuVar20 + -0x81))) {
        pppppppuVar18 = local_2380 + (longlong)pppppppuVar20 * 0x20;
        FUN_1404527d0(pppppppuVar18,pppppppuVar20,local_2380,0);
        FUN_140469a10(pppppppuVar18,local_2940,local_28b0);
        pppppppuVar6 = local_2928;
        lVar8 = FUN_1402f517d(local_2380,uVar7,pppppppuVar18,pppppppuVar20,local_2928,pppppppuVar16,
                              &local_28c8,1,uVar24 == 0x600);
        if (lVar8 == -1) {
          lVar8 = 3;
          do {
            if (lVar8 + 2 == 0x23) {
              local_27c8 = &local_2848;
              local_2848 = local_2908;
              local_2928 = (undefined8 *******)local_2938[0x12];
              local_2940 = (undefined8 *******)local_2938[0x13];
              local_27c0 = &local_2858;
              local_27b8 = (undefined8 *******)&local_28c8;
              local_27b0 = (undefined8 *******)&local_2951;
              local_2840 = uVar7;
              if (local_2940 == (undefined8 *******)0x0) goto LAB_1403282fa;
              uVar17 = (ulonglong)((longlong)local_2940 * 0x40) % 5;
              lVar8 = 0x3b;
              if (uVar17 != 0) {
                lVar8 = 0x40 - uVar17;
              }
              uVar12 = FUN_140462d4c(*local_2928,0,lVar8);
              local_2898 = (undefined8 *******)((ulonglong)local_2848 & 8);
              if (local_2898 != (undefined8 *******)0x0) {
LAB_1403288aa:
                FUN_14046bfdf(0,&local_2898,&DAT_140568208,0,pppppppuVar6,
                              &PTR_s____cargo_registry_src_index_crat_14054e9a0);
                    /* WARNING: Does not return */
                pcVar2 = (code *)invalidInstructionException();
                (*pcVar2)();
              }
              if (uVar7 != local_2840) {
                local_2898 = (undefined8 *******)0x0;
                lVar8 = 0;
                goto LAB_140327a4b;
              }
              uVar17 = lVar8 - 5;
              FUN_140452800(local_28e8,pppppppuVar20,local_2848,uVar12);
              lVar8 = 0;
              pppppppuVar18 = (undefined8 *******)0x0;
              ppppppuVar14 = (undefined8 ******)0x0;
              pppppppuVar16 = pppppppuVar20;
              goto LAB_140328101;
            }
            if (pppppppuVar16 != pppppppuVar20) break;
            if ((int)local_28a0 == 0x680) {
              FUN_140451300(local_2380 + (longlong)pppppppuVar20 * 0x20,local_2940,local_2380,
                            local_2928,&local_28c8,pppppppuVar20,lVar8 + -1);
            }
            else {
              FUN_14044fec0(local_2380 + (longlong)pppppppuVar20 * 0x20,local_2940,local_2380,
                            local_2928,&local_28c8,pppppppuVar20,lVar8 + -1);
            }
            pppppppuVar6 = local_2928;
            lVar11 = FUN_1402f517d(local_2380,uVar7,local_2380 + (longlong)pppppppuVar20 * 0x20,
                                   pppppppuVar20,local_2928,pppppppuVar20,&local_28c8,lVar8,
                                   uVar24 == 0x600);
            lVar8 = lVar8 + 2;
          } while (lVar11 == -1);
        }
      }
      goto LAB_140327f65;
    }
LAB_140327f71:
    pvVar9 = GetProcessHeap();
    HeapFree(pvVar9,0,local_2948);
  }
  else {
LAB_140327f65:
    if (pppppppuVar19 != (undefined8 *******)0x0) goto LAB_140327f71;
  }
LAB_14032773f:
  pvVar9 = GetProcessHeap();
  pppppppuVar18 = local_2900;
  goto LAB_140327505;
LAB_1403282fa:
  ppuVar22 = &PTR_s____cargo_registry_src_index_crat_14054d2c8;
  goto LAB_140328301;
LAB_140328101:
  do {
    ppppppuVar21 = local_2928[(longlong)pppppppuVar18];
    if (uVar17 < 0x3c) {
LAB_140328152:
      do {
        FUN_140462d68(ppppppuVar21,uVar17);
        local_2898 = (undefined8 *******)((ulonglong)local_2848 & 8);
        if (local_2898 != (undefined8 *******)0x0) goto LAB_1403288aa;
        if ((undefined1 *)((longlong)pppppppuVar16 + -0x81) < (undefined1 *)0xffffffffffffff80) {
          lVar8 = 2 - (ulonglong)(pppppppuVar16 == (undefined8 *******)0x0);
LAB_140328315:
          local_2898 = (undefined8 *******)0x0;
          goto LAB_140327a4b;
        }
        if (((longlong)pppppppuVar16 * 0x20 != local_2840) || (local_2850 != pppppppuVar16))
        goto LAB_140328315;
        if (local_2951 == '\0') {
          pppppppuVar6 = (undefined8 *******)&local_28c8;
          FUN_1404507c0(local_28e8,local_28e8);
        }
        else {
          pppppppuVar6 = (undefined8 *******)&local_28c8;
          FUN_140451c00(local_28e8,local_28e8);
        }
        uVar17 = uVar17 - 5;
      } while (uVar17 < 0x40);
    }
    else {
      uVar12 = FUN_140462d4c(ppppppuVar21,ppppppuVar14,uVar17);
      uVar17 = uVar17 - 5;
      pppppppuVar15 = (undefined8 *******)FUN_1402f5309(&local_27c8,local_28e8,pppppppuVar16,uVar12)
      ;
      pppppppuVar16 = local_28e8;
      local_28e8 = pppppppuVar15;
      if (uVar17 < 0x40) goto LAB_140328152;
    }
    pppppppuVar15 = local_2948;
    uVar17 = uVar17 + 0x40;
    pppppppuVar18 = (undefined8 *******)((longlong)pppppppuVar18 + 1);
    ppppppuVar14 = ppppppuVar21;
  } while (pppppppuVar18 != local_2940);
  if (pppppppuVar19 != pppppppuVar16) {
    ppuVar22 = &PTR_s____cargo_registry_src_index_crat_14054d498;
    pppppppuVar15 = pppppppuVar19;
    goto LAB_140327fb0;
  }
  FUN_140469a10(local_2948,local_28e8,(longlong)pppppppuVar19 * 8);
  FUN_14046a0b0(&local_27c0,0,0x3f8);
  local_27c8 = (undefined8 *******)0x1;
  local_2898 = pppppppuVar15;
  local_2888 = &local_27c8;
  local_2880 = pppppppuVar20;
  local_2890 = pppppppuVar19;
  if (pppppppuVar20 < &DAT_00000008) {
    if ((undefined8 *******)0x3 < pppppppuVar20) {
      if (pppppppuVar19 != pppppppuVar20) {
        lVar8 = 0;
        goto LAB_1403288a2;
      }
      FUN_14044ec40(local_2948,local_2948,&local_27c8,local_2918,&local_28c8,pppppppuVar19);
      goto LAB_14032837c;
    }
LAB_14032889d:
    lVar8 = 1;
    goto LAB_1403288a2;
  }
  lVar8 = FUN_1402f2dad(&local_2898,local_2918,pppppppuVar20,&local_28c8,
                        (~(uint)DAT_1405c99b8 & 0x600) == 0);
  if (lVar8 != -1) goto LAB_1403288a2;
LAB_14032837c:
  local_2380[2] = (undefined8 *******)*local_2828;
  local_2380[3] = (undefined8 *******)local_2828[1];
  local_2380[0] = (undefined8 *******)local_28f8;
  local_2380[1] = local_2950;
  local_2360 = local_28a8;
  pppppppuVar15 = local_2950;
  FUN_1402f2292(&local_27c8);
  pvVar5 = (LPVOID)FUN_1402f230c(&local_27c8);
  if (pppppppuVar15 != pppppppuVar19) {
    ppuVar22 = &PTR_s____cargo_registry_src_index_crat_14054d468;
    pppppppuVar16 = pppppppuVar19;
LAB_140327fb0:
    FUN_14046c450(pppppppuVar15,pppppppuVar16,ppuVar22);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_140469a10(pvVar5,local_2948,(longlong)pppppppuVar19 * 8);
  FUN_140462b3c(pvVar5,local_28f8,pppppppuVar19);
  pppppppuVar6 = local_2900;
  pppppppuVar20 = local_2950;
  if (local_2950 == (undefined8 *******)0x0) {
    ppuVar22 = &PTR_s____cargo_registry_src_index_crat_14054d4e8;
LAB_140328301:
    FUN_14046c1e0(ppuVar22);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (pppppppuVar19 != local_2950) goto LAB_140328977;
  FUN_140462c94(local_2900,local_2900,pvVar5,local_28f8,local_2950);
  pppppppuVar19 = (undefined8 *******)local_2938[0x15];
  pvVar13 = (LPVOID)FUN_1402f264b(local_2938[0x14],pppppppuVar19,pppppppuVar6,pppppppuVar20,
                                  local_2380);
  pvVar9 = GetProcessHeap();
  HeapFree(pvVar9,0,pvVar5);
  pppppppuVar20 = local_2930;
  FUN_1402f2292(local_2380);
  ppppppuVar14 = (undefined8 ******)FUN_1402f230c(local_2380);
  if (local_28a8 < local_2818) {
    if (pppppppuVar19 <= pppppppuVar20) {
      FUN_140469a10(ppppppuVar14,pvVar13,(longlong)pppppppuVar19 * 8);
      FUN_14046a0b0(ppppppuVar14 + (longlong)pppppppuVar19,0,
                    ((longlong)pppppppuVar20 - (longlong)pppppppuVar19) * 8);
      if (pppppppuVar19 != (undefined8 *******)0x0) {
        pvVar9 = GetProcessHeap();
        HeapFree(pvVar9,0,pvVar13);
      }
      ppppppuVar21 = &local_27f0;
      lVar8 = FUN_1402f25b0(local_2830,&local_27f0);
      if (lVar8 == 0) goto LAB_1403285eb;
      pppppppuVar19 = (undefined8 *******)local_2938[0x1c];
      pppppppuVar6 = (undefined8 *******)
                     FUN_1402f264b(local_2938[0x1b],pppppppuVar19,lVar8,ppppppuVar21,&local_27f0);
      local_2938 = pppppppuVar19;
      local_2380[0] = (undefined8 *******)ppppppuVar14;
      local_2380[1] = pppppppuVar20;
      local_2380[2] = pppppppuVar6;
      local_2380[3] = pppppppuVar19;
      if (local_2930 < &DAT_00000008) {
        if (local_2930 < &DAT_00000004) goto LAB_14032889d;
LAB_140328628:
        lVar8 = 0;
        if ((pppppppuVar19 != local_2930) || (pppppppuVar20 != local_2930)) {
LAB_1403288a2:
LAB_140327a4b:
          FUN_14047c97c(lVar8);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        FUN_14044ec40(ppppppuVar14,ppppppuVar14,pppppppuVar6,local_2870,&local_27e0,local_2930);
      }
      else {
        if (((ulonglong)local_2930 & 0xf000000000000003) != 0) {
          if (&DAT_00000080 < local_2930) {
            lVar8 = 2;
            goto LAB_1403288a2;
          }
          goto LAB_140328628;
        }
        lVar8 = FUN_1402f2dad(local_2380,local_2870,local_2930,&local_27e0,
                              (~(uint)DAT_1405c99b8 & 0x600) == 0);
        if (lVar8 != -1) goto LAB_1403288a2;
      }
      pppppppuVar18 = local_2930;
      FUN_1402f2292(local_2380);
      pvVar5 = (LPVOID)FUN_1402f230c(local_2380);
      pppppppuVar19 = local_2948;
      lVar8 = (longlong)pppppppuVar18 - (longlong)local_2950;
      if (local_2950 <= pppppppuVar18) {
        lVar11 = (longlong)local_2950 * 8;
        FUN_140469a10(pvVar5,local_2948,local_2878);
        FUN_14046a0b0((LPVOID)((longlong)pvVar5 + lVar11),0,lVar8 * 8);
        pvVar9 = GetProcessHeap();
        HeapFree(pvVar9,0,pppppppuVar19);
        pppppppuVar19 = local_2930;
        if ((pppppppuVar20 != local_2930) || (pppppppuVar18 != local_2930)) {
LAB_140328977:
          FUN_14047caa0();
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        FUN_1404629a8(pvVar5,pvVar5,ppppppuVar14,local_2870,local_2930);
        pvVar9 = GetProcessHeap();
        HeapFree(pvVar9,0,ppppppuVar14);
        pppppppuVar20 = pppppppuVar19;
        FUN_1402f2292(local_2380,pppppppuVar19);
        uVar17 = FUN_1402f230c(local_2380);
        pvVar13 = (LPVOID)FUN_1402f53f4(local_2838,uVar17,pppppppuVar20,pvVar5,pppppppuVar19);
        if (uVar17 != local_2920) goto LAB_140328977;
        if (local_2920 == 0) {
          lVar8 = FUN_140462d78(0);
        }
        else {
          uVar7 = 0;
          uVar17 = 0;
          do {
            lVar8 = uVar17 * 8;
            lVar11 = uVar17 * 8;
            uVar17 = uVar17 + 1;
            uVar7 = uVar7 | *(ulonglong *)((longlong)local_2910 + lVar8) ^
                            *(ulonglong *)((longlong)pvVar13 + lVar11);
          } while (local_2920 != uVar17);
          lVar8 = FUN_140462d78(uVar7);
          pvVar9 = GetProcessHeap();
          HeapFree(pvVar9,0,pvVar13);
        }
        if (lVar8 != 0) {
          if (local_2938 != (undefined8 *******)0x0) {
            pvVar9 = GetProcessHeap();
            HeapFree(pvVar9,0,pppppppuVar6);
          }
          if (local_2920 != 0) {
            pvVar9 = GetProcessHeap();
            HeapFree(pvVar9,0,local_2910);
          }
          FUN_1402ee5f3(pvVar5,local_2930,local_2860,local_2810);
          pvVar9 = GetProcessHeap();
          HeapFree(pvVar9,0,pvVar5);
          param_1 = local_2868;
          if (local_2808 != -1) {
            *(longlong *)(local_2868 + 8) = local_2808;
            *(undefined8 *)(local_2868 + 0x10) = local_2800;
            *(ulonglong *)(local_2868 + 0x18) = uStack_27f8;
            *local_2868 = 0xff;
            return local_2868;
          }
          goto LAB_140327583;
        }
        pvVar9 = GetProcessHeap();
        HeapFree(pvVar9,0,pvVar5);
        pvVar5 = local_2910;
        uVar17 = local_2920;
        if (local_2938 != (undefined8 *******)0x0) {
          pvVar9 = GetProcessHeap();
          goto LAB_14032753b;
        }
        goto LAB_140327541;
      }
    }
    ppuVar22 = &PTR_s____cargo_registry_src_index_crat_14054d408;
LAB_140327f9a:
    FUN_14046bfb0("mid > len",0x13,ppuVar22);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  if (pppppppuVar19 != (undefined8 *******)0x0) {
    pvVar9 = GetProcessHeap();
    HeapFree(pvVar9,0,pvVar13);
  }
LAB_1403285eb:
  if (pppppppuVar20 != (undefined8 *******)0x0) {
    pvVar9 = GetProcessHeap();
    HeapFree(pvVar9,0,ppppppuVar14);
  }
  pvVar9 = GetProcessHeap();
  pppppppuVar18 = local_2948;
LAB_140327505:
  HeapFree(pvVar9,0,pppppppuVar18);
LAB_14032750b:
  uVar17 = local_2920;
  pvVar5 = local_2910;
LAB_140327541:
  if (uVar17 != 0) {
    pvVar9 = GetProcessHeap();
    HeapFree(pvVar9,0,pvVar5);
  }
LAB_14032755a:
  param_1 = local_2868;
LAB_140327562:
  FUN_1400011d8(local_2808,local_2800,1,1);
LAB_140327583:
  puVar10 = (undefined8 *)FUN_140361f10(0,0xe);
  if (puVar10 == (undefined8 *)0x0) {
    FUN_14046a627(1,0xe);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *(undefined8 *)((longlong)puVar10 + 6) = 0x64656c6961662067;
  *puVar10 = 0x20676e696e676973;
  *param_1 = 0xd;
  *(undefined8 *)(param_1 + 8) = 0xe;
  *(undefined8 **)(param_1 + 0x10) = puVar10;
  *(undefined8 *)(param_1 + 0x18) = 0xe;
  return param_1;
}


