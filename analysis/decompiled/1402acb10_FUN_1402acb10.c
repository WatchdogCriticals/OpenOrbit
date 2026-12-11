// FUN_1402acb10 @ 1402acb10 size=1011

void FUN_1402acb10(undefined8 *param_1,longlong *param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined8 ***pppuVar5;
  char *pcVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 ***pppuVar10;
  undefined *puVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined8 ***local_f8;
  undefined8 *local_f0;
  undefined8 ***local_e8;
  undefined8 **local_d8;
  undefined8 uStack_d0;
  char *local_c8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 ***local_a8;
  code *local_a0;
  undefined8 ***local_98;
  undefined8 *local_90;
  undefined8 ***local_80;
  longlong lStack_78;
  undefined8 ***local_70;
  undefined8 **local_68;
  undefined8 uStack_60;
  char *local_58;
  undefined8 local_50;
  undefined *local_48;
  
  puVar3 = (undefined8 *)param_2[2];
  local_80 = (undefined8 ***)*puVar3;
  lStack_78 = puVar3[1];
  local_f8 = (undefined8 ***)CONCAT44(local_f8._4_4_,*(undefined4 *)(puVar3 + 2));
  uStack_b0 = (undefined8 *)&LAB_1402fc805;
  local_a0 = FUN_140016d90;
  local_b8 = &local_80;
  local_a8 = &local_f8;
  FUN_140004220(&local_68,&DAT_140548a30);
  if (local_68 == (undefined8 **)0xffffffffffffffff) {
    local_d8 = (undefined8 **)0x0;
    uStack_d0 = 1;
    local_c8 = (char *)0x0;
  }
  else {
    local_c8 = local_58;
    local_d8 = local_68;
    uStack_d0 = uStack_60;
  }
  puVar3 = (undefined8 *)*param_2;
  pcVar1 = *(code **)(param_2[1] + 0x18);
  (*pcVar1)(&local_b8,puVar3);
  auVar12[0] = -((char)local_b8 == '\\');
  auVar12[1] = -(local_b8._1_1_ == -10);
  auVar12[2] = -(local_b8._2_1_ == -0x17);
  auVar12[3] = -(local_b8._3_1_ == '_');
  auVar12[4] = -(local_b8._4_1_ == -0x24);
  auVar12[5] = -(local_b8._5_1_ == '\x02');
  auVar12[6] = -(local_b8._6_1_ == -10);
  auVar12[7] = -(local_b8._7_1_ == -0x47);
  auVar12[8] = -((char)uStack_b0 == -0xf);
  auVar12[9] = -(uStack_b0._1_1_ == -0x3f);
  auVar12[10] = -(uStack_b0._2_1_ == 'p');
  auVar12[0xb] = -(uStack_b0._3_1_ == 'l');
  auVar12[0xc] = -(uStack_b0._4_1_ == -0xe);
  auVar12[0xd] = -(uStack_b0._5_1_ == 'a');
  auVar12[0xe] = -(uStack_b0._6_1_ == -0x3f);
  auVar12[0xf] = -(uStack_b0._7_1_ == '$');
  if ((ushort)((ushort)(SUB161(auVar12 >> 7,0) & 1) | (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar12 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar12 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar12 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar12 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar12 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar12 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar12 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar12 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar12 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar12 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar12 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar12 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe | (ushort)(auVar12[0xf] >> 7) << 0xf)
      == 0xffff) {
    pppuVar10 = (undefined8 ***)puVar3[1];
    if ((longlong)pppuVar10 < 0) {
      uVar7 = 0;
      goto LAB_1402acd3e;
    }
    if (pppuVar10 == (undefined8 ***)0x0) {
      puVar3 = (undefined8 *)0x1;
      local_b8 = (undefined8 ***)0x0;
    }
    else {
      uVar7 = *puVar3;
      puVar3 = (undefined8 *)FUN_140361f10(0,pppuVar10);
      if (puVar3 == (undefined8 *)0x0) {
        uVar7 = 1;
        goto LAB_1402acd3e;
      }
      FUN_140469a10(puVar3,uVar7,pppuVar10);
      local_b8 = pppuVar10;
    }
    uStack_b0 = puVar3;
    local_a8 = pppuVar10;
LAB_1402acca2:
    local_e8 = local_a8;
    local_f8 = local_b8;
    local_f0 = uStack_b0;
  }
  else {
    (*pcVar1)(&local_b8,puVar3);
    auVar13[0] = -((char)local_b8 == 'A');
    auVar13[1] = -(local_b8._1_1_ == ' ');
    auVar13[2] = -(local_b8._2_1_ == 'Z');
    auVar13[3] = -(local_b8._3_1_ == -0x14);
    auVar13[4] = -(local_b8._4_1_ == -10);
    auVar13[5] = -(local_b8._5_1_ == '\b');
    auVar13[6] = -(local_b8._6_1_ == '\x1f');
    auVar13[7] = -(local_b8._7_1_ == '#');
    auVar13[8] = -((char)uStack_b0 == -0x5b);
    auVar13[9] = -(uStack_b0._1_1_ == -0x65);
    auVar13[10] = -(uStack_b0._2_1_ == 'O');
    auVar13[0xb] = -(uStack_b0._3_1_ == -0x32);
    auVar13[0xc] = -(uStack_b0._4_1_ == -0x77);
    auVar13[0xd] = -(uStack_b0._5_1_ == 'l');
    auVar13[0xe] = -(uStack_b0._6_1_ == '#');
    auVar13[0xf] = -(uStack_b0._7_1_ == '`');
    if ((ushort)((ushort)(SUB161(auVar13 >> 7,0) & 1) | (ushort)(SUB161(auVar13 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar13 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar13 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar13 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar13 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar13 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar13 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar13 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar13 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar13 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar13 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar13 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar13 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar13 >> 0x77,0) & 1) << 0xe | (ushort)(auVar13[0xf] >> 7) << 0xf
                ) == 0xffff) {
      FUN_140004610(&local_b8,puVar3[1],puVar3[2]);
      if (local_b8 != (undefined8 ***)0xffffffffffffffff) goto LAB_1402acca2;
    }
    else {
      local_b8 = (undefined8 ***)0xffffffffffffffff;
    }
    local_f8 = (undefined8 ***)0x0;
    local_f0 = (undefined8 *)0x1;
    local_e8 = (undefined8 ***)0x0;
  }
  uVar2 = *(ulonglong *)
           (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x120);
  if (uVar2 < 3) {
    plVar8 = (longlong *)FUN_14047eff0(uVar2);
  }
  else {
    LOCK();
    plVar8 = (longlong *)(uVar2 - 0x10);
    lVar9 = *plVar8;
    *plVar8 = *plVar8 + 1;
    UNLOCK();
    if (*plVar8 == 0 || SCARRY8(lVar9,1) != *plVar8 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    plVar8 = (longlong *)(uVar2 - 0x10);
  }
  puVar4 = (undefined *)plVar8[3];
  if (puVar4 == (undefined *)0x0) {
    if (DAT_1405c9a38 != 0) {
      puVar4 = (undefined *)0x0;
      if (DAT_1405c9a38 == plVar8[2]) {
        puVar4 = &DAT_140559da8;
      }
      pppuVar5 = (undefined8 ***)&DAT_00000004;
      goto LAB_1402acd27;
    }
    pppuVar10 = (undefined8 ***)&DAT_00000007;
    puVar11 = &DAT_1404f7d23;
  }
  else {
    pppuVar5 = (undefined8 ***)(plVar8[4] + -1);
LAB_1402acd27:
    pppuVar10 = (undefined8 ***)&DAT_00000007;
    if (puVar4 != (undefined *)0x0) {
      pppuVar10 = pppuVar5;
    }
    if ((longlong)pppuVar10 < 0) {
      uVar7 = 0;
      goto LAB_1402acd3e;
    }
    puVar11 = &DAT_1404f7d23;
    if (puVar4 != (undefined *)0x0) {
      puVar11 = puVar4;
    }
    if (pppuVar10 == (undefined8 ***)0x0) {
      lVar9 = 1;
      pppuVar10 = (undefined8 ***)0x0;
      goto LAB_1402acd94;
    }
  }
  lVar9 = FUN_140361f10(0,pppuVar10);
  if (lVar9 != 0) {
    FUN_140469a10(lVar9,puVar11,pppuVar10);
LAB_1402acd94:
    LOCK();
    *plVar8 = *plVar8 + -1;
    UNLOCK();
    local_80 = pppuVar10;
    lStack_78 = lVar9;
    local_70 = pppuVar10;
    if (*plVar8 == 0) {
      FUN_140362120(plVar8);
    }
    if (DAT_1405cbcb8 != 0) {
      uStack_b0 = &DAT_1400058a5;
      local_a8 = &local_d8;
      local_a0 = (code *)&DAT_1400058a5;
      local_90 = &DAT_1400058a5;
      local_68 = (undefined8 **)0x1404f7d68;
      uStack_60 = 0xc;
      local_58 = "o";
      local_50 = 0x12;
      local_48 = &DAT_1404f7d50;
      local_b8 = &local_80;
      local_98 = &local_f8;
      FUN_1402ad541(&DAT_1404f7d2a,&local_b8,1);
    }
    puVar4 = &DAT_1404df888;
    if (DAT_1405c9908 == 2) {
      puVar4 = PTR_DAT_1405c9070;
    }
    pcVar6 = 
    "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\memchr-2.8.3\\src\\arch\\all\\twoway.rs"
    ;
    if (DAT_1405c9908 == 2) {
      pcVar6 = DAT_1405c9068;
    }
    (**(code **)(puVar4 + 0x28))(pcVar6);
    (**(code **)(param_1[1] + 0x28))(*param_1,param_2);
    FUN_1400011d8(local_80,lStack_78,1,1);
    FUN_1400011d8(local_f8,local_f0,1,1);
    FUN_1400011d8(local_d8,uStack_d0,1,1);
    return;
  }
  uVar7 = 1;
LAB_1402acd3e:
  FUN_14046a627(uVar7,pppuVar10);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


