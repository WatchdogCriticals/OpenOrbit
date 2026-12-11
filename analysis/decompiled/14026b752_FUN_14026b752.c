// FUN_14026b752 @ 14026b752 size=1306

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined8 FUN_14026b752(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 local_1740 [24];
  undefined1 local_1728 [360];
  undefined4 local_15c0;
  undefined4 uStack_15bc;
  undefined4 uStack_15b8;
  undefined4 uStack_15b4;
  undefined8 local_15b0;
  undefined8 local_15a8;
  undefined1 local_15a0 [1192];
  undefined1 local_10f8;
  undefined1 local_1098;
  undefined1 local_ee8;
  undefined1 local_e88;
  undefined8 local_c40;
  undefined1 local_c38;
  undefined8 local_b80;
  undefined1 local_b78;
  undefined8 local_820;
  undefined1 local_818;
  undefined8 local_760;
  undefined1 local_758;
  undefined1 local_750 [512];
  undefined4 local_550;
  undefined4 uStack_54c;
  undefined4 uStack_548;
  undefined4 uStack_544;
  undefined8 local_540;
  undefined8 uStack_40;
  
  uStack_40 = 0x14026b766;
  if (*(longlong *)(param_2 + 0x1d8) - 4U < 5) {
    plVar2 = *(longlong **)(param_2 + 0x1d0);
    switch(*(longlong *)(param_2 + 0x1d8)) {
    case 4:
      if ((int)*plVar2 == 0x74696d65) {
        uVar3 = *(undefined8 *)(param_2 + 0x380);
        uVar4 = *(undefined8 *)(param_2 + 0x388);
        local_540 = *(undefined8 *)(param_2 + 0x3a0);
        local_550 = *(undefined4 *)(param_2 + 0x390);
        uStack_54c = *(undefined4 *)(param_2 + 0x394);
        uStack_548 = *(undefined4 *)(param_2 + 0x398);
        uStack_544 = *(undefined4 *)(param_2 + 0x39c);
        FUN_140469a10(local_750,param_2,0x200);
        FUN_140469a10(local_15a0,local_750,0x4a8);
        local_10f8 = 0;
        FUN_140469a10(local_1728,param_2 + 0x200,0x168);
        local_15c0 = *(undefined4 *)(param_2 + 0x368);
        uStack_15bc = *(undefined4 *)(param_2 + 0x36c);
        uStack_15b8 = *(undefined4 *)(param_2 + 0x370);
        uStack_15b4 = *(undefined4 *)(param_2 + 0x374);
        local_15b0 = *(undefined8 *)(param_2 + 0x378);
        local_c38 = 0;
        local_15a8 = uVar3;
        local_c40 = uVar4;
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
        FUN_1403f1666(local_1740,uVar3,uVar4);
        plVar2 = (longlong *)FUN_1400f425b(local_1728);
LAB_14026bc0a:
        FUN_1400a7fce(local_1740);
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
    case 6:
      if (*(short *)((longlong)plVar2 + 4) == 0x6e65 && (int)*plVar2 == 0x7473696c) {
        uVar3 = *(undefined8 *)(param_2 + 0x380);
        uVar4 = *(undefined8 *)(param_2 + 0x388);
        local_540 = *(undefined8 *)(param_2 + 0x3a0);
        local_550 = *(undefined4 *)(param_2 + 0x390);
        uStack_54c = *(undefined4 *)(param_2 + 0x394);
        uStack_548 = *(undefined4 *)(param_2 + 0x398);
        uStack_544 = *(undefined4 *)(param_2 + 0x39c);
        FUN_140469a10(local_750,param_2,0x200);
        FUN_140469a10(local_15a0,local_750,0x718);
        local_e88 = 0;
        FUN_140469a10(local_1728,param_2 + 0x200,0x168);
        local_15c0 = *(undefined4 *)(param_2 + 0x368);
        uStack_15bc = *(undefined4 *)(param_2 + 0x36c);
        uStack_15b8 = *(undefined4 *)(param_2 + 0x370);
        uStack_15b4 = *(undefined4 *)(param_2 + 0x374);
        local_15b0 = *(undefined8 *)(param_2 + 0x378);
        local_758 = 0;
        local_15a8 = uVar3;
        local_760 = uVar4;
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
        FUN_1403f1666(local_1740,uVar3,uVar4);
        plVar2 = (longlong *)FUN_1400eed49(local_1728);
        goto LAB_14026bc0a;
      }
      break;
    case 7:
      if (*(int *)((longlong)plVar2 + 3) == 0x6f745f74 && (int)*plVar2 == 0x74696d65) {
        uVar3 = *(undefined8 *)(param_2 + 0x380);
        uVar4 = *(undefined8 *)(param_2 + 0x388);
        local_540 = *(undefined8 *)(param_2 + 0x3a0);
        local_550 = *(undefined4 *)(param_2 + 0x390);
        uStack_54c = *(undefined4 *)(param_2 + 0x394);
        uStack_548 = *(undefined4 *)(param_2 + 0x398);
        uStack_544 = *(undefined4 *)(param_2 + 0x39c);
        FUN_140469a10(local_750,param_2,0x200);
        FUN_140469a10(local_15a0,local_750,0x508);
        local_1098 = 0;
        FUN_140469a10(local_1728,param_2 + 0x200,0x168);
        local_15c0 = *(undefined4 *)(param_2 + 0x368);
        uStack_15bc = *(undefined4 *)(param_2 + 0x36c);
        uStack_15b8 = *(undefined4 *)(param_2 + 0x370);
        uStack_15b4 = *(undefined4 *)(param_2 + 0x374);
        local_15b0 = *(undefined8 *)(param_2 + 0x378);
        local_b78 = 0;
        local_15a8 = uVar3;
        local_b80 = uVar4;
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
        FUN_1403f1666(local_1740,uVar3,uVar4);
        plVar2 = (longlong *)FUN_1400f639c(local_1728);
        goto LAB_14026bc0a;
      }
      break;
    case 8:
      if (*plVar2 == 0x6e657473696c6e75) {
        uVar3 = *(undefined8 *)(param_2 + 0x380);
        uVar4 = *(undefined8 *)(param_2 + 0x388);
        local_540 = *(undefined8 *)(param_2 + 0x3a0);
        local_550 = *(undefined4 *)(param_2 + 0x390);
        uStack_54c = *(undefined4 *)(param_2 + 0x394);
        uStack_548 = *(undefined4 *)(param_2 + 0x398);
        uStack_544 = *(undefined4 *)(param_2 + 0x39c);
        FUN_140469a10(local_750,param_2,0x200);
        FUN_140469a10(local_15a0,local_750,0x6b8);
        local_ee8 = 0;
        FUN_140469a10(local_1728,param_2 + 0x200,0x168);
        local_15c0 = *(undefined4 *)(param_2 + 0x368);
        uStack_15bc = *(undefined4 *)(param_2 + 0x36c);
        uStack_15b8 = *(undefined4 *)(param_2 + 0x370);
        uStack_15b4 = *(undefined4 *)(param_2 + 0x374);
        local_15b0 = *(undefined8 *)(param_2 + 0x378);
        local_818 = 0;
        local_15a8 = uVar3;
        local_820 = uVar4;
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
        FUN_1403f1666(local_1740,uVar3,uVar4);
        plVar2 = (longlong *)FUN_1400f896f(local_1728);
        goto LAB_14026bc0a;
      }
    }
  }
  FUN_140085521(param_2);
  FUN_14008556d(param_2 + 0x200);
  FUN_1400855b0(param_2 + 0x390);
  return 0;
}


