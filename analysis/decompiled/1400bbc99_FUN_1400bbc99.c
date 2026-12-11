// FUN_1400bbc99 @ 1400bbc99 size=1028

undefined8 FUN_1400bbc99(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 local_8e8 [24];
  undefined1 local_8d0 [360];
  undefined4 local_768;
  undefined4 uStack_764;
  undefined4 uStack_760;
  undefined4 uStack_75c;
  undefined8 local_758;
  undefined8 local_750;
  undefined1 local_748 [592];
  undefined1 local_4f8;
  undefined8 local_298;
  undefined1 local_290;
  undefined1 local_288 [512];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  
  plVar2 = *(longlong **)(param_2 + 0x1d0);
  lVar1 = *(longlong *)(param_2 + 0x1d8);
  if (lVar1 == 10) {
    if ((short)plVar2[1] != 0x6465 || *plVar2 != 0x6c62616e655f7369) goto LAB_1400bbed6;
    uVar3 = *(undefined8 *)(param_2 + 0x380);
    uVar4 = *(undefined8 *)(param_2 + 0x388);
    local_78 = *(undefined8 *)(param_2 + 0x3a0);
    local_88 = *(undefined4 *)(param_2 + 0x390);
    uStack_84 = *(undefined4 *)(param_2 + 0x394);
    uStack_80 = *(undefined4 *)(param_2 + 0x398);
    uStack_7c = *(undefined4 *)(param_2 + 0x39c);
    FUN_140469a10(local_288,param_2,0x200);
    FUN_140469a10(local_748,local_288,0x250);
    local_4f8 = 0;
    FUN_140469a10(local_8d0,param_2 + 0x200,0x168);
    local_768 = *(undefined4 *)(param_2 + 0x368);
    uStack_764 = *(undefined4 *)(param_2 + 0x36c);
    uStack_760 = *(undefined4 *)(param_2 + 0x370);
    uStack_75c = *(undefined4 *)(param_2 + 0x374);
    local_758 = *(undefined8 *)(param_2 + 0x378);
    local_290 = 0;
    local_750 = uVar3;
    local_298 = uVar4;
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
    FUN_1403f1666(local_8e8,uVar3,uVar4);
    plVar2 = (longlong *)FUN_1400bc09d(local_8d0);
  }
  else if (lVar1 == 7) {
    if (*(int *)((longlong)plVar2 + 3) != 0x656c6261 || (int)*plVar2 != 0x61736964)
    goto LAB_1400bbed6;
    uVar3 = *(undefined8 *)(param_2 + 0x380);
    uVar4 = *(undefined8 *)(param_2 + 0x388);
    local_78 = *(undefined8 *)(param_2 + 0x3a0);
    local_88 = *(undefined4 *)(param_2 + 0x390);
    uStack_84 = *(undefined4 *)(param_2 + 0x394);
    uStack_80 = *(undefined4 *)(param_2 + 0x398);
    uStack_7c = *(undefined4 *)(param_2 + 0x39c);
    FUN_140469a10(local_288,param_2,0x200);
    FUN_140469a10(local_748,local_288,0x250);
    local_4f8 = 0;
    FUN_140469a10(local_8d0,param_2 + 0x200,0x168);
    local_768 = *(undefined4 *)(param_2 + 0x368);
    uStack_764 = *(undefined4 *)(param_2 + 0x36c);
    uStack_760 = *(undefined4 *)(param_2 + 0x370);
    uStack_75c = *(undefined4 *)(param_2 + 0x374);
    local_758 = *(undefined8 *)(param_2 + 0x378);
    local_290 = 0;
    local_750 = uVar3;
    local_298 = uVar4;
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
    FUN_1403f1666(local_8e8,uVar3,uVar4);
    plVar2 = (longlong *)FUN_1400bcfd5(local_8d0);
  }
  else {
    if ((lVar1 != 6) || (*(short *)((longlong)plVar2 + 4) != 0x656c || (int)*plVar2 != 0x62616e65))
    {
LAB_1400bbed6:
      FUN_140085521(param_2);
      FUN_14008556d(param_2 + 0x200);
      FUN_1400855b0(param_2 + 0x390);
      return 0;
    }
    uVar3 = *(undefined8 *)(param_2 + 0x380);
    uVar4 = *(undefined8 *)(param_2 + 0x388);
    local_78 = *(undefined8 *)(param_2 + 0x3a0);
    local_88 = *(undefined4 *)(param_2 + 0x390);
    uStack_84 = *(undefined4 *)(param_2 + 0x394);
    uStack_80 = *(undefined4 *)(param_2 + 0x398);
    uStack_7c = *(undefined4 *)(param_2 + 0x39c);
    FUN_140469a10(local_288,param_2,0x200);
    FUN_140469a10(local_748,local_288,0x250);
    local_4f8 = 0;
    FUN_140469a10(local_8d0,param_2 + 0x200,0x168);
    local_768 = *(undefined4 *)(param_2 + 0x368);
    uStack_764 = *(undefined4 *)(param_2 + 0x36c);
    uStack_760 = *(undefined4 *)(param_2 + 0x370);
    uStack_75c = *(undefined4 *)(param_2 + 0x374);
    local_758 = *(undefined8 *)(param_2 + 0x378);
    local_290 = 0;
    local_750 = uVar3;
    local_298 = uVar4;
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
    FUN_1403f1666(local_8e8,uVar3,uVar4);
    plVar2 = (longlong *)FUN_1400bdb35(local_8d0);
  }
  FUN_1400a7fce(local_8e8);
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


