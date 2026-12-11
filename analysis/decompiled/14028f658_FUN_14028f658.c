// FUN_14028f658 @ 14028f658 size=836

void FUN_14028f658(undefined8 *param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  bool bVar14;
  undefined4 in_XMM0_Da;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  longlong *local_138;
  char *local_130;
  ulonglong local_128;
  undefined8 local_120;
  undefined8 local_110 [3];
  undefined1 local_f8;
  undefined8 *local_f0 [20];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  local_110[0] = 0xffffffffffffffff;
  local_120 = 0;
  local_f8 = 0;
  if (DAT_1405cbc08 == 0) {
    in_XMM0_Da = FUN_140362230(&local_158,
                               "RUST_MIN_STACK~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.54.1\\src\\runtime\\context\\current.rs"
                               ,0xe);
    lVar8 = CONCAT44(uStack_154,local_158);
    if (lVar8 == -1) {
      uVar12 = 0x200000;
    }
    else {
      uVar11 = CONCAT44(uStack_14c,uStack_150);
      FUN_140014410(&local_138,uVar11,CONCAT44(uStack_144,local_148));
      if (((int)local_138 == 1) || (local_128 == 0)) {
LAB_14028f7b2:
        uVar12 = 0x200000;
      }
      else {
        if (local_128 == 1) {
          cVar3 = *local_130;
          if ((cVar3 == '+') || (cVar3 == '-')) goto LAB_14028f7b2;
        }
        else {
          cVar3 = *local_130;
        }
        uVar13 = (ulonglong)(cVar3 == '+');
        if (0x10 < local_128 - uVar13) {
          uVar12 = 0;
          lVar4 = 0;
          while( true ) {
            if (lVar4 == local_128 + -uVar13) goto LAB_14028f7b7;
            auVar1._8_8_ = 0;
            auVar1._0_8_ = uVar12;
            uVar5 = SUB168(auVar1 * ZEXT816(10),0);
            if (SUB168(auVar1 * ZEXT816(10),8) != 0) break;
            uVar10 = (byte)local_130[lVar4 + uVar13] - 0x30;
            uVar12 = uVar5 + uVar10;
            if ((9 < uVar10) || (lVar4 = lVar4 + 1, CARRY8(uVar5,(ulonglong)uVar10))) break;
          }
          goto LAB_14028f7b2;
        }
        if (local_128 == uVar13) {
          uVar12 = 0;
        }
        else {
          uVar12 = 0;
          lVar4 = 0;
          do {
            if (9 < (byte)local_130[lVar4 + uVar13] - 0x30) goto LAB_14028f7b2;
            uVar12 = (ulonglong)((byte)local_130[lVar4 + uVar13] - 0x30) + uVar12 * 10;
            lVar4 = lVar4 + 1;
          } while (lVar4 != local_128 + -uVar13);
        }
      }
LAB_14028f7b7:
      in_XMM0_Da = FUN_1400011d8(lVar8,uVar11,1,1);
    }
    DAT_1405cbc08 = uVar12 + 1;
  }
  else {
    uVar12 = DAT_1405cbc08 - 1;
  }
  lVar8 = DAT_1405c9a48;
  do {
    if (lVar8 == -1) {
      FUN_14047e7d0(in_XMM0_Da,local_110);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    LOCK();
    bVar14 = lVar8 == DAT_1405c9a48;
    if (bVar14) {
      DAT_1405c9a48 = lVar8 + 1;
    }
    else {
      lVar8 = DAT_1405c9a48;
    }
    UNLOCK();
  } while (!bVar14);
  plVar6 = (longlong *)FUN_140365340();
  local_138 = plVar6;
  FUN_140375780(&local_158);
  plVar7 = (longlong *)FUN_140361f10(0,0x30);
  if (plVar7 == (longlong *)0x0) {
    uVar11 = 0x30;
LAB_14028f937:
    FUN_14046a644(8,uVar11);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *plVar7 = 1;
  plVar7[1] = 1;
  plVar7[2] = 0;
  plVar7[3] = 0;
  LOCK();
  lVar8 = *plVar7;
  *plVar7 = *plVar7 + 1;
  UNLOCK();
  if (*plVar7 != 0 && SCARRY8(lVar8,1) == *plVar7 < 0) {
    FUN_140469a10(local_f0,param_2,0xa0);
    local_50 = local_158;
    uStack_4c = uStack_154;
    uStack_48 = uStack_150;
    uStack_44 = uStack_14c;
    local_40 = local_148;
    uStack_3c = uStack_144;
    uStack_38 = uStack_140;
    uStack_34 = uStack_13c;
    lVar8 = FUN_140361f10(0,200);
    if (lVar8 == 0) {
      uVar11 = 200;
      goto LAB_14028f937;
    }
    FUN_140469a10(lVar8,local_f0,0xc0);
    *(longlong **)(lVar8 + 0xc0) = plVar7;
    LOCK();
    lVar4 = *plVar6;
    *plVar6 = *plVar6 + 1;
    UNLOCK();
    if (*plVar6 != 0 && SCARRY8(lVar4,1) == *plVar6 < 0) {
      puVar9 = (undefined8 *)FUN_140361f10(0,0x18);
      if (puVar9 != (undefined8 *)0x0) {
        *puVar9 = plVar6;
        puVar9[1] = lVar8;
        puVar9[2] = &PTR_FUN_1404e7948;
        uVar12 = FUN_140364a40(uVar12);
        if ((uVar12 & 1) == 0) {
          *param_1 = plVar6;
          param_1[1] = plVar7;
          param_1[2] = puVar9;
          return;
        }
        LOCK();
        *plVar7 = *plVar7 + -1;
        UNLOCK();
        if (*plVar7 == 0) {
          FUN_140375e70(plVar7);
        }
        LOCK();
        *plVar6 = *plVar6 + -1;
        UNLOCK();
        if (*plVar6 == 0) {
          FUN_140362120(plVar6);
        }
        local_f0[0] = puVar9;
        FUN_14046c2c0("failed to spawn thread",0x16,local_f0,&PTR_LAB_14053e788,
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


