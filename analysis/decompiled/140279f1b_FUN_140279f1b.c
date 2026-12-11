// FUN_140279f1b @ 140279f1b size=1363

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined8 FUN_140279f1b(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 local_68b0 [24];
  undefined1 local_6898 [360];
  undefined8 local_6730;
  undefined8 uStack_6728;
  undefined8 local_6720;
  undefined8 local_6718;
  undefined1 local_6710 [1672];
  undefined1 local_6088;
  undefined8 local_59f0;
  undefined1 local_59e8;
  undefined1 local_4ee8;
  undefined1 local_4e58;
  undefined1 local_4660;
  undefined8 local_36b0;
  undefined1 local_36a8;
  undefined8 local_3590;
  undefined1 local_3588;
  undefined8 local_2418;
  undefined8 local_2410;
  undefined8 uStack_2408;
  undefined8 local_2400;
  undefined1 local_23f8 [360];
  undefined8 local_2290;
  undefined1 local_2288;
  undefined1 local_2278 [512];
  undefined8 local_2078;
  undefined8 uStack_2070;
  undefined8 local_2068;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x140279f2f;
  plVar2 = *(longlong **)(param_2 + 0x1d0);
  lVar1 = *(longlong *)(param_2 + 0x1d8);
  if (lVar1 < 8) {
    if (lVar1 == 5) {
      if (*(char *)((longlong)plVar2 + 4) != 'k' || (int)*plVar2 != 0x63656863) goto LAB_14027a26d;
      uVar3 = *(undefined8 *)(param_2 + 0x380);
      uVar4 = *(undefined8 *)(param_2 + 0x388);
      local_48 = *(undefined8 *)(param_2 + 0x3a0);
      local_58 = *(undefined8 *)(param_2 + 0x390);
      uStack_50 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2278,param_2,0x200);
      FUN_140469a10(local_6898,local_2278,0x2238);
      local_4660 = 0;
      FUN_140469a10(local_23f8,param_2 + 0x200,0x168);
      local_2410 = *(undefined8 *)(param_2 + 0x368);
      uStack_2408 = *(undefined8 *)(param_2 + 0x370);
      local_2400 = *(undefined8 *)(param_2 + 0x378);
      local_2288 = 0;
      local_2418 = uVar3;
      local_2290 = uVar4;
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
      FUN_1403f1666(local_68b0,uVar3,uVar4);
      plVar2 = (longlong *)FUN_1400d5d8a(local_6898);
    }
    else {
      if ((lVar1 != 7) ||
         (*(int *)((longlong)plVar2 + 3) != 0x6c6c6174 || (int)*plVar2 != 0x74736e69))
      goto LAB_14027a26d;
      uVar3 = *(undefined8 *)(param_2 + 0x380);
      uVar4 = *(undefined8 *)(param_2 + 0x388);
      local_2068 = *(undefined8 *)(param_2 + 0x3a0);
      local_2078 = *(undefined8 *)(param_2 + 0x390);
      uStack_2070 = *(undefined8 *)(param_2 + 0x398);
      FUN_140469a10(local_2278,param_2,0x200);
      FUN_140469a10(local_6710,local_2278,0x688);
      local_6088 = 0;
      FUN_140469a10(local_6898,param_2 + 0x200,0x168);
      local_6730 = *(undefined8 *)(param_2 + 0x368);
      uStack_6728 = *(undefined8 *)(param_2 + 0x370);
      local_6720 = *(undefined8 *)(param_2 + 0x378);
      local_59e8 = 0;
      local_6718 = uVar3;
      local_59f0 = uVar4;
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
      FUN_1403f1666(local_68b0,uVar3,uVar4);
      plVar2 = (longlong *)FUN_1400e157a(local_6898);
    }
LAB_14027a40c:
    FUN_1400a7fce(local_68b0);
    LOCK();
    lVar1 = *plVar2;
    if (lVar1 == 0xcc) {
      *plVar2 = 0x84;
    }
    UNLOCK();
    if (lVar1 != 0xcc) {
      (**(code **)(plVar2[2] + 0x20))(plVar2);
    }
    uVar3 = 1;
  }
  else {
    if (lVar1 == 8) {
      if (*plVar2 == 0x64616f6c6e776f64) {
        uVar3 = *(undefined8 *)(param_2 + 0x380);
        uVar4 = *(undefined8 *)(param_2 + 0x388);
        local_2068 = *(undefined8 *)(param_2 + 0x3a0);
        local_2078 = *(undefined8 *)(param_2 + 0x390);
        uStack_2070 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_2278,param_2,0x200);
        FUN_140469a10(local_6710,local_2278,0x1828);
        local_4ee8 = 0;
        FUN_140469a10(local_6898,param_2 + 0x200,0x168);
        local_6730 = *(undefined8 *)(param_2 + 0x368);
        uStack_6728 = *(undefined8 *)(param_2 + 0x370);
        local_6720 = *(undefined8 *)(param_2 + 0x378);
        local_36a8 = 0;
        local_6718 = uVar3;
        local_36b0 = uVar4;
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
        FUN_1403f1666(local_68b0,uVar3,uVar4);
        plVar2 = (longlong *)FUN_1400d3295(local_6898);
        goto LAB_14027a40c;
      }
    }
    else if (lVar1 == 0x14) {
      lVar1 = plVar2[2];
      auVar6[0] = -((char)lVar1 == 't');
      auVar6[1] = -((char)((ulonglong)lVar1 >> 8) == 'a');
      auVar6[2] = -((char)((ulonglong)lVar1 >> 0x10) == 'l');
      auVar6[3] = -((char)((ulonglong)lVar1 >> 0x18) == 'l');
      auVar6[4] = 0xff;
      auVar6[5] = 0xff;
      auVar6[6] = 0xff;
      auVar6[7] = 0xff;
      auVar6[8] = 0xff;
      auVar6[9] = 0xff;
      auVar6[10] = 0xff;
      auVar6[0xb] = 0xff;
      auVar6[0xc] = 0xff;
      auVar6[0xd] = 0xff;
      auVar6[0xe] = 0xff;
      auVar6[0xf] = 0xff;
      auVar5[0] = -((char)*plVar2 == 'd');
      auVar5[1] = -(*(char *)((longlong)plVar2 + 1) == 'o');
      auVar5[2] = -(*(char *)((longlong)plVar2 + 2) == 'w');
      auVar5[3] = -(*(char *)((longlong)plVar2 + 3) == 'n');
      auVar5[4] = -(*(char *)((longlong)plVar2 + 4) == 'l');
      auVar5[5] = -(*(char *)((longlong)plVar2 + 5) == 'o');
      auVar5[6] = -(*(char *)((longlong)plVar2 + 6) == 'a');
      auVar5[7] = -(*(char *)((longlong)plVar2 + 7) == 'd');
      auVar5[8] = -((char)plVar2[1] == '_');
      auVar5[9] = -(*(char *)((longlong)plVar2 + 9) == 'a');
      auVar5[10] = -(*(char *)((longlong)plVar2 + 10) == 'n');
      auVar5[0xb] = -(*(char *)((longlong)plVar2 + 0xb) == 'd');
      auVar5[0xc] = -(*(char *)((longlong)plVar2 + 0xc) == '_');
      auVar5[0xd] = -(*(char *)((longlong)plVar2 + 0xd) == 'i');
      auVar5[0xe] = -(*(char *)((longlong)plVar2 + 0xe) == 'n');
      auVar5[0xf] = -(*(char *)((longlong)plVar2 + 0xf) == 's');
      auVar5 = auVar5 & auVar6;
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
        local_2068 = *(undefined8 *)(param_2 + 0x3a0);
        local_2078 = *(undefined8 *)(param_2 + 0x390);
        uStack_2070 = *(undefined8 *)(param_2 + 0x398);
        FUN_140469a10(local_2278,param_2,0x200);
        FUN_140469a10(local_6710,local_2278,0x18b8);
        local_4e58 = 0;
        FUN_140469a10(local_6898,param_2 + 0x200,0x168);
        local_6730 = *(undefined8 *)(param_2 + 0x368);
        uStack_6728 = *(undefined8 *)(param_2 + 0x370);
        local_6720 = *(undefined8 *)(param_2 + 0x378);
        local_3588 = 0;
        local_6718 = uVar3;
        local_3590 = uVar4;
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
        FUN_1403f1666(local_68b0,uVar3,uVar4);
        plVar2 = (longlong *)FUN_1400ccd0c(local_6898);
        goto LAB_14027a40c;
      }
    }
LAB_14027a26d:
    FUN_140085521(param_2);
    FUN_14008556d(param_2 + 0x200);
    FUN_1400855b0(param_2 + 0x390);
    uVar3 = 0;
  }
  return uVar3;
}


