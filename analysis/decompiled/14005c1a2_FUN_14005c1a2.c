// FUN_14005c1a2 @ 14005c1a2 size=862

void FUN_14005c1a2(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 **ppuVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  bool bVar16;
  undefined4 in_XMM0_Da;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  longlong *local_e0;
  char *local_d8;
  ulonglong local_d0;
  undefined8 *local_c8 [4];
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_68;
  undefined8 local_58 [3];
  undefined1 local_40;
  
  local_58[0] = 0xffffffffffffffff;
  local_68 = 0;
  local_40 = 0;
  if (DAT_1405cbc08 == 0) {
    in_XMM0_Da = FUN_140362230(&local_100,
                               "RUST_MIN_STACK~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.54.1\\src\\runtime\\context\\current.rs"
                               ,0xe);
    lVar10 = CONCAT44(uStack_fc,local_100);
    if (lVar10 == -1) {
      uVar15 = 0x200000;
    }
    else {
      uVar12 = CONCAT44(uStack_f4,uStack_f8);
      FUN_140014410(&local_e0,uVar12,CONCAT44(uStack_ec,local_f0));
      if (((int)local_e0 == 1) || (local_d0 == 0)) {
LAB_14005c308:
        uVar15 = 0x200000;
      }
      else {
        if (local_d0 == 1) {
          cVar3 = *local_d8;
          if ((cVar3 == '+') || (cVar3 == '-')) goto LAB_14005c308;
        }
        else {
          cVar3 = *local_d8;
        }
        uVar14 = (ulonglong)(cVar3 == '+');
        if (0x10 < local_d0 - uVar14) {
          uVar15 = 0;
          lVar4 = 0;
          while( true ) {
            if (lVar4 == local_d0 + -uVar14) goto LAB_14005c30e;
            auVar1._8_8_ = 0;
            auVar1._0_8_ = uVar15;
            uVar5 = SUB168(auVar1 * ZEXT816(10),0);
            if (SUB168(auVar1 * ZEXT816(10),8) != 0) break;
            uVar11 = (byte)local_d8[lVar4 + uVar14] - 0x30;
            uVar15 = uVar5 + uVar11;
            if ((9 < uVar11) || (lVar4 = lVar4 + 1, CARRY8(uVar5,(ulonglong)uVar11))) break;
          }
          goto LAB_14005c308;
        }
        if (local_d0 == uVar14) {
          uVar15 = 0;
        }
        else {
          uVar15 = 0;
          lVar4 = 0;
          do {
            if (9 < (byte)local_d8[lVar4 + uVar14] - 0x30) goto LAB_14005c308;
            uVar15 = (ulonglong)((byte)local_d8[lVar4 + uVar14] - 0x30) + uVar15 * 10;
            lVar4 = lVar4 + 1;
          } while (lVar4 != local_d0 + -uVar14);
        }
      }
LAB_14005c30e:
      in_XMM0_Da = FUN_1400011d8(lVar10,uVar12,1,1);
    }
    DAT_1405cbc08 = uVar15 + 1;
  }
  else {
    uVar15 = DAT_1405cbc08 - 1;
  }
  lVar10 = DAT_1405c9a48;
  do {
    if (lVar10 == -1) {
      FUN_14047e7d0(in_XMM0_Da,local_58);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    LOCK();
    bVar16 = lVar10 == DAT_1405c9a48;
    if (bVar16) {
      DAT_1405c9a48 = lVar10 + 1;
    }
    else {
      lVar10 = DAT_1405c9a48;
    }
    UNLOCK();
  } while (!bVar16);
  plVar6 = (longlong *)FUN_140365340();
  local_e0 = plVar6;
  FUN_140375780(&local_100);
  plVar7 = (longlong *)FUN_140361f10(0,0x30);
  if (plVar7 == (longlong *)0x0) {
    uVar12 = 0x30;
LAB_14005c49d:
    FUN_14046a644(8,uVar12);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *plVar7 = 1;
  plVar7[1] = 1;
  plVar7[2] = 0;
  plVar7[3] = 0;
  LOCK();
  lVar10 = *plVar7;
  *plVar7 = *plVar7 + 1;
  UNLOCK();
  if (*plVar7 != 0 && SCARRY8(lVar10,1) == *plVar7 < 0) {
    local_98 = param_2[6];
    local_c8[0] = (undefined8 *)*param_2;
    local_c8[1] = (undefined8 *)param_2[1];
    local_c8[2] = (undefined8 *)param_2[2];
    local_c8[3] = (undefined8 *)param_2[3];
    local_a8 = *(undefined4 *)(param_2 + 4);
    uStack_a4 = *(undefined4 *)((longlong)param_2 + 0x24);
    uStack_a0 = *(undefined4 *)(param_2 + 5);
    uStack_9c = *(undefined4 *)((longlong)param_2 + 0x2c);
    local_90 = local_100;
    uStack_8c = uStack_fc;
    uStack_88 = uStack_f8;
    uStack_84 = uStack_f4;
    local_80 = local_f0;
    uStack_7c = uStack_ec;
    uStack_78 = uStack_e8;
    uStack_74 = uStack_e4;
    puVar8 = (undefined8 *)FUN_140361f10(0,0x60);
    if (puVar8 == (undefined8 *)0x0) {
      uVar12 = 0x60;
      goto LAB_14005c49d;
    }
    ppuVar13 = local_c8;
    puVar9 = puVar8;
    for (lVar10 = 0xb; lVar10 != 0; lVar10 = lVar10 + -1) {
      *puVar9 = *ppuVar13;
      ppuVar13 = ppuVar13 + 1;
      puVar9 = puVar9 + 1;
    }
    puVar8[0xb] = plVar7;
    LOCK();
    lVar10 = *plVar6;
    *plVar6 = *plVar6 + 1;
    UNLOCK();
    if (*plVar6 != 0 && SCARRY8(lVar10,1) == *plVar6 < 0) {
      puVar9 = (undefined8 *)FUN_140361f10(0,0x18);
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = plVar6;
        puVar9[1] = puVar8;
        puVar9[2] = &PTR_FUN_1404e16a8;
        uVar15 = FUN_140364a40(uVar15);
        if ((uVar15 & 1) == 0) {
          *param_1 = plVar6;
          param_1[1] = plVar7;
          param_1[2] = puVar9;
          return;
        }
        LOCK();
        *plVar7 = *plVar7 + -1;
        UNLOCK();
        if (*plVar7 == 0) {
          FUN_14005651f(plVar7);
        }
        LOCK();
        *plVar6 = *plVar6 + -1;
        UNLOCK();
        if (*plVar6 == 0) {
          FUN_140362120(plVar6);
        }
        local_c8[0] = puVar9;
        FUN_14046c2c0("failed to spawn thread",0x16,local_c8,&PTR_LAB_1404e1730,
                      &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055be78);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      FUN_14046a644(8,0x18);
    }
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


