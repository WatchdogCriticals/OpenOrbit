// FUN_140026ace @ 140026ace size=886

void FUN_140026ace(HWND param_1,UINT param_2,ulonglong param_3,LPARAM param_4)

{
  undefined1 auVar1 [16];
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined4 *puVar8;
  undefined8 *hObject;
  uint uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  bool bVar13;
  undefined4 uVar14;
  longlong *local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  int local_a8 [2];
  char *local_a0;
  ulonglong local_98;
  undefined8 *local_90 [2];
  undefined8 local_80 [3];
  undefined1 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (param_2 != 0x312) goto LAB_140026d95;
  uVar14 = FUN_140024b66(param_3 & 0xffffffff,0);
  local_80[0] = 0xffffffffffffffff;
  local_90[0] = (undefined8 *)0x0;
  local_68 = 0;
  if (DAT_1405cbc08 == 0) {
    uVar14 = FUN_140362230(&local_c8,
                           "RUST_MIN_STACK~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.54.1\\src\\runtime\\context\\current.rs"
                           ,0xe);
    if (local_c8 == (longlong *)0xffffffffffffffff) {
      uVar12 = 0x200000;
    }
    else {
      FUN_140014410(local_a8,local_c0,local_b8);
      if ((local_a8[0] == 1) || (local_98 == 0)) {
LAB_140026c49:
        uVar12 = 0x200000;
      }
      else {
        if (local_98 == 1) {
          cVar3 = *local_a0;
          if ((cVar3 == '+') || (cVar3 == '-')) goto LAB_140026c49;
        }
        else {
          cVar3 = *local_a0;
        }
        uVar11 = (ulonglong)(cVar3 == '+');
        if (0x10 < local_98 - uVar11) {
          uVar12 = 0;
          lVar4 = 0;
          while( true ) {
            if (lVar4 == local_98 + -uVar11) goto LAB_140026c4f;
            auVar1._8_8_ = 0;
            auVar1._0_8_ = uVar12;
            uVar5 = SUB168(auVar1 * ZEXT816(10),0);
            if (SUB168(auVar1 * ZEXT816(10),8) != 0) break;
            uVar9 = (byte)local_a0[lVar4 + uVar11] - 0x30;
            uVar12 = uVar5 + uVar9;
            if ((9 < uVar9) || (lVar4 = lVar4 + 1, CARRY8(uVar5,(ulonglong)uVar9))) break;
          }
          goto LAB_140026c49;
        }
        if (local_98 == uVar11) {
          uVar12 = 0;
        }
        else {
          uVar12 = 0;
          lVar4 = 0;
          do {
            if (9 < (byte)local_a0[lVar4 + uVar11] - 0x30) goto LAB_140026c49;
            uVar12 = (ulonglong)((byte)local_a0[lVar4 + uVar11] - 0x30) + uVar12 * 10;
            lVar4 = lVar4 + 1;
          } while (lVar4 != local_98 + -uVar11);
        }
      }
LAB_140026c4f:
      uVar14 = FUN_1400011d8(local_c8,local_c0,1,1);
    }
    DAT_1405cbc08 = uVar12 + 1;
  }
  else {
    uVar12 = DAT_1405cbc08 - 1;
  }
  lVar4 = DAT_1405c9a48;
  do {
    if (lVar4 == -1) {
      FUN_14047e7d0(uVar14,local_80);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    LOCK();
    bVar13 = lVar4 == DAT_1405c9a48;
    if (bVar13) {
      DAT_1405c9a48 = lVar4 + 1;
    }
    else {
      lVar4 = DAT_1405c9a48;
    }
    UNLOCK();
  } while (!bVar13);
  plVar6 = (longlong *)FUN_140365340();
  local_c8 = plVar6;
  FUN_140375780(&local_60);
  plVar7 = (longlong *)FUN_140361f10(0,0x30);
  if (plVar7 == (longlong *)0x0) {
    uVar10 = 0x30;
LAB_140026de0:
    FUN_14046a644(8,uVar10);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *plVar7 = 1;
  plVar7[1] = 1;
  plVar7[2] = 0;
  plVar7[3] = 0;
  LOCK();
  lVar4 = *plVar7;
  *plVar7 = *plVar7 + 1;
  UNLOCK();
  if (*plVar7 != 0 && SCARRY8(lVar4,1) == *plVar7 < 0) {
    puVar8 = (undefined4 *)FUN_140361f10(0,0x38);
    if (puVar8 == (undefined4 *)0x0) {
      uVar10 = 0x38;
      goto LAB_140026de0;
    }
    puVar8[4] = local_50;
    puVar8[5] = uStack_4c;
    puVar8[6] = uStack_48;
    puVar8[7] = uStack_44;
    *puVar8 = local_60;
    puVar8[1] = uStack_5c;
    puVar8[2] = uStack_58;
    puVar8[3] = uStack_54;
    *(longlong **)(puVar8 + 8) = plVar7;
    *(LPARAM *)(puVar8 + 10) = param_4;
    *(ulonglong *)(puVar8 + 0xc) = param_3;
    LOCK();
    lVar4 = *plVar6;
    *plVar6 = *plVar6 + 1;
    UNLOCK();
    if (*plVar6 != 0 && SCARRY8(lVar4,1) == *plVar6 < 0) {
      hObject = (undefined8 *)FUN_140361f10(0,0x18);
      if (hObject != (undefined8 *)0x0) {
        *hObject = plVar6;
        hObject[1] = puVar8;
        hObject[2] = &PTR_FUN_1404bf4d0;
        uVar12 = FUN_140364a40(uVar12);
        if ((uVar12 & 1) != 0) {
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
          local_90[0] = hObject;
          FUN_14046c2c0("failed to spawn thread",0x16,local_90,&PTR_LAB_1404bf4f0,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_14055be78);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        CloseHandle(hObject);
        LOCK();
        *plVar6 = *plVar6 + -1;
        UNLOCK();
        if (*plVar6 == 0) {
          FUN_140362120(plVar6);
        }
        LOCK();
        *plVar7 = *plVar7 + -1;
        UNLOCK();
        if (*plVar7 == 0) {
          FUN_140375e70(plVar7);
        }
LAB_140026d95:
        DefWindowProcW(param_1,param_2,param_3,param_4);
        return;
      }
      FUN_14046a644(8,0x18);
    }
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


