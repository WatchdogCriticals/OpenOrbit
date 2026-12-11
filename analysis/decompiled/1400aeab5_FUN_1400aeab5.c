// FUN_1400aeab5 @ 1400aeab5 size=1057

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined8 FUN_1400aeab5(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 local_11e8 [24];
  undefined1 local_11d0 [360];
  undefined8 local_1068;
  undefined8 uStack_1060;
  undefined8 local_1058;
  undefined8 local_1050;
  undefined1 local_1048 [664];
  undefined1 local_db0;
  undefined8 local_b08;
  undefined1 local_b00;
  undefined1 local_af8;
  undefined8 local_598;
  undefined1 local_590;
  undefined1 local_588 [512];
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_40;
  
  uStack_40 = 0x1400aeac9;
  plVar2 = *(longlong **)(param_2 + 0x1d0);
  lVar1 = *(longlong *)(param_2 + 0x1d8);
  if (lVar1 == 0x12) {
    auVar5[0] = -((char)*plVar2 == 'r');
    auVar5[1] = -(*(char *)((longlong)plVar2 + 1) == 'e');
    auVar5[2] = -(*(char *)((longlong)plVar2 + 2) == 'v');
    auVar5[3] = -(*(char *)((longlong)plVar2 + 3) == 'e');
    auVar5[4] = -(*(char *)((longlong)plVar2 + 4) == 'a');
    auVar5[5] = -(*(char *)((longlong)plVar2 + 5) == 'l');
    auVar5[6] = -(*(char *)((longlong)plVar2 + 6) == '_');
    auVar5[7] = -(*(char *)((longlong)plVar2 + 7) == 'i');
    auVar5[8] = -((char)plVar2[1] == 't');
    auVar5[9] = -(*(char *)((longlong)plVar2 + 9) == 'e');
    auVar5[10] = -(*(char *)((longlong)plVar2 + 10) == 'm');
    auVar5[0xb] = -(*(char *)((longlong)plVar2 + 0xb) == '_');
    auVar5[0xc] = -(*(char *)((longlong)plVar2 + 0xc) == 'i');
    auVar5[0xd] = -(*(char *)((longlong)plVar2 + 0xd) == 'n');
    auVar5[0xe] = -(*(char *)((longlong)plVar2 + 0xe) == '_');
    auVar5[0xf] = -(*(char *)((longlong)plVar2 + 0xf) == 'd');
    auVar6[0] = -((char)plVar2[2] == 'i');
    auVar6[1] = -((char)((ulonglong)plVar2[2] >> 8) == 'r');
    auVar6[2] = 0xff;
    auVar6[3] = 0xff;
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
    auVar6 = auVar6 & auVar5;
    if ((ushort)((ushort)(SUB161(auVar6 >> 7,0) & 1) | (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1 |
                 (ushort)(SUB161(auVar6 >> 0x17,0) & 1) << 2 |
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
                 (ushort)(SUB161(auVar6 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar6[0xf] >> 7) << 0xf) != 0xffff) goto LAB_1400aed0d;
    uVar3 = *(undefined8 *)(param_2 + 0x380);
    uVar4 = *(undefined8 *)(param_2 + 0x388);
    local_378 = *(undefined8 *)(param_2 + 0x3a0);
    local_388 = *(undefined8 *)(param_2 + 0x390);
    uStack_380 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_588,param_2,0x200);
    FUN_140469a10(local_1048,local_588,0x298);
    local_db0 = 0;
    FUN_140469a10(local_11d0,param_2 + 0x200,0x168);
    local_1068 = *(undefined8 *)(param_2 + 0x368);
    uStack_1060 = *(undefined8 *)(param_2 + 0x370);
    local_1058 = *(undefined8 *)(param_2 + 0x378);
    local_b00 = 0;
    local_1050 = uVar3;
    local_b08 = uVar4;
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
    FUN_1403f1666(local_11e8,uVar3,uVar4);
    plVar2 = (longlong *)FUN_1400aeed6(local_11d0);
  }
  else if (lVar1 == 9) {
    if ((char)plVar2[1] != 'h' || *plVar2 != 0x7461705f6e65706f) goto LAB_1400aed0d;
    uVar3 = *(undefined8 *)(param_2 + 0x380);
    uVar4 = *(undefined8 *)(param_2 + 0x388);
    local_378 = *(undefined8 *)(param_2 + 0x3a0);
    local_388 = *(undefined8 *)(param_2 + 0x390);
    uStack_380 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_588,param_2,0x200);
    FUN_140469a10(local_1048,local_588,0x550);
    local_af8 = 0;
    FUN_140469a10(local_11d0,param_2 + 0x200,0x168);
    local_1068 = *(undefined8 *)(param_2 + 0x368);
    uStack_1060 = *(undefined8 *)(param_2 + 0x370);
    local_1058 = *(undefined8 *)(param_2 + 0x378);
    local_590 = 0;
    local_1050 = uVar3;
    local_598 = uVar4;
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
    FUN_1403f1666(local_11e8,uVar3,uVar4);
    plVar2 = (longlong *)FUN_1400b0b02(local_11d0);
  }
  else {
    if ((lVar1 != 8) || (*plVar2 != 0x6c72755f6e65706f)) {
LAB_1400aed0d:
      FUN_140085521(param_2);
      FUN_14008556d(param_2 + 0x200);
      FUN_1400855b0(param_2 + 0x390);
      return 0;
    }
    uVar3 = *(undefined8 *)(param_2 + 0x380);
    uVar4 = *(undefined8 *)(param_2 + 0x388);
    local_378 = *(undefined8 *)(param_2 + 0x3a0);
    local_388 = *(undefined8 *)(param_2 + 0x390);
    uStack_380 = *(undefined8 *)(param_2 + 0x398);
    FUN_140469a10(local_588,param_2,0x200);
    FUN_140469a10(local_1048,local_588,0x550);
    local_af8 = 0;
    FUN_140469a10(local_11d0,param_2 + 0x200,0x168);
    local_1068 = *(undefined8 *)(param_2 + 0x368);
    uStack_1060 = *(undefined8 *)(param_2 + 0x370);
    local_1058 = *(undefined8 *)(param_2 + 0x378);
    local_590 = 0;
    local_1050 = uVar3;
    local_598 = uVar4;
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
    FUN_1403f1666(local_11e8,uVar3,uVar4);
    plVar2 = (longlong *)FUN_1400b96c2(local_11d0);
  }
  FUN_1400a7fce(local_11e8);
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


