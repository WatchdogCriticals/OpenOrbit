// FUN_140354af1 @ 140354af1 size=1178

void FUN_140354af1(undefined8 *param_1)

{
  undefined2 *puVar1;
  undefined1 auVar2 [16];
  code *pcVar3;
  char cVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  longlong *hObject;
  undefined8 uVar11;
  uint uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  bool bVar16;
  undefined4 uVar17;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  longlong *local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined1 local_88;
  int local_80 [2];
  char *local_78;
  ulonglong local_70;
  char local_68 [8];
  ulonglong local_60;
  undefined1 local_58 [24];
  char local_40;
  
  puVar1 = *(undefined2 **)*param_1;
  *(undefined8 *)*param_1 = 0;
  if (puVar1 == (undefined2 *)0x0) {
    FUN_14046c1e0(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575be8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  uVar5 = FUN_140361f10(0,0x280);
  if (uVar5 == 0) {
    uVar11 = 0x80;
    uVar13 = 0x200;
    goto LAB_140354f0c;
  }
  uVar14 = uVar5 & 0xffffffffffffff80;
  *(ulonglong *)(uVar14 + 0x78) = uVar5;
  *(undefined2 *)(uVar14 + 0x180) = 0;
  *(undefined8 *)(uVar14 + 0x188) = 0;
  *(undefined8 *)(uVar14 + 0x80) = 0;
  *(undefined8 *)(uVar14 + 0x88) = 0;
  *(undefined8 *)(uVar14 + 0x100) = 0;
  *(undefined8 *)(uVar14 + 0x108) = 0;
  *(undefined8 *)(uVar14 + 400) = 8;
  *(undefined8 *)(uVar14 + 0x198) = 0;
  *(undefined8 *)(uVar14 + 0x1a0) = 0;
  *(undefined8 *)(uVar14 + 0x1a8) = 8;
  *(undefined8 *)(uVar14 + 0x1b0) = 0;
  *(undefined1 *)(uVar14 + 0x1b8) = 1;
  *(undefined8 *)(uVar14 + 0x200) = 1;
  *(undefined8 *)(uVar14 + 0x208) = 1;
  *(undefined1 *)(uVar14 + 0x210) = 0;
  local_a0 = 0xffffffffffffffff;
  local_b0 = (longlong *)0x0;
  local_88 = 0;
  uStack_c8 = (char *)FUN_140361f10(0,0x1d);
  if (uStack_c8 == (char *)0x0) {
    FUN_14046a627(1,0x1d);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  builtin_strncpy(uStack_c8,"softbuffer_0.4.8_dc_allocator",0x1d);
  local_d0 = 0x1d;
  local_c0 = 0x1d;
  uVar17 = FUN_1403649d0(local_68,&local_b0);
  if (local_68[0] == '\0') {
    if (DAT_1405cbc08 == 0) {
      uVar17 = FUN_140362230(&local_b0,
                             "RUST_MIN_STACK~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tokio-1.54.1\\src\\runtime\\context\\current.rs"
                             ,0xe);
      plVar8 = local_b0;
      if (local_b0 == (longlong *)0xffffffffffffffff) {
        uVar5 = 0x200000;
      }
      else {
        FUN_140014410(local_80,local_a8,local_a0);
        if ((local_80[0] == 1) || (local_70 == 0)) {
LAB_140354d48:
          uVar5 = 0x200000;
        }
        else {
          if (local_70 == 1) {
            cVar4 = *local_78;
            if ((cVar4 == '+') || (cVar4 == '-')) goto LAB_140354d48;
          }
          else {
            cVar4 = *local_78;
          }
          uVar15 = (ulonglong)(cVar4 == '+');
          if (0x10 < local_70 - uVar15) {
            uVar5 = 0;
            lVar6 = 0;
            while( true ) {
              if (lVar6 == local_70 + -uVar15) goto LAB_140354d4d;
              auVar2._8_8_ = 0;
              auVar2._0_8_ = uVar5;
              uVar7 = SUB168(auVar2 * ZEXT816(10),0);
              if (SUB168(auVar2 * ZEXT816(10),8) != 0) break;
              uVar12 = (byte)local_78[lVar6 + uVar15] - 0x30;
              uVar5 = uVar7 + uVar12;
              if ((9 < uVar12) || (lVar6 = lVar6 + 1, CARRY8(uVar7,(ulonglong)uVar12))) break;
            }
            goto LAB_140354d48;
          }
          if (local_70 == uVar15) {
            uVar5 = 0;
          }
          else {
            uVar5 = 0;
            lVar6 = 0;
            do {
              if (9 < (byte)local_78[lVar6 + uVar15] - 0x30) goto LAB_140354d48;
              uVar5 = (ulonglong)((byte)local_78[lVar6 + uVar15] - 0x30) + uVar5 * 10;
              lVar6 = lVar6 + 1;
            } while (lVar6 != local_70 + -uVar15);
          }
        }
LAB_140354d4d:
        uVar17 = FUN_1400011d8(plVar8,local_a8,1,1);
      }
      DAT_1405cbc08 = uVar5 + 1;
    }
    else {
      uVar5 = DAT_1405cbc08 - 1;
    }
  }
  else {
    uVar5 = local_60;
  }
  lVar6 = DAT_1405c9a48;
  do {
    if (lVar6 == -1) {
      FUN_14047e7d0(uVar17,local_58);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    LOCK();
    bVar16 = lVar6 == DAT_1405c9a48;
    if (bVar16) {
      DAT_1405c9a48 = lVar6 + 1;
    }
    else {
      lVar6 = DAT_1405c9a48;
    }
    UNLOCK();
  } while (!bVar16);
  plVar8 = (longlong *)FUN_140365340();
  local_b0 = plVar8;
  if (local_40 == '\0') {
    FUN_140375780(&local_d0,&local_b0);
  }
  else {
    local_d0 = 0;
    uStack_c8 = &DAT_00000008;
    local_c0 = 0;
    uStack_b8 = 0;
  }
  plVar9 = (longlong *)FUN_140361f10(0,0x30);
  if (plVar9 == (longlong *)0x0) {
    uVar11 = 8;
    uVar13 = 0x30;
LAB_140354f0c:
    FUN_14046a644(uVar11,uVar13);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *plVar9 = 1;
  plVar9[1] = 1;
  plVar9[2] = 0;
  plVar9[3] = 0;
  LOCK();
  lVar6 = *plVar9;
  *plVar9 = *plVar9 + 1;
  UNLOCK();
  if (*plVar9 != 0 && SCARRY8(lVar6,1) == *plVar9 < 0) {
    puVar10 = (undefined8 *)FUN_140361f10(0,0x38);
    if (puVar10 == (undefined8 *)0x0) {
      uVar11 = 8;
      uVar13 = 0x38;
      goto LAB_140354f0c;
    }
    *puVar10 = 1;
    puVar10[1] = uVar14 + 0x80;
    *(undefined4 *)(puVar10 + 2) = (undefined4)local_d0;
    *(undefined4 *)((longlong)puVar10 + 0x14) = local_d0._4_4_;
    *(undefined4 *)(puVar10 + 3) = (undefined4)uStack_c8;
    *(undefined4 *)((longlong)puVar10 + 0x1c) = uStack_c8._4_4_;
    *(undefined4 *)(puVar10 + 4) = (undefined4)local_c0;
    *(undefined4 *)((longlong)puVar10 + 0x24) = local_c0._4_4_;
    *(undefined4 *)(puVar10 + 5) = (undefined4)uStack_b8;
    *(undefined4 *)((longlong)puVar10 + 0x2c) = uStack_b8._4_4_;
    puVar10[6] = plVar9;
    LOCK();
    lVar6 = *plVar8;
    *plVar8 = *plVar8 + 1;
    UNLOCK();
    if (*plVar8 != 0 && SCARRY8(lVar6,1) == *plVar8 < 0) {
      hObject = (longlong *)FUN_140361f10(0,0x18);
      if (hObject != (longlong *)0x0) {
        *hObject = (longlong)plVar8;
        hObject[1] = (longlong)puVar10;
        hObject[2] = (longlong)&PTR_FUN_140559498;
        uVar5 = FUN_140364a40(uVar5);
        if ((uVar5 & 1) == 0) {
          CloseHandle(hObject);
          LOCK();
          *plVar8 = *plVar8 + -1;
          UNLOCK();
          if (*plVar8 == 0) {
            FUN_140362120(plVar8);
          }
          LOCK();
          *plVar9 = *plVar9 + -1;
          UNLOCK();
          if (*plVar9 == 0) {
            FUN_140375e70(plVar9);
          }
          *puVar1 = 0;
          *(undefined8 *)(puVar1 + 4) = 1;
          *(ulonglong *)(puVar1 + 8) = uVar14 + 0x80;
          return;
        }
        LOCK();
        *plVar9 = *plVar9 + -1;
        UNLOCK();
        if (*plVar9 == 0) {
          FUN_140375e70(plVar9);
        }
        LOCK();
        *plVar8 = *plVar8 + -1;
        UNLOCK();
        if (*plVar8 == 0) {
          FUN_140362120(plVar8);
        }
        local_b0 = hObject;
        FUN_14046c2c0("failed to spawn the DC allocator thread",0x27,&local_b0,&PTR_LAB_140559608,
                      &PTR_s____cargo_registry_src_index_crat_1405595c0);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      FUN_14046a644(8,0x18);
    }
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


