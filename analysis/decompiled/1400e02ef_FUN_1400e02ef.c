// FUN_1400e02ef @ 1400e02ef size=2536

/* WARNING: Type propagation algorithm not settling */

void FUN_1400e02ef(undefined8 *param_1,ulonglong *param_2,undefined8 *******param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  char cVar3;
  longlong lVar4;
  undefined8 *******pppppppuVar5;
  undefined8 *******pppppppuVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 *puVar13;
  char *pcVar14;
  longlong lVar15;
  undefined8 *******pppppppuVar16;
  undefined1 *puVar17;
  undefined8 *******pppppppuVar18;
  undefined8 *******pppppppuVar19;
  undefined8 *******pppppppuVar20;
  undefined **ppuVar21;
  undefined8 ******ppppppuVar22;
  undefined8 *******local_108;
  undefined8 *******pppppppuStack_100;
  undefined8 *******local_f8;
  ulonglong uStack_f0;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined8 *******pppppppuStack_d8;
  undefined8 *******local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 *******local_c0;
  undefined8 *******local_b8;
  undefined8 local_b0;
  undefined8 *******pppppppuStack_a8;
  undefined8 *******local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 *local_90;
  undefined8 *******local_88;
  undefined1 *local_80;
  longlong local_78;
  undefined8 *local_70;
  undefined8 *******local_68;
  undefined8 *******local_60;
  undefined8 *******local_58;
  undefined1 *local_50;
  undefined8 *******local_48;
  
  pppppppuVar18 = (undefined8 *******)param_2[3];
  if (pppppppuVar18 == (undefined8 *******)0x0) {
    pppppppuVar19 = (undefined8 *******)param_2[1];
    lVar4 = 0;
    puVar17 = (undefined1 *)0x0;
LAB_1400e03b5:
    lVar15 = 0;
  }
  else {
    puVar8 = (undefined1 *)param_2[2];
    puVar17 = (undefined1 *)*param_2;
    puVar13 = (undefined1 *)0x0;
    if (puVar17 <= puVar8) {
      puVar13 = puVar17;
    }
    pppppppuVar19 = (undefined8 *******)param_2[1];
    lVar4 = (longlong)puVar8 - (longlong)puVar13;
    if ((undefined8 *******)pppppppuVar19[lVar4 * 4 + 2] == param_3) {
      FUN_14001149e(param_1,pppppppuVar19 + lVar4 * 4,param_3);
      puVar13 = (undefined1 *)0x0;
      if (puVar17 <= puVar8 + 1) {
        puVar13 = puVar17;
      }
      param_2[2] = (ulonglong)(puVar8 + (1 - (longlong)puVar13));
      param_2[3] = (ulonglong)((longlong)pppppppuVar18 + -1);
      if (pppppppuVar19[(longlong)puVar8 * 4] == (undefined8 ******)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0001400e03a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)pppppppuVar19[(longlong)puVar8 * 4][4])
                (pppppppuVar19[(longlong)puVar8 * 4 + 3],pppppppuVar19[(longlong)puVar8 * 4 + 1],
                 pppppppuVar19[(longlong)puVar8 * 4 + 2]);
      return;
    }
    if (param_3 < pppppppuVar19[lVar4 * 4 + 2]) {
      FUN_14001149e(param_1,pppppppuVar19 + lVar4 * 4,param_3);
      return;
    }
    lVar15 = (longlong)pppppppuVar18 - (longlong)(puVar17 + -lVar4);
    if (pppppppuVar18 < puVar17 + -lVar4 || lVar15 == 0) {
      puVar17 = (undefined1 *)(lVar4 + (longlong)pppppppuVar18);
      goto LAB_1400e03b5;
    }
  }
  local_b8 = pppppppuVar19 + lVar4 * 4;
  local_b0 = pppppppuVar19 + (longlong)puVar17 * 4;
  local_a0 = pppppppuVar19 + lVar15 * 4;
  pppppppuStack_a8 = pppppppuVar19;
  pppppppuVar5 = (undefined8 *******)FUN_1400e02a1();
  if (pppppppuVar5 < param_3) {
    FUN_14047e299("`len` greater than remaining",0x1c,
                  &PTR_s____cargo_registry_src_index_crat_140542278);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if ((longlong)param_3 < 0) {
    uVar10 = 0;
LAB_1400e03f8:
    FUN_14046a627(uVar10,param_3);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_70 = param_1;
  if (param_3 == (undefined8 *******)0x0) {
    pppppppuVar6 = (undefined8 *******)0x1;
    pppppppuVar16 = (undefined8 *******)0x0;
  }
  else {
    pppppppuVar6 = (undefined8 *******)FUN_140361f10(0);
    pppppppuVar16 = param_3;
    if (pppppppuVar6 == (undefined8 *******)0x0) {
      uVar10 = 1;
      goto LAB_1400e03f8;
    }
  }
  uVar9 = 0x3f;
  if ((ulonglong)pppppppuVar16 >> 10 != 0) {
    for (; ((ulonglong)pppppppuVar16 >> 10) >> uVar9 == 0; uVar9 = uVar9 - 1) {
    }
  }
  uVar11 = (uVar9 ^ 0xffffffffffffffc0) + 0x41;
  uVar9 = 7;
  if (uVar11 < 7) {
    uVar9 = uVar11;
  }
  uStack_f0 = (uVar9 & 0xffffffff) * 4 + 1;
  pppppppuStack_100 = (undefined8 *******)0x0;
  local_108 = pppppppuVar6;
  local_f8 = pppppppuVar16;
  if (pppppppuVar5 == param_3) {
    puVar17 = (undefined1 *)*param_2;
    if (pppppppuVar18 == (undefined8 *******)0x0) {
      lVar4 = 0;
      puVar8 = (undefined1 *)0x0;
LAB_1400e06c6:
      lVar15 = 0;
    }
    else {
      puVar8 = (undefined1 *)0x0;
      if (puVar17 <= (undefined1 *)param_2[2]) {
        puVar8 = puVar17;
      }
      lVar4 = (longlong)param_2[2] - (longlong)puVar8;
      lVar15 = (longlong)pppppppuVar18 - (longlong)(puVar17 + -lVar4);
      if (pppppppuVar18 < puVar17 + -lVar4 || lVar15 == 0) {
        puVar8 = (undefined1 *)(lVar4 + (longlong)pppppppuVar18);
        goto LAB_1400e06c6;
      }
      puVar8 = puVar17;
    }
    pppppppuVar5 = pppppppuVar19 + lVar4 * 4;
    lVar4 = (longlong)puVar8 * 0x20 + lVar4 * -0x20;
    do {
      if (lVar4 == 0) {
        lVar15 = lVar15 << 5;
        pppppppuVar5 = pppppppuVar19;
        goto LAB_1400e06f4;
      }
      lVar4 = lVar4 + -0x20;
      pppppppuVar20 = pppppppuVar5 + 2;
      pppppppuVar5 = pppppppuVar5 + 4;
    } while (*pppppppuVar20 == (undefined8 ******)0x0);
    goto LAB_1400e070c;
  }
  lVar4 = FUN_1400e0cd7(param_2,param_3);
  if (lVar4 != 0) {
    if (pppppppuVar16 == (undefined8 *******)0x0) {
      uVar9 = FUN_1400e0cd7(param_2,param_3);
      uVar11 = FUN_1400e0cd7(param_2,param_3);
      if (uVar11 < uVar9) {
        pcVar14 = "`len` greater than remaining";
        ppuVar21 = &PTR_s____cargo_registry_src_index_crat_1405422a8;
        pppppppuVar18 = (undefined8 *******)&DAT_00000039;
        goto LAB_1400e0ca7;
      }
      goto LAB_1400e0a6a;
    }
    pppppppuVar5 = (undefined8 *******)FUN_1400e0cd7(param_2,param_3);
    if (pppppppuVar16 < pppppppuVar5) {
      FUN_140011686(&local_108,pppppppuVar5);
    }
    uVar9 = *param_2;
    uVar11 = param_2[2];
    while (lVar4 = FUN_1400e0cd7(param_2,param_3), lVar4 != 0) {
      if (pppppppuVar18 == (undefined8 *******)0x0) {
        ppppppuVar22 = (undefined8 ******)0x0;
        pppppppuVar5 = (undefined8 *******)0x0;
      }
      else {
        uVar7 = 0;
        if (uVar9 <= uVar11) {
          uVar7 = uVar9;
        }
        ppppppuVar22 = pppppppuVar19[(uVar11 - uVar7) * 4 + 1];
        pppppppuVar5 = (undefined8 *******)pppppppuVar19[(uVar11 - uVar7) * 4 + 2];
        if (param_3 <= pppppppuVar19[(uVar11 - uVar7) * 4 + 2]) {
          pppppppuVar5 = param_3;
        }
      }
      if (ppppppuVar22 == (undefined8 ******)0x0) {
        ppppppuVar22 = (undefined8 ******)0x1;
        pppppppuVar5 = (undefined8 *******)0x0;
      }
      pppppppuVar16 = (undefined8 *******)((longlong)local_f8 - (longlong)pppppppuStack_100);
      local_c0 = param_3;
      if (pppppppuVar16 < pppppppuVar5) {
        FUN_140011686(&local_108,pppppppuVar5);
        pppppppuVar16 = (undefined8 *******)((longlong)local_f8 - (longlong)pppppppuStack_100);
      }
      pppppppuVar6 = pppppppuStack_100;
      FUN_140469a10((undefined1 *)((longlong)local_108 + (longlong)pppppppuStack_100),ppppppuVar22);
      if (pppppppuVar16 < pppppppuVar5) {
        local_b8 = pppppppuVar5;
        local_b0 = pppppppuVar16;
        goto LAB_1400e0c36;
      }
      pppppppuStack_100 = (undefined8 *******)((longlong)pppppppuVar6 + (longlong)pppppppuVar5);
      if (pppppppuVar5 != (undefined8 *******)0x0) {
        pppppppuVar16 = pppppppuVar5;
        uVar7 = uVar11;
        do {
          if (pppppppuVar18 == (undefined8 *******)0x0) {
LAB_1400e0c0d:
            FUN_14046c280("out of bounds access",0x14,
                          &PTR_s____cargo_registry_src_index_crat_140542290);
                    /* WARNING: Does not return */
            pcVar1 = (code *)invalidInstructionException();
            (*pcVar1)();
          }
          uVar11 = 0;
          if (uVar9 <= uVar7) {
            uVar11 = uVar9;
          }
          lVar4 = uVar7 - uVar11;
          pppppppuVar6 = (undefined8 *******)pppppppuVar19[lVar4 * 4 + 2];
          pppppppuVar20 = (undefined8 *******)((longlong)pppppppuVar16 - (longlong)pppppppuVar6);
          if (pppppppuVar16 < pppppppuVar6) {
            pppppppuVar19[lVar4 * 4 + 2] =
                 (undefined8 ******)((longlong)pppppppuVar6 - (longlong)pppppppuVar16);
            pppppppuVar19[lVar4 * 4 + 1] =
                 (undefined8 ******)
                 ((longlong)pppppppuVar19[lVar4 * 4 + 1] + (longlong)pppppppuVar16);
            uVar11 = uVar7;
            break;
          }
          pppppppuVar19[lVar4 * 4 + 2] = (undefined8 ******)0x0;
          pppppppuVar19[lVar4 * 4 + 1] =
               (undefined8 ******)((longlong)pppppppuVar19[lVar4 * 4 + 1] + (longlong)pppppppuVar6);
          uVar11 = uVar9;
          if (uVar7 + 1 < uVar9) {
            uVar11 = 0;
          }
          uVar11 = (uVar7 - uVar11) + 1;
          param_2[2] = uVar11;
          pppppppuVar18 = (undefined8 *******)((longlong)pppppppuVar18 + -1);
          param_2[3] = (ulonglong)pppppppuVar18;
          if (pppppppuVar19[uVar7 * 4] != (undefined8 ******)0x0) {
            (*(code *)pppppppuVar19[uVar7 * 4][4])
                      (pppppppuVar19[uVar7 * 4 + 3],pppppppuVar19[uVar7 * 4 + 1]);
          }
          pppppppuVar16 = pppppppuVar20;
          uVar7 = uVar11;
        } while (pppppppuVar20 != (undefined8 *******)0x0);
      }
      param_3 = (undefined8 *******)((longlong)local_c0 - (longlong)pppppppuVar5);
    }
  }
  goto LAB_1400e0b56;
  while( true ) {
    lVar15 = lVar15 + -0x20;
    pppppppuVar16 = pppppppuVar5 + 2;
    pppppppuVar5 = pppppppuVar5 + 4;
    if (*pppppppuVar16 != (undefined8 ******)0x0) break;
LAB_1400e08c2:
    if (lVar15 == 0) goto LAB_1400e0b56;
  }
LAB_1400e08da:
  if (pppppppuVar18 == (undefined8 *******)0x0) {
    ppppppuVar22 = (undefined8 ******)0x0;
  }
  else {
    ppppppuVar22 = local_88[1];
    param_3 = (undefined8 *******)local_88[2];
  }
  if (ppppppuVar22 == (undefined8 ******)0x0) {
    ppppppuVar22 = (undefined8 ******)0x1;
    pppppppuVar5 = (undefined8 *******)0x0;
  }
  else {
    pppppppuVar5 = param_3;
  }
  pppppppuVar16 = (undefined8 *******)((longlong)local_f8 - (longlong)pppppppuStack_100);
  if (pppppppuVar16 < pppppppuVar5) {
    FUN_140011686(&local_108,pppppppuVar5);
    pppppppuVar16 = (undefined8 *******)((longlong)local_f8 - (longlong)pppppppuStack_100);
  }
  pppppppuVar6 = pppppppuStack_100;
  FUN_140469a10((undefined1 *)((longlong)local_108 + (longlong)pppppppuStack_100),ppppppuVar22);
  puVar17 = local_80;
  if (pppppppuVar16 < pppppppuVar5) {
    local_b8 = pppppppuVar5;
    local_b0 = pppppppuVar16;
    goto LAB_1400e0c36;
  }
  pppppppuStack_100 = (undefined8 *******)((longlong)pppppppuVar6 + (longlong)pppppppuVar5);
  if (pppppppuVar5 != (undefined8 *******)0x0) goto code_r0x0001400e096d;
  goto LAB_1400e0869;
code_r0x0001400e096d:
  puVar8 = local_90;
  do {
    if (pppppppuVar18 == (undefined8 *******)0x0) goto LAB_1400e0c0d;
    puVar13 = (undefined1 *)0x0;
    if (puVar17 <= puVar8) {
      puVar13 = puVar17;
    }
    lVar4 = (longlong)puVar8 - (longlong)puVar13;
    pppppppuVar5 = (undefined8 *******)pppppppuVar19[lVar4 * 4 + 2];
    pppppppuVar16 = (undefined8 *******)((longlong)param_3 - (longlong)pppppppuVar5);
    if (param_3 < pppppppuVar5) {
      pppppppuVar19[lVar4 * 4 + 2] = (undefined8 ******)((longlong)pppppppuVar5 - (longlong)param_3)
      ;
      pppppppuVar19[lVar4 * 4 + 1] =
           (undefined8 ******)((longlong)pppppppuVar19[lVar4 * 4 + 1] + (longlong)param_3);
      break;
    }
    pppppppuVar19[lVar4 * 4 + 2] = (undefined8 ******)0x0;
    pppppppuVar19[lVar4 * 4 + 1] =
         (undefined8 ******)((longlong)pppppppuVar19[lVar4 * 4 + 1] + (longlong)pppppppuVar5);
    puVar13 = puVar17;
    if (puVar8 + 1 < puVar17) {
      puVar13 = (undefined1 *)0x0;
    }
    puVar13 = puVar8 + (1 - (longlong)puVar13);
    param_2[2] = (ulonglong)puVar13;
    pppppppuVar18 = (undefined8 *******)((longlong)pppppppuVar18 + -1);
    param_2[3] = (ulonglong)pppppppuVar18;
    if (pppppppuVar19[(longlong)puVar8 * 4] != (undefined8 ******)0x0) {
      (*(code *)pppppppuVar19[(longlong)puVar8 * 4][4])
                (pppppppuVar19[(longlong)puVar8 * 4 + 3],pppppppuVar19[(longlong)puVar8 * 4 + 1]);
    }
    puVar8 = puVar13;
    param_3 = pppppppuVar16;
  } while (pppppppuVar16 != (undefined8 *******)0x0);
  goto LAB_1400e0826;
  while( true ) {
    lVar15 = lVar15 + -0x20;
    pppppppuVar20 = pppppppuVar5 + 2;
    pppppppuVar5 = pppppppuVar5 + 4;
    if (*pppppppuVar20 != (undefined8 ******)0x0) break;
LAB_1400e06f4:
    if (lVar15 == 0) goto LAB_1400e0b56;
  }
LAB_1400e070c:
  if (pppppppuVar16 != (undefined8 *******)0x0) {
    if (pppppppuVar18 == (undefined8 *******)0x0) {
      puVar8 = (undefined1 *)0x0;
      lVar15 = 0;
      lVar4 = 0;
    }
    else {
      puVar8 = (undefined1 *)0x0;
      if (puVar17 <= (undefined1 *)param_2[2]) {
        puVar8 = puVar17;
      }
      lVar4 = (longlong)param_2[2] - (longlong)puVar8;
      lVar15 = (longlong)pppppppuVar18 - (longlong)(puVar17 + -lVar4);
      if (pppppppuVar18 < puVar17 + -lVar4 || lVar15 == 0) {
        puVar8 = (undefined1 *)(lVar4 + (longlong)pppppppuVar18);
        lVar15 = 0;
      }
      else {
        puVar8 = puVar17;
      }
    }
    local_b8 = pppppppuVar19 + lVar4 * 4;
    local_b0 = pppppppuVar19 + (longlong)puVar8 * 4;
    local_a0 = pppppppuVar19 + lVar15 * 4;
    pppppppuStack_a8 = pppppppuVar19;
    pppppppuVar5 = (undefined8 *******)FUN_1400e02a1();
    if (pppppppuVar16 < pppppppuVar5) {
      FUN_140011686(&local_108,pppppppuVar5);
    }
    puVar8 = (undefined1 *)param_2[2];
    local_80 = puVar17;
LAB_1400e0826:
    puVar13 = puVar17;
    if (puVar8 < puVar17) {
      puVar13 = (undefined1 *)0x0;
    }
    lVar4 = (longlong)puVar8 - (longlong)puVar13;
    local_c0 = (undefined8 *******)(puVar17 + -lVar4);
    local_78 = (longlong)pppppppuVar18 - (longlong)local_c0;
    local_88 = pppppppuVar19 + lVar4 * 4;
    local_90 = puVar8;
LAB_1400e0869:
    lVar15 = 0;
    if (local_c0 < pppppppuVar18) {
      lVar15 = local_78;
    }
    puVar8 = (undefined1 *)(lVar4 + (longlong)pppppppuVar18);
    if (local_c0 < pppppppuVar18) {
      puVar8 = puVar17;
    }
    lVar12 = lVar4;
    if (pppppppuVar18 == (undefined8 *******)0x0) {
      lVar12 = 0;
      puVar8 = (undefined1 *)0x0;
      lVar15 = 0;
    }
    pppppppuVar5 = pppppppuVar19 + lVar12 * 4;
    lVar12 = (longlong)puVar8 * 0x20 + lVar12 * -0x20;
    do {
      if (lVar12 == 0) {
        lVar15 = lVar15 << 5;
        pppppppuVar5 = pppppppuVar19;
        goto LAB_1400e08c2;
      }
      lVar12 = lVar12 + -0x20;
      pppppppuVar16 = pppppppuVar5 + 2;
      pppppppuVar5 = pppppppuVar5 + 4;
    } while (*pppppppuVar16 == (undefined8 ******)0x0);
    goto LAB_1400e08da;
  }
  if (pppppppuVar18 == (undefined8 *******)0x0) {
    lVar4 = 0;
    puVar17 = (undefined1 *)0x0;
    lVar15 = 0;
  }
  else {
    puVar8 = (undefined1 *)0x0;
    if (puVar17 <= (undefined1 *)param_2[2]) {
      puVar8 = puVar17;
    }
    lVar4 = (longlong)param_2[2] - (longlong)puVar8;
    lVar15 = (longlong)pppppppuVar18 - (longlong)(puVar17 + -lVar4);
    if (pppppppuVar18 < puVar17 + -lVar4 || lVar15 == 0) {
      puVar17 = (undefined1 *)((longlong)pppppppuVar18 + lVar4);
      lVar15 = 0;
    }
  }
  local_b8 = pppppppuVar19 + lVar4 * 4;
  local_b0 = pppppppuVar19 + (longlong)puVar17 * 4;
  local_a0 = pppppppuVar19 + lVar15 * 4;
  pppppppuStack_a8 = pppppppuVar19;
  uVar9 = FUN_1400e02a1();
LAB_1400e0a6a:
  FUN_1400e02ef(&local_e0,param_2,uVar9);
  cVar3 = (**(code **)(CONCAT44(uStack_dc,local_e0) + 0x18))(&uStack_c8);
  pppppppuVar19 = local_d0;
  pppppppuVar18 = pppppppuStack_d8;
  if (cVar3 == '\0') {
    local_b0 = (undefined8 *******)CONCAT44(uStack_dc,local_e0);
    pppppppuVar5 = local_b0;
    pppppppuStack_a8 = pppppppuStack_d8;
    local_a0 = local_d0;
    uStack_98 = uStack_c8;
    uStack_94 = uStack_c4;
    uVar10 = CONCAT44(uStack_c4,uStack_c8);
    if (local_d0 == (undefined8 *******)0x0) {
      local_58 = (undefined8 *******)0x0;
      pppppppuVar16 = (undefined8 *******)0x0;
    }
    else {
      FUN_140011686(&local_108,local_d0);
      local_58 = local_f8;
      pppppppuVar16 = pppppppuStack_100;
      pppppppuVar6 = local_108;
    }
    FUN_140469a10((undefined1 *)((longlong)pppppppuVar6 + (longlong)pppppppuVar16),pppppppuVar18,
                  pppppppuVar19);
    local_58 = (undefined8 *******)((longlong)local_58 - (longlong)pppppppuVar16);
    if (local_58 < pppppppuVar19) {
      local_60 = pppppppuVar19;
LAB_1400e0c36:
      FUN_14046b8c5();
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    pppppppuStack_100 = (undefined8 *******)((longlong)pppppppuVar16 + (longlong)pppppppuVar19);
    (*(code *)pppppppuVar5[4])(uVar10,pppppppuVar18,pppppppuVar19);
  }
  else {
    (**(code **)(CONCAT44(uStack_dc,local_e0) + 0x10))
              (&local_b0,CONCAT44(uStack_c4,uStack_c8),pppppppuStack_d8,local_d0);
    FUN_140011657(&local_108);
    uStack_f0 = CONCAT44(uStack_94,uStack_98);
    local_f8 = local_a0;
    pppppppuStack_100 = pppppppuStack_a8;
    local_108 = local_b0;
  }
LAB_1400e0b56:
  puVar2 = local_70;
  if ((uStack_f0 & 1) == 0) {
    local_70[1] = local_108;
    local_70[2] = pppppppuStack_100;
    local_70[3] = uStack_f0;
    *local_70 = &PTR_FUN_14054af80;
  }
  else {
    pppppppuVar19 = (undefined8 *******)(uStack_f0 >> 5);
    local_58 = (undefined8 *******)((longlong)local_108 - (longlong)pppppppuVar19);
    local_50 = (undefined1 *)((longlong)pppppppuStack_100 + (longlong)pppppppuVar19);
    local_60 = (undefined8 *******)((longlong)local_f8 + (longlong)pppppppuVar19);
    FUN_1400113c5(&local_e0);
    if (local_d0 < pppppppuVar19) {
      pppppppuStack_a8 = &local_48;
      local_48 = local_d0;
      local_b8 = &local_68;
      pppppppuVar18 = &local_b8;
      local_b0 = (undefined8 *******)&LAB_1402c8dda;
      local_a0 = (undefined8 *******)&LAB_1402c8dda;
      pcVar14 = &DAT_14054b998;
      ppuVar21 = &PTR_s____cargo_registry_src_index_crat_14054bcf8;
      local_68 = pppppppuVar19;
LAB_1400e0ca7:
      FUN_14046bfb0(pcVar14,pppppppuVar18,ppuVar21);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    puVar2[2] = (longlong)local_d0 - (longlong)pppppppuVar19;
    puVar2[3] = CONCAT44(uStack_c4,uStack_c8);
    *puVar2 = CONCAT44(uStack_dc,local_e0);
    puVar2[1] = (undefined1 *)((longlong)pppppppuStack_d8 + (longlong)pppppppuVar19);
  }
  return;
}


