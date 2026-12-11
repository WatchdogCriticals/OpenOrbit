// FUN_1400caa82 @ 1400caa82 size=844

void FUN_1400caa82(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  bool bVar15;
  undefined4 in_XMM0_Da;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  longlong *local_b0;
  char *local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 local_48 [3];
  undefined1 local_30;
  
  local_48[0] = 0xffffffffffffffff;
  local_58 = 0;
  local_30 = 0;
  if (DAT_1405cbc08 == 0) {
    in_XMM0_Da = FUN_140362230(&local_d0,
                               "RUST_MIN_STACK~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.54.1\\src\\runtime\\context\\current.rs"
                               ,0xe);
    lVar6 = CONCAT44(uStack_cc,local_d0);
    if (lVar6 == -1) {
      uVar13 = 0x200000;
    }
    else {
      uVar12 = CONCAT44(uStack_c4,uStack_c8);
      FUN_140014410(&local_b0,uVar12,CONCAT44(uStack_bc,local_c0));
      if (((int)local_b0 == 1) || (local_a0 == 0)) {
LAB_1400cabe0:
        uVar13 = 0x200000;
      }
      else {
        if (local_a0 == 1) {
          cVar3 = *local_a8;
          if ((cVar3 == '+') || (cVar3 == '-')) goto LAB_1400cabe0;
        }
        else {
          cVar3 = *local_a8;
        }
        uVar14 = (ulonglong)(cVar3 == '+');
        if (0x10 < local_a0 - uVar14) {
          uVar13 = 0;
          lVar4 = 0;
          while( true ) {
            if (lVar4 == local_a0 + -uVar14) goto LAB_1400cabe5;
            auVar1._8_8_ = 0;
            auVar1._0_8_ = uVar13;
            uVar5 = SUB168(auVar1 * ZEXT816(10),0);
            if (SUB168(auVar1 * ZEXT816(10),8) != 0) break;
            uVar11 = (byte)local_a8[lVar4 + uVar14] - 0x30;
            uVar13 = uVar5 + uVar11;
            if ((9 < uVar11) || (lVar4 = lVar4 + 1, CARRY8(uVar5,(ulonglong)uVar11))) break;
          }
          goto LAB_1400cabe0;
        }
        if (local_a0 == uVar14) {
          uVar13 = 0;
        }
        else {
          uVar13 = 0;
          lVar4 = 0;
          do {
            if (9 < (byte)local_a8[lVar4 + uVar14] - 0x30) goto LAB_1400cabe0;
            uVar13 = (ulonglong)((byte)local_a8[lVar4 + uVar14] - 0x30) + uVar13 * 10;
            lVar4 = lVar4 + 1;
          } while (lVar4 != local_a0 + -uVar14);
        }
      }
LAB_1400cabe5:
      in_XMM0_Da = FUN_1400011d8(lVar6,uVar12,1,1);
    }
    DAT_1405cbc08 = uVar13 + 1;
  }
  else {
    uVar13 = DAT_1405cbc08 - 1;
  }
  lVar6 = DAT_1405c9a48;
  do {
    if (lVar6 == -1) {
      FUN_14047e7d0(in_XMM0_Da,local_48);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    LOCK();
    bVar15 = lVar6 == DAT_1405c9a48;
    if (bVar15) {
      DAT_1405c9a48 = lVar6 + 1;
    }
    else {
      lVar6 = DAT_1405c9a48;
    }
    UNLOCK();
  } while (!bVar15);
  plVar7 = (longlong *)FUN_140365340();
  local_b0 = plVar7;
  FUN_140375780(&local_d0);
  plVar8 = (longlong *)FUN_140361f10(0,0x30);
  if (plVar8 == (longlong *)0x0) {
    uVar12 = 0x30;
LAB_1400cad6c:
    FUN_14046a644(8,uVar12);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *plVar8 = 1;
  plVar8[1] = 1;
  plVar8[2] = 0;
  plVar8[3] = 0;
  LOCK();
  lVar6 = *plVar8;
  *plVar8 = *plVar8 + 1;
  UNLOCK();
  if (*plVar8 != 0 && SCARRY8(lVar6,1) == *plVar8 < 0) {
    local_98 = (undefined8 *)*param_2;
    uStack_90 = param_2[1];
    local_88 = param_2[2];
    uStack_80 = param_2[3];
    local_78 = local_d0;
    uStack_74 = uStack_cc;
    uStack_70 = uStack_c8;
    uStack_6c = uStack_c4;
    local_68 = local_c0;
    uStack_64 = uStack_bc;
    uStack_60 = uStack_b8;
    uStack_5c = uStack_b4;
    puVar9 = (undefined4 *)FUN_140361f10(0,0x48);
    if (puVar9 == (undefined4 *)0x0) {
      uVar12 = 0x48;
      goto LAB_1400cad6c;
    }
    puVar9[0xc] = local_68;
    puVar9[0xd] = uStack_64;
    puVar9[0xe] = uStack_60;
    puVar9[0xf] = uStack_5c;
    puVar9[8] = local_78;
    puVar9[9] = uStack_74;
    puVar9[10] = uStack_70;
    puVar9[0xb] = uStack_6c;
    puVar9[4] = (undefined4)local_88;
    puVar9[5] = local_88._4_4_;
    puVar9[6] = (undefined4)uStack_80;
    puVar9[7] = uStack_80._4_4_;
    *puVar9 = (undefined4)local_98;
    puVar9[1] = local_98._4_4_;
    puVar9[2] = (undefined4)uStack_90;
    puVar9[3] = uStack_90._4_4_;
    *(longlong **)(puVar9 + 0x10) = plVar8;
    LOCK();
    lVar6 = *plVar7;
    *plVar7 = *plVar7 + 1;
    UNLOCK();
    if (*plVar7 != 0 && SCARRY8(lVar6,1) == *plVar7 < 0) {
      puVar10 = (undefined8 *)FUN_140361f10(0,0x18);
      if (puVar10 != (undefined8 *)0x0) {
        *puVar10 = plVar7;
        puVar10[1] = puVar9;
        puVar10[2] = &PTR_FUN_1404e7a08;
        uVar13 = FUN_140364a40(uVar13);
        if ((uVar13 & 1) == 0) {
          *param_1 = plVar7;
          param_1[1] = plVar8;
          param_1[2] = puVar10;
          return;
        }
        LOCK();
        *plVar8 = *plVar8 + -1;
        UNLOCK();
        if (*plVar8 == 0) {
          FUN_140375e70(plVar8);
        }
        LOCK();
        *plVar7 = *plVar7 + -1;
        UNLOCK();
        if (*plVar7 == 0) {
          FUN_140362120(plVar7);
        }
        local_98 = puVar10;
        FUN_14046c2c0("failed to spawn thread",0x16,&local_98,&PTR_LAB_14053e788,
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


