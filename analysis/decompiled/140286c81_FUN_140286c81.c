// FUN_140286c81 @ 140286c81 size=263

longlong FUN_140286c81(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 local_d98 [24];
  undefined1 local_d80 [360];
  undefined4 local_c18;
  undefined4 uStack_c14;
  undefined4 uStack_c10;
  undefined4 uStack_c0c;
  undefined8 local_c08;
  undefined8 local_c00;
  undefined1 local_bf8 [3024];
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  
  FUN_140469a10(local_bf8,param_2,0x5e8);
  FUN_140469a10(local_d80,param_1,0x168);
  local_c00 = *(undefined8 *)(param_1 + 0x180);
  local_c08 = *(undefined8 *)(param_1 + 0x178);
  local_c18 = *(undefined4 *)(param_1 + 0x168);
  uStack_c14 = *(undefined4 *)(param_1 + 0x16c);
  uStack_c10 = *(undefined4 *)(param_1 + 0x170);
  uStack_c0c = *(undefined4 *)(param_1 + 0x174);
  local_28 = *(undefined4 *)(param_1 + 0x188);
  local_24 = *(undefined4 *)(param_1 + 0x18c);
  local_20 = 0;
  if (DAT_1405c9580 != 0) {
    FUN_140484cfe();
  }
  if (DAT_1405c9530 == 2) {
    uVar4 = DAT_1405c9520;
    uVar5 = DAT_1405c9528;
  }
  else {
    uVar4 = DAT_1405c9560;
    uVar5 = DAT_1405c9568;
  }
  FUN_1403f1666(local_d98,uVar4,uVar5);
  plVar1 = (longlong *)FUN_140196080(local_d80);
  FUN_1400a7fce(local_d98);
  lVar2 = 0xcc;
  LOCK();
  lVar3 = *plVar1;
  if (lVar3 == 0xcc) {
    *plVar1 = 0x84;
  }
  else {
    lVar2 = lVar3;
  }
  UNLOCK();
  if (lVar3 == 0xcc) {
    return lVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000140286d7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar3 = (**(code **)(plVar1[2] + 0x20))(plVar1);
  return lVar3;
}


