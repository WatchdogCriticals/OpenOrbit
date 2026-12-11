// FUN_14027501a @ 14027501a size=4636

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined8 FUN_14027501a(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 local_27d8 [24];
  undefined1 local_27c0 [360];
  undefined8 local_2658;
  undefined8 uStack_2650;
  undefined8 local_2648;
  undefined8 local_2640;
  undefined1 local_2638 [120];
  undefined8 local_25c0;
  undefined8 uStack_25b8;
  undefined8 local_25b0;
  undefined1 local_2238;
  undefined1 local_2108;
  undefined1 local_20f0;
  undefined1 local_20c0;
  undefined1 local_1f80;
  undefined1 local_1f38;
  undefined8 local_1e28;
  undefined1 local_1e20;
  undefined1 local_19e0;
  undefined1 local_1998;
  undefined8 local_18b8;
  undefined1 local_18b0;
  undefined8 local_1828;
  undefined1 local_1820;
  undefined8 local_d78;
  undefined1 local_d70;
  undefined8 local_ce8;
  undefined1 local_ce0;
  undefined1 local_cd8 [512];
  undefined8 local_ad8;
  undefined8 uStack_ad0;
  undefined8 local_ac8;
  undefined8 local_948;
  undefined8 uStack_940;
  undefined8 local_938;
  undefined8 uStack_40;
  
  uStack_40 = 0x14027502e;
  if (*(longlong *)(param_2 + 0x1d8) - 5U < 0x18) {
    plVar2 = *(longlong **)(param_2 + 0x1d0);
    switch(*(longlong *)(param_2 + 0x1d8)) {
    case 5:
      if (*(char *)((longlong)plVar2 + 4) == 't' && (int)*plVar2 == 0x6e697270) {
        uVar3 = *(undefined8 *)(param_2 + 0x380);
        uVar4 = *(undefined8 *)(param_2 + 0x388);
        local_ac8 = *(undefined8 *)(param_2 + 0x3a0);
        local_ad8 = *(undefined8 *)(param_2 + 0x390);
        uStack_ad0 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_cd8,param_2,0x200);
        FUN_140469a10(local_2638,local_cd8,0x6b8);
        local_1f80 = 0;
        FUN_140469a10(local_27c0,param_2 + 0x200,0x168);
        local_2658 = *(undefined8 *)(param_2 + 0x368);
        uStack_2650 = *(undefined8 *)(param_2 + 0x370);
        local_2648 = *(undefined8 *)(param_2 + 0x378);
        local_18b0 = 0;
        local_2640 = uVar3;
        local_18b8 = uVar4;
        if (DAT_1405c9580 != 0) {
          FUN_140484cfe();
        }
        if (DAT_1405c9530 == 2) {
          uVar3 = DAT_1405c9520;
          uVar4 = DAT_1405c9528;
        }
        else {
          uVar3 = DAT_1405c9560;
          uVar4 = DAT_1405c9568;
        }
        FUN_1403f1666(local_27d8,uVar3,uVar4);
        plVar2 = (longlong *)FUN_14015e4d6(local_27c0);
LAB_1402760f4:
        FUN_1400a7fce(local_27d8);
        LOCK();
        lVar1 = *plVar2;
        if (lVar1 == 0xcc) {
          *plVar2 = 0x84;
        }
        UNLOCK();
        if (lVar1 != 0xcc) {
          (**(code **)(plVar2[2] + 0x20))(plVar2);
        }
        return 1;
      }
      break;
    case 8:
      if (*plVar2 == 0x746e657261706572) {
        uVar3 = *(undefined8 *)(param_2 + 0x380);
        uVar4 = *(undefined8 *)(param_2 + 0x388);
        local_ac8 = *(undefined8 *)(param_2 + 0x3a0);
        local_ad8 = *(undefined8 *)(param_2 + 0x390);
        uStack_ad0 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_cd8,param_2,0x200);
        FUN_140469a10(local_2638,local_cd8,0x700);
        local_1f38 = 0;
        FUN_140469a10(local_27c0,param_2 + 0x200,0x168);
        local_2658 = *(undefined8 *)(param_2 + 0x368);
        uStack_2650 = *(undefined8 *)(param_2 + 0x370);
        local_2648 = *(undefined8 *)(param_2 + 0x378);
        local_1820 = 0;
        local_2640 = uVar3;
        local_1828 = uVar4;
        if (DAT_1405c9580 != 0) {
          FUN_140484cfe();
        }
        if (DAT_1405c9530 == 2) {
          uVar3 = DAT_1405c9520;
          uVar4 = DAT_1405c9528;
        }
        else {
          uVar3 = DAT_1405c9560;
          uVar4 = DAT_1405c9568;
        }
        FUN_1403f1666(local_27d8,uVar3,uVar4);
        plVar2 = (longlong *)FUN_14015b771(local_27c0);
        goto LAB_1402760f4;
      }
      break;
    case 0xc:
      if ((int)plVar2[1] == 0x657a6973 && *plVar2 == 0x5f77656976626577) {
        uVar3 = *(undefined8 *)(param_2 + 0x380);
        uVar4 = *(undefined8 *)(param_2 + 0x388);
        local_ac8 = *(undefined8 *)(param_2 + 0x3a0);
        local_ad8 = *(undefined8 *)(param_2 + 0x390);
        uStack_ad0 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_cd8,param_2,0x200);
        FUN_140469a10(local_2638,local_cd8,0x6b8);
        local_1f80 = 0;
        FUN_140469a10(local_27c0,param_2 + 0x200,0x168);
        local_2658 = *(undefined8 *)(param_2 + 0x368);
        uStack_2650 = *(undefined8 *)(param_2 + 0x370);
        local_2648 = *(undefined8 *)(param_2 + 0x378);
        local_18b0 = 0;
        local_2640 = uVar3;
        local_18b8 = uVar4;
        if (DAT_1405c9580 != 0) {
          FUN_140484cfe();
        }
        if (DAT_1405c9530 == 2) {
          uVar3 = DAT_1405c9520;
          uVar4 = DAT_1405c9528;
        }
        else {
          uVar3 = DAT_1405c9560;
          uVar4 = DAT_1405c9568;
        }
        FUN_1403f1666(local_27d8,uVar3,uVar4);
        plVar2 = (longlong *)FUN_140169d37(local_27c0);
        goto LAB_1402760f4;
      }
      if ((int)plVar2[1] == 0x65646968 && *plVar2 == 0x5f77656976626577) {
        FUN_140469a10(local_cd8,param_2,0x200);
        FUN_140469a10(&local_ad8,param_2 + 0x200,400);
        local_948 = *(undefined8 *)(param_2 + 0x390);
        uStack_940 = *(undefined8 *)(param_2 + 0x398);
        local_938 = *(undefined8 *)(param_2 + 0x3a0);
        local_25b0 = *(undefined8 *)(param_2 + 0x3a0);
        local_25c0 = *(undefined8 *)(param_2 + 0x390);
        uStack_25b8 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_27c0,param_2,0x200);
        local_2108 = 0;
        FUN_14027654b(&local_ad8,local_27c0);
        return 1;
      }
      if ((int)plVar2[1] == 0x776f6873 && *plVar2 == 0x5f77656976626577) {
        FUN_140469a10(local_cd8,param_2,0x200);
        FUN_140469a10(&local_ad8,param_2 + 0x200,400);
        local_948 = *(undefined8 *)(param_2 + 0x390);
        uStack_940 = *(undefined8 *)(param_2 + 0x398);
        local_938 = *(undefined8 *)(param_2 + 0x3a0);
        local_25b0 = *(undefined8 *)(param_2 + 0x3a0);
        local_25c0 = *(undefined8 *)(param_2 + 0x390);
        uStack_25b8 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_27c0,param_2,0x200);
        local_2108 = 0;
        FUN_140276652(&local_ad8,local_27c0);
        return 1;
      }
      break;
    case 0xd:
      if (*(longlong *)((longlong)plVar2 + 5) == 0x65736f6c635f7765 && *plVar2 == 0x5f77656976626577
         ) {
        uVar3 = *(undefined8 *)(param_2 + 0x380);
        uVar4 = *(undefined8 *)(param_2 + 0x388);
        local_ac8 = *(undefined8 *)(param_2 + 0x3a0);
        local_ad8 = *(undefined8 *)(param_2 + 0x390);
        uStack_ad0 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_cd8,param_2,0x200);
        FUN_140469a10(local_2638,local_cd8,0x6b8);
        local_1f80 = 0;
        FUN_140469a10(local_27c0,param_2 + 0x200,0x168);
        local_2658 = *(undefined8 *)(param_2 + 0x368);
        uStack_2650 = *(undefined8 *)(param_2 + 0x370);
        local_2648 = *(undefined8 *)(param_2 + 0x378);
        local_18b0 = 0;
        local_2640 = uVar3;
        local_18b8 = uVar4;
        if (DAT_1405c9580 != 0) {
          FUN_140484cfe();
        }
        if (DAT_1405c9530 == 2) {
          uVar3 = DAT_1405c9520;
          uVar4 = DAT_1405c9528;
        }
        else {
          uVar3 = DAT_1405c9560;
          uVar4 = DAT_1405c9568;
        }
        FUN_1403f1666(local_27d8,uVar3,uVar4);
        plVar2 = (longlong *)FUN_140168d97(local_27c0);
        goto LAB_1402760f4;
      }
      break;
    case 0xe:
      if (*(longlong *)((longlong)plVar2 + 6) == 0x776569766265775f && *plVar2 == 0x775f657461657263
         ) {
        uVar3 = *(undefined8 *)(param_2 + 0x380);
        uVar4 = *(undefined8 *)(param_2 + 0x388);
        local_ac8 = *(undefined8 *)(param_2 + 0x3a0);
        local_ad8 = *(undefined8 *)(param_2 + 0x390);
        uStack_ad0 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_cd8,param_2,0x200);
        FUN_140469a10(local_2638,local_cd8,0xca0);
        local_1998 = 0;
        FUN_140469a10(local_27c0,param_2 + 0x200,0x168);
        local_2658 = *(undefined8 *)(param_2 + 0x368);
        uStack_2650 = *(undefined8 *)(param_2 + 0x370);
        local_2648 = *(undefined8 *)(param_2 + 0x378);
        local_ce0 = 0;
        local_2640 = uVar3;
        local_ce8 = uVar4;
        if (DAT_1405c9580 != 0) {
          FUN_140484cfe();
        }
        if (DAT_1405c9530 == 2) {
          uVar3 = DAT_1405c9520;
          uVar4 = DAT_1405c9528;
        }
        else {
          uVar3 = DAT_1405c9560;
          uVar4 = DAT_1405c9568;
        }
        FUN_1403f1666(local_27d8,uVar3,uVar4);
        plVar2 = (longlong *)FUN_14016c25d(local_27c0);
        goto LAB_1402760f4;
      }
      break;
    case 0x10:
      auVar6[0] = -((char)*plVar2 == 'g');
      auVar6[1] = -(*(char *)((longlong)plVar2 + 1) == 'e');
      auVar6[2] = -(*(char *)((longlong)plVar2 + 2) == 't');
      auVar6[3] = -(*(char *)((longlong)plVar2 + 3) == '_');
      auVar6[4] = -(*(char *)((longlong)plVar2 + 4) == 'a');
      auVar6[5] = -(*(char *)((longlong)plVar2 + 5) == 'l');
      auVar6[6] = -(*(char *)((longlong)plVar2 + 6) == 'l');
      auVar6[7] = -(*(char *)((longlong)plVar2 + 7) == '_');
      auVar6[8] = -((char)plVar2[1] == 'w');
      auVar6[9] = -(*(char *)((longlong)plVar2 + 9) == 'e');
      auVar6[10] = -(*(char *)((longlong)plVar2 + 10) == 'b');
      auVar6[0xb] = -(*(char *)((longlong)plVar2 + 0xb) == 'v');
      auVar6[0xc] = -(*(char *)((longlong)plVar2 + 0xc) == 'i');
      auVar6[0xd] = -(*(char *)((longlong)plVar2 + 0xd) == 'e');
      auVar6[0xe] = -(*(char *)((longlong)plVar2 + 0xe) == 'w');
      auVar6[0xf] = -(*(char *)((longlong)plVar2 + 0xf) == 's');
      if ((ushort)((ushort)(SUB161(auVar6 >> 7,0) & 1) | (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar6 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar6 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar6 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar6 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar6 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar6 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar6 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar6 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar6 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar6 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar6 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar6 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar6 >> 0x77,0) & 1) << 0xe | (ushort)(auVar6[0xf] >> 7) << 0xf
                  ) == 0xffff) {
        uVar3 = *(undefined8 *)(param_2 + 0x380);
        uVar4 = *(undefined8 *)(param_2 + 0x388);
        local_ac8 = *(undefined8 *)(param_2 + 0x3a0);
        local_ad8 = *(undefined8 *)(param_2 + 0x390);
        uStack_ad0 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_cd8,param_2,0x200);
        FUN_140469a10(local_2638,local_cd8,0x400);
        local_2238 = 0;
        FUN_140469a10(local_27c0,param_2 + 0x200,0x168);
        local_2658 = *(undefined8 *)(param_2 + 0x368);
        uStack_2650 = *(undefined8 *)(param_2 + 0x370);
        local_2648 = *(undefined8 *)(param_2 + 0x378);
        local_1e20 = 0;
        local_2640 = uVar3;
        local_1e28 = uVar4;
        if (DAT_1405c9580 != 0) {
          FUN_140484cfe();
        }
        if (DAT_1405c9530 == 2) {
          uVar3 = DAT_1405c9520;
          uVar4 = DAT_1405c9528;
        }
        else {
          uVar3 = DAT_1405c9560;
          uVar4 = DAT_1405c9568;
        }
        FUN_1403f1666(local_27d8,uVar3,uVar4);
        plVar2 = (longlong *)FUN_140166e75(local_27c0);
        goto LAB_1402760f4;
      }
      auVar7[0] = -((char)*plVar2 == 'w');
      auVar7[1] = -(*(char *)((longlong)plVar2 + 1) == 'e');
      auVar7[2] = -(*(char *)((longlong)plVar2 + 2) == 'b');
      auVar7[3] = -(*(char *)((longlong)plVar2 + 3) == 'v');
      auVar7[4] = -(*(char *)((longlong)plVar2 + 4) == 'i');
      auVar7[5] = -(*(char *)((longlong)plVar2 + 5) == 'e');
      auVar7[6] = -(*(char *)((longlong)plVar2 + 6) == 'w');
      auVar7[7] = -(*(char *)((longlong)plVar2 + 7) == '_');
      auVar7[8] = -((char)plVar2[1] == 'p');
      auVar7[9] = -(*(char *)((longlong)plVar2 + 9) == 'o');
      auVar7[10] = -(*(char *)((longlong)plVar2 + 10) == 's');
      auVar7[0xb] = -(*(char *)((longlong)plVar2 + 0xb) == 'i');
      auVar7[0xc] = -(*(char *)((longlong)plVar2 + 0xc) == 't');
      auVar7[0xd] = -(*(char *)((longlong)plVar2 + 0xd) == 'i');
      auVar7[0xe] = -(*(char *)((longlong)plVar2 + 0xe) == 'o');
      auVar7[0xf] = -(*(char *)((longlong)plVar2 + 0xf) == 'n');
      if ((ushort)((ushort)(SUB161(auVar7 >> 7,0) & 1) | (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe | (ushort)(auVar7[0xf] >> 7) << 0xf
                  ) == 0xffff) {
        FUN_140469a10(local_cd8,param_2,0x200);
        FUN_140469a10(&local_ad8,param_2 + 0x200,400);
        local_948 = *(undefined8 *)(param_2 + 0x390);
        uStack_940 = *(undefined8 *)(param_2 + 0x398);
        local_938 = *(undefined8 *)(param_2 + 0x3a0);
        local_25b0 = *(undefined8 *)(param_2 + 0x3a0);
        local_25c0 = *(undefined8 *)(param_2 + 0x390);
        uStack_25b8 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_27c0,param_2,0x200);
        local_2108 = 0;
        FUN_140276236(&local_ad8,local_27c0);
        return 1;
      }
      auVar8[0] = -((char)*plVar2 == 's');
      auVar8[1] = -(*(char *)((longlong)plVar2 + 1) == 'e');
      auVar8[2] = -(*(char *)((longlong)plVar2 + 2) == 't');
      auVar8[3] = -(*(char *)((longlong)plVar2 + 3) == '_');
      auVar8[4] = -(*(char *)((longlong)plVar2 + 4) == 'w');
      auVar8[5] = -(*(char *)((longlong)plVar2 + 5) == 'e');
      auVar8[6] = -(*(char *)((longlong)plVar2 + 6) == 'b');
      auVar8[7] = -(*(char *)((longlong)plVar2 + 7) == 'v');
      auVar8[8] = -((char)plVar2[1] == 'i');
      auVar8[9] = -(*(char *)((longlong)plVar2 + 9) == 'e');
      auVar8[10] = -(*(char *)((longlong)plVar2 + 10) == 'w');
      auVar8[0xb] = -(*(char *)((longlong)plVar2 + 0xb) == '_');
      auVar8[0xc] = -(*(char *)((longlong)plVar2 + 0xc) == 's');
      auVar8[0xd] = -(*(char *)((longlong)plVar2 + 0xd) == 'i');
      auVar8[0xe] = -(*(char *)((longlong)plVar2 + 0xe) == 'z');
      auVar8[0xf] = -(*(char *)((longlong)plVar2 + 0xf) == 'e');
      if ((ushort)((ushort)(SUB161(auVar8 >> 7,0) & 1) | (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe | (ushort)(auVar8[0xf] >> 7) << 0xf
                  ) == 0xffff) {
        FUN_140469a10(local_cd8,param_2,0x200);
        FUN_140469a10(&local_ad8,param_2 + 0x200,400);
        local_948 = *(undefined8 *)(param_2 + 0x390);
        uStack_940 = *(undefined8 *)(param_2 + 0x398);
        local_938 = *(undefined8 *)(param_2 + 0x3a0);
        local_25b0 = *(undefined8 *)(param_2 + 0x3a0);
        local_25c0 = *(undefined8 *)(param_2 + 0x390);
        uStack_25b8 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_27c0,param_2,0x200);
        local_20c0 = 0;
        FUN_14027633d(&local_ad8,local_27c0);
        return 1;
      }
      auVar9[0] = -((char)*plVar2 == 's');
      auVar9[1] = -(*(char *)((longlong)plVar2 + 1) == 'e');
      auVar9[2] = -(*(char *)((longlong)plVar2 + 2) == 't');
      auVar9[3] = -(*(char *)((longlong)plVar2 + 3) == '_');
      auVar9[4] = -(*(char *)((longlong)plVar2 + 4) == 'w');
      auVar9[5] = -(*(char *)((longlong)plVar2 + 5) == 'e');
      auVar9[6] = -(*(char *)((longlong)plVar2 + 6) == 'b');
      auVar9[7] = -(*(char *)((longlong)plVar2 + 7) == 'v');
      auVar9[8] = -((char)plVar2[1] == 'i');
      auVar9[9] = -(*(char *)((longlong)plVar2 + 9) == 'e');
      auVar9[10] = -(*(char *)((longlong)plVar2 + 10) == 'w');
      auVar9[0xb] = -(*(char *)((longlong)plVar2 + 0xb) == '_');
      auVar9[0xc] = -(*(char *)((longlong)plVar2 + 0xc) == 'z');
      auVar9[0xd] = -(*(char *)((longlong)plVar2 + 0xd) == 'o');
      auVar9[0xe] = -(*(char *)((longlong)plVar2 + 0xe) == 'o');
      auVar9[0xf] = -(*(char *)((longlong)plVar2 + 0xf) == 'm');
      if ((ushort)((ushort)(SUB161(auVar9 >> 7,0) & 1) | (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar9 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar9 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar9 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar9 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar9 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar9 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar9 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar9 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar9 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar9 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar9 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar9 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe | (ushort)(auVar9[0xf] >> 7) << 0xf
                  ) == 0xffff) {
        FUN_140469a10(local_cd8,param_2,0x200);
        FUN_140469a10(&local_ad8,param_2 + 0x200,400);
        local_948 = *(undefined8 *)(param_2 + 0x390);
        uStack_940 = *(undefined8 *)(param_2 + 0x398);
        local_938 = *(undefined8 *)(param_2 + 0x3a0);
        local_25b0 = *(undefined8 *)(param_2 + 0x3a0);
        local_25c0 = *(undefined8 *)(param_2 + 0x390);
        uStack_25b8 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_27c0,param_2,0x200);
        local_20f0 = 0;
        FUN_140276444(&local_ad8,local_27c0);
        return 1;
      }
      break;
    case 0x11:
      auVar10[0] = -((char)*plVar2 == 's');
      auVar10[1] = -(*(char *)((longlong)plVar2 + 1) == 'e');
      auVar10[2] = -(*(char *)((longlong)plVar2 + 2) == 't');
      auVar10[3] = -(*(char *)((longlong)plVar2 + 3) == '_');
      auVar10[4] = -(*(char *)((longlong)plVar2 + 4) == 'w');
      auVar10[5] = -(*(char *)((longlong)plVar2 + 5) == 'e');
      auVar10[6] = -(*(char *)((longlong)plVar2 + 6) == 'b');
      auVar10[7] = -(*(char *)((longlong)plVar2 + 7) == 'v');
      auVar10[8] = -((char)plVar2[1] == 'i');
      auVar10[9] = -(*(char *)((longlong)plVar2 + 9) == 'e');
      auVar10[10] = -(*(char *)((longlong)plVar2 + 10) == 'w');
      auVar10[0xb] = -(*(char *)((longlong)plVar2 + 0xb) == '_');
      auVar10[0xc] = -(*(char *)((longlong)plVar2 + 0xc) == 'f');
      auVar10[0xd] = -(*(char *)((longlong)plVar2 + 0xd) == 'o');
      auVar10[0xe] = -(*(char *)((longlong)plVar2 + 0xe) == 'c');
      auVar10[0xf] = -(*(char *)((longlong)plVar2 + 0xf) == 'u');
      auVar16[0] = -((char)plVar2[2] == 's');
      auVar16[1] = 0xff;
      auVar16[2] = 0xff;
      auVar16[3] = 0xff;
      auVar16[4] = 0xff;
      auVar16[5] = 0xff;
      auVar16[6] = 0xff;
      auVar16[7] = 0xff;
      auVar16[8] = 0xff;
      auVar16[9] = 0xff;
      auVar16[10] = 0xff;
      auVar16[0xb] = 0xff;
      auVar16[0xc] = 0xff;
      auVar16[0xd] = 0xff;
      auVar16[0xe] = 0xff;
      auVar16[0xf] = 0xff;
      auVar16 = auVar16 & auVar10;
      if ((ushort)((ushort)(SUB161(auVar16 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar16 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar16 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar16 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar16 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar16 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar16 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar16 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar16 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar16 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar16 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar16 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar16 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar16 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar16 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar16[0xf] >> 7) << 0xf) == 0xffff) {
        uVar3 = *(undefined8 *)(param_2 + 0x380);
        uVar4 = *(undefined8 *)(param_2 + 0x388);
        local_ac8 = *(undefined8 *)(param_2 + 0x3a0);
        local_ad8 = *(undefined8 *)(param_2 + 0x390);
        uStack_ad0 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_cd8,param_2,0x200);
        FUN_140469a10(local_2638,local_cd8,0x6b8);
        local_1f80 = 0;
        FUN_140469a10(local_27c0,param_2 + 0x200,0x168);
        local_2658 = *(undefined8 *)(param_2 + 0x368);
        uStack_2650 = *(undefined8 *)(param_2 + 0x370);
        local_2648 = *(undefined8 *)(param_2 + 0x378);
        local_18b0 = 0;
        local_2640 = uVar3;
        local_18b8 = uVar4;
        if (DAT_1405c9580 != 0) {
          FUN_140484cfe();
        }
        if (DAT_1405c9530 == 2) {
          uVar3 = DAT_1405c9520;
          uVar4 = DAT_1405c9528;
        }
        else {
          uVar3 = DAT_1405c9560;
          uVar4 = DAT_1405c9568;
        }
        FUN_1403f1666(local_27d8,uVar3,uVar4);
        plVar2 = (longlong *)FUN_140164c75(local_27c0);
        goto LAB_1402760f4;
      }
      break;
    case 0x14:
      lVar1 = plVar2[2];
      auVar17[0] = -((char)lVar1 == 't');
      auVar17[1] = -((char)((ulonglong)lVar1 >> 8) == 'i');
      auVar17[2] = -((char)((ulonglong)lVar1 >> 0x10) == 'o');
      auVar17[3] = -((char)((ulonglong)lVar1 >> 0x18) == 'n');
      auVar17[4] = 0xff;
      auVar17[5] = 0xff;
      auVar17[6] = 0xff;
      auVar17[7] = 0xff;
      auVar17[8] = 0xff;
      auVar17[9] = 0xff;
      auVar17[10] = 0xff;
      auVar17[0xb] = 0xff;
      auVar17[0xc] = 0xff;
      auVar17[0xd] = 0xff;
      auVar17[0xe] = 0xff;
      auVar17[0xf] = 0xff;
      auVar11[0] = -((char)*plVar2 == 's');
      auVar11[1] = -(*(char *)((longlong)plVar2 + 1) == 'e');
      auVar11[2] = -(*(char *)((longlong)plVar2 + 2) == 't');
      auVar11[3] = -(*(char *)((longlong)plVar2 + 3) == '_');
      auVar11[4] = -(*(char *)((longlong)plVar2 + 4) == 'w');
      auVar11[5] = -(*(char *)((longlong)plVar2 + 5) == 'e');
      auVar11[6] = -(*(char *)((longlong)plVar2 + 6) == 'b');
      auVar11[7] = -(*(char *)((longlong)plVar2 + 7) == 'v');
      auVar11[8] = -((char)plVar2[1] == 'i');
      auVar11[9] = -(*(char *)((longlong)plVar2 + 9) == 'e');
      auVar11[10] = -(*(char *)((longlong)plVar2 + 10) == 'w');
      auVar11[0xb] = -(*(char *)((longlong)plVar2 + 0xb) == '_');
      auVar11[0xc] = -(*(char *)((longlong)plVar2 + 0xc) == 'p');
      auVar11[0xd] = -(*(char *)((longlong)plVar2 + 0xd) == 'o');
      auVar11[0xe] = -(*(char *)((longlong)plVar2 + 0xe) == 's');
      auVar11[0xf] = -(*(char *)((longlong)plVar2 + 0xf) == 'i');
      auVar11 = auVar11 & auVar17;
      if ((ushort)((ushort)(SUB161(auVar11 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar11[0xf] >> 7) << 0xf) == 0xffff) {
        uVar3 = *(undefined8 *)(param_2 + 0x380);
        uVar4 = *(undefined8 *)(param_2 + 0x388);
        local_ac8 = *(undefined8 *)(param_2 + 0x3a0);
        local_ad8 = *(undefined8 *)(param_2 + 0x390);
        uStack_ad0 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_cd8,param_2,0x200);
        FUN_140469a10(local_2638,local_cd8,0x700);
        local_1f38 = 0;
        FUN_140469a10(local_27c0,param_2 + 0x200,0x168);
        local_2658 = *(undefined8 *)(param_2 + 0x368);
        uStack_2650 = *(undefined8 *)(param_2 + 0x370);
        local_2648 = *(undefined8 *)(param_2 + 0x378);
        local_1820 = 0;
        local_2640 = uVar3;
        local_1828 = uVar4;
        if (DAT_1405c9580 != 0) {
          FUN_140484cfe();
        }
        if (DAT_1405c9530 == 2) {
          uVar3 = DAT_1405c9520;
          uVar4 = DAT_1405c9528;
        }
        else {
          uVar3 = DAT_1405c9560;
          uVar4 = DAT_1405c9568;
        }
        FUN_1403f1666(local_27d8,uVar3,uVar4);
        plVar2 = (longlong *)FUN_14016593e(local_27c0);
        goto LAB_1402760f4;
      }
      break;
    case 0x15:
      auVar20[0] = -(*(char *)((longlong)plVar2 + 5) == 'e');
      auVar20[1] = -(*(char *)((longlong)plVar2 + 6) == '_');
      auVar20[2] = -(*(char *)((longlong)plVar2 + 7) == 'w');
      auVar20[3] = -((char)plVar2[1] == 'e');
      auVar20[4] = -(*(char *)((longlong)plVar2 + 9) == 'b');
      auVar20[5] = -(*(char *)((longlong)plVar2 + 10) == 'v');
      auVar20[6] = -(*(char *)((longlong)plVar2 + 0xb) == 'i');
      auVar20[7] = -(*(char *)((longlong)plVar2 + 0xc) == 'e');
      auVar20[8] = -(*(char *)((longlong)plVar2 + 0xd) == 'w');
      auVar20[9] = -(*(char *)((longlong)plVar2 + 0xe) == '_');
      auVar20[10] = -(*(char *)((longlong)plVar2 + 0xf) == 'w');
      auVar20[0xb] = -((char)plVar2[2] == 'i');
      auVar20[0xc] = -(*(char *)((longlong)plVar2 + 0x11) == 'n');
      auVar20[0xd] = -(*(char *)((longlong)plVar2 + 0x12) == 'd');
      auVar20[0xe] = -(*(char *)((longlong)plVar2 + 0x13) == 'o');
      auVar20[0xf] = -(*(char *)((longlong)plVar2 + 0x14) == 'w');
      auVar14[0] = -((char)*plVar2 == 'c');
      auVar14[1] = -(*(char *)((longlong)plVar2 + 1) == 'r');
      auVar14[2] = -(*(char *)((longlong)plVar2 + 2) == 'e');
      auVar14[3] = -(*(char *)((longlong)plVar2 + 3) == 'a');
      auVar14[4] = -(*(char *)((longlong)plVar2 + 4) == 't');
      auVar14[5] = -(*(char *)((longlong)plVar2 + 5) == 'e');
      auVar14[6] = -(*(char *)((longlong)plVar2 + 6) == '_');
      auVar14[7] = -(*(char *)((longlong)plVar2 + 7) == 'w');
      auVar14[8] = -((char)plVar2[1] == 'e');
      auVar14[9] = -(*(char *)((longlong)plVar2 + 9) == 'b');
      auVar14[10] = -(*(char *)((longlong)plVar2 + 10) == 'v');
      auVar14[0xb] = -(*(char *)((longlong)plVar2 + 0xb) == 'i');
      auVar14[0xc] = -(*(char *)((longlong)plVar2 + 0xc) == 'e');
      auVar14[0xd] = -(*(char *)((longlong)plVar2 + 0xd) == 'w');
      auVar14[0xe] = -(*(char *)((longlong)plVar2 + 0xe) == '_');
      auVar14[0xf] = -(*(char *)((longlong)plVar2 + 0xf) == 'w');
      auVar14 = auVar14 & auVar20;
      if ((ushort)((ushort)(SUB161(auVar14 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar14 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar14 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar14 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar14 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar14 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar14 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar14 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar14 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar14 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar14 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar14 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar14 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar14 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar14 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar14[0xf] >> 7) << 0xf) == 0xffff) {
        uVar3 = *(undefined8 *)(param_2 + 0x380);
        uVar4 = *(undefined8 *)(param_2 + 0x388);
        local_ac8 = *(undefined8 *)(param_2 + 0x3a0);
        local_ad8 = *(undefined8 *)(param_2 + 0x390);
        uStack_ad0 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_cd8,param_2,0x200);
        FUN_140469a10(local_2638,local_cd8,0xc58);
        local_19e0 = 0;
        FUN_140469a10(local_27c0,param_2 + 0x200,0x168);
        local_2658 = *(undefined8 *)(param_2 + 0x368);
        uStack_2650 = *(undefined8 *)(param_2 + 0x370);
        local_2648 = *(undefined8 *)(param_2 + 0x378);
        local_d70 = 0;
        local_2640 = uVar3;
        local_d78 = uVar4;
        if (DAT_1405c9580 != 0) {
          FUN_140484cfe();
        }
        if (DAT_1405c9530 == 2) {
          uVar3 = DAT_1405c9520;
          uVar4 = DAT_1405c9528;
        }
        else {
          uVar3 = DAT_1405c9560;
          uVar4 = DAT_1405c9568;
        }
        FUN_1403f1666(local_27d8,uVar3,uVar4);
        plVar2 = (longlong *)FUN_1401589f8(local_27c0);
        goto LAB_1402760f4;
      }
      break;
    case 0x17:
      auVar18[0] = -(*(char *)((longlong)plVar2 + 7) == 'v');
      auVar18[1] = -((char)plVar2[1] == 'i');
      auVar18[2] = -(*(char *)((longlong)plVar2 + 9) == 'e');
      auVar18[3] = -(*(char *)((longlong)plVar2 + 10) == 'w');
      auVar18[4] = -(*(char *)((longlong)plVar2 + 0xb) == '_');
      auVar18[5] = -(*(char *)((longlong)plVar2 + 0xc) == 'a');
      auVar18[6] = -(*(char *)((longlong)plVar2 + 0xd) == 'u');
      auVar18[7] = -(*(char *)((longlong)plVar2 + 0xe) == 't');
      auVar18[8] = -(*(char *)((longlong)plVar2 + 0xf) == 'o');
      auVar18[9] = -((char)plVar2[2] == '_');
      auVar18[10] = -(*(char *)((longlong)plVar2 + 0x11) == 'r');
      auVar18[0xb] = -(*(char *)((longlong)plVar2 + 0x12) == 'e');
      auVar18[0xc] = -(*(char *)((longlong)plVar2 + 0x13) == 's');
      auVar18[0xd] = -(*(char *)((longlong)plVar2 + 0x14) == 'i');
      auVar18[0xe] = -(*(char *)((longlong)plVar2 + 0x15) == 'z');
      auVar18[0xf] = -(*(char *)((longlong)plVar2 + 0x16) == 'e');
      auVar12[0] = -((char)*plVar2 == 's');
      auVar12[1] = -(*(char *)((longlong)plVar2 + 1) == 'e');
      auVar12[2] = -(*(char *)((longlong)plVar2 + 2) == 't');
      auVar12[3] = -(*(char *)((longlong)plVar2 + 3) == '_');
      auVar12[4] = -(*(char *)((longlong)plVar2 + 4) == 'w');
      auVar12[5] = -(*(char *)((longlong)plVar2 + 5) == 'e');
      auVar12[6] = -(*(char *)((longlong)plVar2 + 6) == 'b');
      auVar12[7] = -(*(char *)((longlong)plVar2 + 7) == 'v');
      auVar12[8] = -((char)plVar2[1] == 'i');
      auVar12[9] = -(*(char *)((longlong)plVar2 + 9) == 'e');
      auVar12[10] = -(*(char *)((longlong)plVar2 + 10) == 'w');
      auVar12[0xb] = -(*(char *)((longlong)plVar2 + 0xb) == '_');
      auVar12[0xc] = -(*(char *)((longlong)plVar2 + 0xc) == 'a');
      auVar12[0xd] = -(*(char *)((longlong)plVar2 + 0xd) == 'u');
      auVar12[0xe] = -(*(char *)((longlong)plVar2 + 0xe) == 't');
      auVar12[0xf] = -(*(char *)((longlong)plVar2 + 0xf) == 'o');
      auVar12 = auVar12 & auVar18;
      if ((ushort)((ushort)(SUB161(auVar12 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar12 >> 0xf,0) & 1) << 1 |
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
                   (ushort)(SUB161(auVar12 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar12[0xf] >> 7) << 0xf) == 0xffff) {
        uVar3 = *(undefined8 *)(param_2 + 0x380);
        uVar4 = *(undefined8 *)(param_2 + 0x388);
        local_ac8 = *(undefined8 *)(param_2 + 0x3a0);
        local_ad8 = *(undefined8 *)(param_2 + 0x390);
        uStack_ad0 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_cd8,param_2,0x200);
        FUN_140469a10(local_2638,local_cd8,0x6b8);
        local_1f80 = 0;
        FUN_140469a10(local_27c0,param_2 + 0x200,0x168);
        local_2658 = *(undefined8 *)(param_2 + 0x368);
        uStack_2650 = *(undefined8 *)(param_2 + 0x370);
        local_2648 = *(undefined8 *)(param_2 + 0x378);
        local_18b0 = 0;
        local_2640 = uVar3;
        local_18b8 = uVar4;
        if (DAT_1405c9580 != 0) {
          FUN_140484cfe();
        }
        if (DAT_1405c9530 == 2) {
          uVar3 = DAT_1405c9520;
          uVar4 = DAT_1405c9528;
        }
        else {
          uVar3 = DAT_1405c9560;
          uVar4 = DAT_1405c9568;
        }
        FUN_1403f1666(local_27d8,uVar3,uVar4);
        plVar2 = (longlong *)FUN_1401636db(local_27c0);
        goto LAB_1402760f4;
      }
      auVar19[0] = -(*(char *)((longlong)plVar2 + 7) == 'l');
      auVar19[1] = -((char)plVar2[1] == 'l');
      auVar19[2] = -(*(char *)((longlong)plVar2 + 9) == '_');
      auVar19[3] = -(*(char *)((longlong)plVar2 + 10) == 'b');
      auVar19[4] = -(*(char *)((longlong)plVar2 + 0xb) == 'r');
      auVar19[5] = -(*(char *)((longlong)plVar2 + 0xc) == 'o');
      auVar19[6] = -(*(char *)((longlong)plVar2 + 0xd) == 'w');
      auVar19[7] = -(*(char *)((longlong)plVar2 + 0xe) == 's');
      auVar19[8] = -(*(char *)((longlong)plVar2 + 0xf) == 'i');
      auVar19[9] = -((char)plVar2[2] == 'n');
      auVar19[10] = -(*(char *)((longlong)plVar2 + 0x11) == 'g');
      auVar19[0xb] = -(*(char *)((longlong)plVar2 + 0x12) == '_');
      auVar19[0xc] = -(*(char *)((longlong)plVar2 + 0x13) == 'd');
      auVar19[0xd] = -(*(char *)((longlong)plVar2 + 0x14) == 'a');
      auVar19[0xe] = -(*(char *)((longlong)plVar2 + 0x15) == 't');
      auVar19[0xf] = -(*(char *)((longlong)plVar2 + 0x16) == 'a');
      auVar13[0] = -((char)*plVar2 == 'c');
      auVar13[1] = -(*(char *)((longlong)plVar2 + 1) == 'l');
      auVar13[2] = -(*(char *)((longlong)plVar2 + 2) == 'e');
      auVar13[3] = -(*(char *)((longlong)plVar2 + 3) == 'a');
      auVar13[4] = -(*(char *)((longlong)plVar2 + 4) == 'r');
      auVar13[5] = -(*(char *)((longlong)plVar2 + 5) == '_');
      auVar13[6] = -(*(char *)((longlong)plVar2 + 6) == 'a');
      auVar13[7] = -(*(char *)((longlong)plVar2 + 7) == 'l');
      auVar13[8] = -((char)plVar2[1] == 'l');
      auVar13[9] = -(*(char *)((longlong)plVar2 + 9) == '_');
      auVar13[10] = -(*(char *)((longlong)plVar2 + 10) == 'b');
      auVar13[0xb] = -(*(char *)((longlong)plVar2 + 0xb) == 'r');
      auVar13[0xc] = -(*(char *)((longlong)plVar2 + 0xc) == 'o');
      auVar13[0xd] = -(*(char *)((longlong)plVar2 + 0xd) == 'w');
      auVar13[0xe] = -(*(char *)((longlong)plVar2 + 0xe) == 's');
      auVar13[0xf] = -(*(char *)((longlong)plVar2 + 0xf) == 'i');
      auVar13 = auVar13 & auVar19;
      if ((ushort)((ushort)(SUB161(auVar13 >> 7,0) & 1) |
                   (ushort)(SUB161(auVar13 >> 0xf,0) & 1) << 1 |
                   (ushort)(SUB161(auVar13 >> 0x17,0) & 1) << 2 |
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
                   (ushort)(SUB161(auVar13 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar13[0xf] >> 7) << 0xf) == 0xffff) {
        FUN_140469a10(local_cd8,param_2,0x200);
        FUN_140469a10(&local_ad8,param_2 + 0x200,400);
        local_948 = *(undefined8 *)(param_2 + 0x390);
        uStack_940 = *(undefined8 *)(param_2 + 0x398);
        local_938 = *(undefined8 *)(param_2 + 0x3a0);
        local_25b0 = *(undefined8 *)(param_2 + 0x3a0);
        local_25c0 = *(undefined8 *)(param_2 + 0x390);
        uStack_25b8 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_27c0,param_2,0x200);
        local_2108 = 0;
        FUN_140276759(&local_ad8,local_27c0);
        return 1;
      }
      break;
    case 0x1c:
      auVar15[0] = -(*(char *)((longlong)plVar2 + 0xc) == 'b');
      auVar15[1] = -(*(char *)((longlong)plVar2 + 0xd) == 'a');
      auVar15[2] = -(*(char *)((longlong)plVar2 + 0xe) == 'c');
      auVar15[3] = -(*(char *)((longlong)plVar2 + 0xf) == 'k');
      auVar15[4] = -((char)plVar2[2] == 'g');
      auVar15[5] = -(*(char *)((longlong)plVar2 + 0x11) == 'r');
      auVar15[6] = -(*(char *)((longlong)plVar2 + 0x12) == 'o');
      auVar15[7] = -(*(char *)((longlong)plVar2 + 0x13) == 'u');
      auVar15[8] = -(*(char *)((longlong)plVar2 + 0x14) == 'n');
      auVar15[9] = -(*(char *)((longlong)plVar2 + 0x15) == 'd');
      auVar15[10] = -(*(char *)((longlong)plVar2 + 0x16) == '_');
      auVar15[0xb] = -(*(char *)((longlong)plVar2 + 0x17) == 'c');
      auVar15[0xc] = -((char)plVar2[3] == 'o');
      auVar15[0xd] = -(*(char *)((longlong)plVar2 + 0x19) == 'l');
      auVar15[0xe] = -(*(char *)((longlong)plVar2 + 0x1a) == 'o');
      auVar15[0xf] = -(*(char *)((longlong)plVar2 + 0x1b) == 'r');
      auVar5[0] = -((char)*plVar2 == 's');
      auVar5[1] = -(*(char *)((longlong)plVar2 + 1) == 'e');
      auVar5[2] = -(*(char *)((longlong)plVar2 + 2) == 't');
      auVar5[3] = -(*(char *)((longlong)plVar2 + 3) == '_');
      auVar5[4] = -(*(char *)((longlong)plVar2 + 4) == 'w');
      auVar5[5] = -(*(char *)((longlong)plVar2 + 5) == 'e');
      auVar5[6] = -(*(char *)((longlong)plVar2 + 6) == 'b');
      auVar5[7] = -(*(char *)((longlong)plVar2 + 7) == 'v');
      auVar5[8] = -((char)plVar2[1] == 'i');
      auVar5[9] = -(*(char *)((longlong)plVar2 + 9) == 'e');
      auVar5[10] = -(*(char *)((longlong)plVar2 + 10) == 'w');
      auVar5[0xb] = -(*(char *)((longlong)plVar2 + 0xb) == '_');
      auVar5[0xc] = -(*(char *)((longlong)plVar2 + 0xc) == 'b');
      auVar5[0xd] = -(*(char *)((longlong)plVar2 + 0xd) == 'a');
      auVar5[0xe] = -(*(char *)((longlong)plVar2 + 0xe) == 'c');
      auVar5[0xf] = -(*(char *)((longlong)plVar2 + 0xf) == 'k');
      auVar5 = auVar5 & auVar15;
      if ((ushort)((ushort)(SUB161(auVar5 >> 7,0) & 1) | (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1
                   | (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
                   (ushort)(SUB161(auVar5 >> 0x1f,0) & 1) << 3 |
                   (ushort)(SUB161(auVar5 >> 0x27,0) & 1) << 4 |
                   (ushort)(SUB161(auVar5 >> 0x2f,0) & 1) << 5 |
                   (ushort)(SUB161(auVar5 >> 0x37,0) & 1) << 6 |
                   (ushort)(SUB161(auVar5 >> 0x3f,0) & 1) << 7 |
                   (ushort)(SUB161(auVar5 >> 0x47,0) & 1) << 8 |
                   (ushort)(SUB161(auVar5 >> 0x4f,0) & 1) << 9 |
                   (ushort)(SUB161(auVar5 >> 0x57,0) & 1) << 10 |
                   (ushort)(SUB161(auVar5 >> 0x5f,0) & 1) << 0xb |
                   (ushort)(SUB161(auVar5 >> 0x67,0) & 1) << 0xc |
                   (ushort)(SUB161(auVar5 >> 0x6f,0) & 1) << 0xd |
                   (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar5[0xf] >> 7) << 0xf) == 0xffff) {
        uVar3 = *(undefined8 *)(param_2 + 0x380);
        uVar4 = *(undefined8 *)(param_2 + 0x388);
        local_ac8 = *(undefined8 *)(param_2 + 0x3a0);
        local_ad8 = *(undefined8 *)(param_2 + 0x390);
        uStack_ad0 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_cd8,param_2,0x200);
        FUN_140469a10(local_2638,local_cd8,0x6b8);
        local_1f80 = 0;
        FUN_140469a10(local_27c0,param_2 + 0x200,0x168);
        local_2658 = *(undefined8 *)(param_2 + 0x368);
        uStack_2650 = *(undefined8 *)(param_2 + 0x370);
        local_2648 = *(undefined8 *)(param_2 + 0x378);
        local_18b0 = 0;
        local_2640 = uVar3;
        local_18b8 = uVar4;
        if (DAT_1405c9580 != 0) {
          FUN_140484cfe();
        }
        if (DAT_1405c9530 == 2) {
          uVar3 = DAT_1405c9520;
          uVar4 = DAT_1405c9528;
        }
        else {
          uVar3 = DAT_1405c9560;
          uVar4 = DAT_1405c9568;
        }
        FUN_1403f1666(local_27d8,uVar3,uVar4);
        plVar2 = (longlong *)FUN_140162133(local_27c0);
        goto LAB_1402760f4;
      }
    }
  }
  FUN_140085521(param_2);
  FUN_14008556d(param_2 + 0x200);
  FUN_1400855b0(param_2 + 0x390);
  return 0;
}


