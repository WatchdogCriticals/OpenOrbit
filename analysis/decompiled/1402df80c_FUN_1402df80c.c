// FUN_1402df80c @ 1402df80c size=2195

void FUN_1402df80c(longlong param_1,undefined8 *param_2,longlong *param_3,longlong param_4,
                  undefined8 *param_5,char *param_6,undefined1 param_7,undefined1 param_8)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined4 uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong *plVar14;
  longlong lVar15;
  longlong *plVar16;
  longlong *plVar17;
  longlong lVar18;
  longlong lVar19;
  longlong *plVar20;
  code *pcVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  longlong lVar27;
  longlong lVar28;
  longlong lVar29;
  ulonglong uVar30;
  longlong *plVar31;
  longlong *plVar32;
  undefined8 uVar33;
  ulonglong uVar34;
  undefined1 uVar35;
  longlong lVar36;
  int iVar37;
  ulonglong uVar38;
  ulonglong uVar39;
  undefined8 *puVar40;
  longlong lVar41;
  undefined1 uVar42;
  ulonglong uVar43;
  longlong local_200;
  longlong local_1f8;
  undefined8 local_130;
  undefined8 uStack_128;
  longlong local_120;
  longlong local_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  longlong local_108;
  longlong lStack_100;
  longlong local_f8;
  longlong lStack_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong lStack_b8;
  longlong local_b0;
  longlong lStack_a8;
  longlong local_a0;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  longlong local_68;
  undefined1 uStack_60;
  undefined7 uStack_5f;
  
  uVar5 = *(undefined4 *)(param_6 + 1);
  if (*param_6 == '\0') {
    uVar35 = 1;
LAB_1402df859:
    uVar42 = 0;
  }
  else {
    if (*param_6 == '\x02') {
      uVar35 = 0;
      goto LAB_1402df859;
    }
    uStack_110 = *(undefined4 *)(param_6 + 0xd);
    local_118 = *(longlong *)(param_6 + 5);
    uVar42 = 1;
    uVar35 = 0;
  }
  lVar27 = FUN_1402b202c(param_2);
  *(undefined1 *)(lVar27 + 0x69) = uVar35;
  *(undefined4 *)(lVar27 + 0x6a) = uVar5;
  *(undefined1 *)(lVar27 + 0x6e) = uVar42;
  *(undefined4 *)(lVar27 + 0x6f) = uVar5;
  *(longlong *)(lVar27 + 0x73) = local_118;
  *(undefined4 *)(lVar27 + 0x7b) = uStack_110;
  lVar27 = FUN_1402b202c(param_2);
  *(undefined1 *)(lVar27 + 0x7f) = param_7;
  lVar27 = FUN_1402b202c(param_2);
  *(undefined1 *)(lVar27 + 0x68) = 0;
  if (*(longlong *)(param_4 + 0x20) == 0) {
    plVar32 = (longlong *)FUN_140361f10(0,0x168);
    if (plVar32 != (longlong *)0x0) {
      *plVar32 = 1;
      plVar32[1] = 1;
      FUN_140469a10(plVar32 + 2,param_3,0x158);
      LOCK();
      lVar27 = *plVar32;
      *plVar32 = *plVar32 + 1;
      UNLOCK();
      plVar31 = plVar32;
      if (*plVar32 == 0 || SCARRY8(lVar27,1) != *plVar32 < 0) goto LAB_1402e009d;
LAB_1402e0011:
      *(undefined8 *)(param_1 + 0x48) = param_2[2];
      uVar33 = param_2[1];
      *(undefined8 *)(param_1 + 0x38) = *param_2;
      *(undefined8 *)(param_1 + 0x40) = uVar33;
      *(longlong **)(param_1 + 0x50) = plVar31;
      *(longlong **)(param_1 + 0x58) = plVar32;
      *(longlong *)(param_1 + 0x60) = param_4;
      *(undefined1 *)(param_1 + 0x78) = 0;
      *(undefined4 *)(param_1 + 8) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x79) = param_7;
      *(undefined1 *)(param_1 + 0x7a) = param_8;
      uVar33 = param_5[1];
      uVar22 = param_5[2];
      uVar23 = param_5[3];
      *(undefined8 *)(param_1 + 0x10) = *param_5;
      *(undefined8 *)(param_1 + 0x18) = uVar33;
      *(undefined8 *)(param_1 + 0x20) = uVar22;
      *(undefined8 *)(param_1 + 0x28) = uVar23;
      *(undefined8 *)(param_1 + 0x30) = param_5[4];
      *(undefined8 *)(param_1 + 0x68) = 0;
      return;
    }
  }
  else {
    FUN_140345da2(&local_e0,param_3[3],param_3[4]);
    lVar24 = param_3[0x2a];
    plVar6 = (longlong *)param_3[0x1b];
    LOCK();
    lVar27 = *plVar6;
    *plVar6 = *plVar6 + 1;
    UNLOCK();
    if (*plVar6 == 0 || SCARRY8(lVar27,1) != *plVar6 < 0) goto LAB_1402e009d;
    lVar7 = param_3[0x1c];
    lVar25 = param_3[0x1d];
    lVar8 = *param_3;
    lVar9 = param_3[1];
    plVar10 = (longlong *)param_3[0x1e];
    LOCK();
    lVar27 = *plVar10;
    *plVar10 = *plVar10 + 1;
    UNLOCK();
    if (*plVar10 == 0 || SCARRY8(lVar27,1) != *plVar10 < 0) goto LAB_1402e009d;
    lVar11 = param_3[0x1f];
    plVar12 = (longlong *)param_3[0x20];
    uVar35 = *(undefined1 *)((longlong)param_3 + 0x151);
    LOCK();
    lVar27 = *plVar12;
    *plVar12 = *plVar12 + 1;
    UNLOCK();
    if (*plVar12 == 0 || SCARRY8(lVar27,1) != *plVar12 < 0) goto LAB_1402e009d;
    lVar13 = param_3[0x21];
    plVar14 = (longlong *)param_3[0x22];
    uVar42 = *(undefined1 *)((longlong)param_3 + 0x152);
    uVar1 = *(undefined1 *)((longlong)param_3 + 0x153);
    uVar2 = *(undefined1 *)((longlong)param_3 + 0x154);
    LOCK();
    lVar27 = *plVar14;
    *plVar14 = *plVar14 + 1;
    UNLOCK();
    if (*plVar14 == 0 || SCARRY8(lVar27,1) != *plVar14 < 0) goto LAB_1402e009d;
    lVar15 = param_3[0x23];
    plVar16 = (longlong *)param_3[0x24];
    LOCK();
    lVar27 = *plVar16;
    *plVar16 = *plVar16 + 1;
    UNLOCK();
    if (*plVar16 == 0 || SCARRY8(lVar27,1) != *plVar16 < 0) goto LAB_1402e009d;
    plVar17 = (longlong *)param_3[0x25];
    lVar18 = param_3[0x28];
    lVar19 = param_3[0x29];
    LOCK();
    lVar27 = *plVar17;
    *plVar17 = *plVar17 + 1;
    UNLOCK();
    if (*plVar17 == 0 || SCARRY8(lVar27,1) != *plVar17 < 0) goto LAB_1402e009d;
    uVar43 = param_3[7];
    uVar38 = uVar43 * 0x10;
    if (0x7ffffffffffffff8 < uVar38 || uVar43 >> 0x3c != 0) {
      uVar33 = 0;
LAB_1402dfb34:
      FUN_14046a627(uVar33,uVar38);
                    /* WARNING: Does not return */
      pcVar21 = (code *)invalidInstructionException();
      (*pcVar21)();
    }
    lVar27 = param_3[0x26];
    lVar41 = param_3[6];
    if (uVar38 == 0) {
      lVar28 = 8;
      uVar34 = 0;
    }
    else {
      lVar28 = FUN_140361f10(0,uVar38);
      uVar34 = uVar43;
      if (lVar28 == 0) {
        uVar33 = 8;
        goto LAB_1402dfb34;
      }
    }
    if (uVar43 == 0) {
      uVar43 = 0;
    }
    else {
      FUN_140469a10(lVar28,lVar41,uVar38);
    }
    uVar39 = param_3[10];
    uVar38 = uVar39 * 0x10;
    if (0x7ffffffffffffff8 < uVar38 || uVar39 >> 0x3c != 0) {
      uVar33 = 0;
      goto LAB_1402dfb34;
    }
    lVar41 = param_3[9];
    if (uVar38 == 0) {
      lVar29 = 8;
      uVar30 = 0;
    }
    else {
      lVar29 = FUN_140361f10(0,uVar38);
      uVar30 = uVar39;
      if (lVar29 == 0) {
        uVar33 = 8;
        goto LAB_1402dfb34;
      }
    }
    if (uVar39 == 0) {
      uVar39 = 0;
    }
    else {
      FUN_140469a10(lVar29,lVar41,uVar38);
    }
    plVar20 = (longlong *)param_3[0x27];
    LOCK();
    lVar41 = *plVar20;
    *plVar20 = *plVar20 + 1;
    UNLOCK();
    if (*plVar20 == 0 || SCARRY8(lVar41,1) != *plVar20 < 0) goto LAB_1402e009d;
    lVar41 = param_3[0xb];
    if (lVar41 == -3) {
      lVar36 = -3;
    }
    else if (lVar41 == -2) {
      lVar41 = param_3[0xf];
      lVar26 = param_3[0x10];
      FUN_1403de402(&local_c0,param_3[0xd],param_3[0xe]);
      lVar36 = -2;
      lStack_a8 = lVar41;
      local_a0 = lVar26;
    }
    else {
      if (lVar41 == -1) {
        lVar41 = param_3[0xf];
        FUN_1403de402(&local_c0,param_3[0xd],param_3[0xe]);
        lStack_a8 = CONCAT44(lStack_a8._4_4_,(int)lVar41);
        lVar36 = -1;
      }
      else {
        uVar3 = *(undefined1 *)((longlong)param_3 + 0x8c);
        lVar41 = param_3[0x11];
        FUN_1403de402(&local_118,param_3[0xc],param_3[0xd]);
        FUN_14031e282(&lStack_100,param_3[0xf],param_3[0x10]);
        uStack_e4 = CONCAT31(uStack_e4._1_3_,uVar3);
        lVar26 = param_3[0x18];
        local_e8 = (int)lVar41;
        if (param_3[0x15] == -1) {
          local_130 = 0xffffffffffffffff;
          uStack_128 = param_3[0x16];
          local_120 = param_3[0x17];
        }
        else {
          FUN_140004610(&local_130);
        }
        FUN_14031e31b(&lStack_90,param_3[0x13],param_3[0x14]);
        local_98 = CONCAT44(uStack_e4,local_e8);
        local_c0 = CONCAT44(uStack_10c,uStack_110);
        lStack_a8 = local_f8;
        local_a0 = lStack_f0;
        lStack_b8 = local_108;
        local_b0 = lStack_100;
        local_c8 = local_118;
        local_78 = (undefined4)local_130;
        uStack_74 = local_130._4_4_;
        uStack_70 = (undefined4)uStack_128;
        uStack_6c = uStack_128._4_4_;
        local_68 = local_120;
        lVar36 = local_118;
        uStack_60 = (char)lVar26;
      }
      local_1f8 = param_3[0x19];
      local_200 = param_3[0x1a];
    }
    bVar4 = *(byte *)((longlong)param_3 + 0x155);
    iVar37 = (uint)*(ushort *)((longlong)param_3 + 0x156) << 8;
    if (bVar4 == 0) {
      iVar37 = 0;
    }
    if (local_d0 != 0) {
      puVar40 = (undefined8 *)(local_d8 + 8);
      lVar41 = local_d0;
      do {
        FUN_1400011d8(puVar40[-1],*puVar40,1,1);
        puVar40 = puVar40 + 3;
        lVar41 = lVar41 + -1;
      } while (lVar41 != 0);
    }
    plVar31 = (longlong *)FUN_140361f10(0,0x168);
    if (plVar31 != (longlong *)0x0) {
      *plVar31 = 1;
      plVar31[1] = 1;
      FUN_140469a10(plVar31 + 2,param_3,0x158);
      plVar32 = (longlong *)FUN_140361f10(0,0x168);
      if (plVar32 != (longlong *)0x0) {
        *plVar32 = 1;
        plVar32[1] = 1;
        plVar32[2] = lVar8;
        plVar32[3] = lVar9;
        plVar32[4] = local_e0;
        plVar32[5] = local_d8;
        plVar32[6] = 0;
        plVar32[7] = uVar34;
        plVar32[8] = lVar28;
        plVar32[9] = uVar43;
        plVar32[10] = uVar30;
        plVar32[0xb] = lVar29;
        plVar32[0xc] = uVar39;
        plVar32[0xd] = lVar36;
        plVar32[0xe] = local_c0;
        plVar32[0xf] = lStack_b8;
        plVar32[0x10] = local_b0;
        plVar32[0x11] = lStack_a8;
        plVar32[0x12] = local_a0;
        plVar32[0x13] = local_98;
        plVar32[0x14] = lStack_90;
        plVar32[0x15] = local_88;
        plVar32[0x16] = lStack_80;
        plVar32[0x17] = CONCAT44(uStack_74,local_78);
        plVar32[0x18] = CONCAT44(uStack_6c,uStack_70);
        plVar32[0x19] = local_68;
        plVar32[0x1a] = CONCAT71(uStack_5f,uStack_60);
        plVar32[0x1b] = local_1f8;
        plVar32[0x1c] = local_200;
        plVar32[0x1d] = (longlong)plVar6;
        plVar32[0x1e] = lVar7;
        *(char *)(plVar32 + 0x1f) = (char)lVar25;
        plVar32[0x20] = (longlong)plVar10;
        plVar32[0x21] = lVar11;
        plVar32[0x22] = (longlong)plVar12;
        plVar32[0x23] = lVar13;
        plVar32[0x24] = (longlong)plVar14;
        plVar32[0x25] = lVar15;
        plVar32[0x26] = (longlong)plVar16;
        plVar32[0x27] = (longlong)plVar17;
        plVar32[0x28] = lVar27;
        plVar32[0x29] = (longlong)plVar20;
        plVar32[0x2a] = lVar18;
        plVar32[0x2b] = lVar19;
        *(char *)(plVar32 + 0x2c) = (char)lVar24;
        *(undefined1 *)((longlong)plVar32 + 0x161) = uVar35;
        *(undefined1 *)((longlong)plVar32 + 0x162) = uVar42;
        *(undefined1 *)((longlong)plVar32 + 0x163) = uVar1;
        *(undefined1 *)((longlong)plVar32 + 0x164) = uVar2;
        *(char *)((longlong)plVar32 + 0x167) = (char)((uint)iVar37 >> 0x10);
        *(ushort *)((longlong)plVar32 + 0x165) = (ushort)iVar37 | (ushort)bVar4;
        goto LAB_1402e0011;
      }
    }
  }
  FUN_14046a644(8,0x168);
LAB_1402e009d:
                    /* WARNING: Does not return */
  pcVar21 = (code *)invalidInstructionException();
  (*pcVar21)();
}


