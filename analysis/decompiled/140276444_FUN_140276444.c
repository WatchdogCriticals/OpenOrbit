// FUN_140276444 @ 140276444 size=263

longlong FUN_140276444(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 local_f78 [24];
  undefined1 local_f60 [360];
  undefined4 local_df8;
  undefined4 uStack_df4;
  undefined4 uStack_df0;
  undefined4 uStack_dec;
  undefined8 local_de8;
  undefined8 local_de0;
  undefined1 local_dd8 [3504];
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  
  FUN_140469a10(local_dd8,param_2,0x6d8);
  FUN_140469a10(local_f60,param_1,0x168);
  local_de0 = *(undefined8 *)(param_1 + 0x180);
  local_de8 = *(undefined8 *)(param_1 + 0x178);
  local_df8 = *(undefined4 *)(param_1 + 0x168);
  uStack_df4 = *(undefined4 *)(param_1 + 0x16c);
  uStack_df0 = *(undefined4 *)(param_1 + 0x170);
  uStack_dec = *(undefined4 *)(param_1 + 0x174);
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
  FUN_1403f1666(local_f78,uVar4,uVar5);
  plVar1 = (longlong *)FUN_140160b30(local_f60);
  FUN_1400a7fce(local_f78);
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
                    /* WARNING: Could not recover jumptable at 0x00014027653d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar3 = (**(code **)(plVar1[2] + 0x20))(plVar1);
  return lVar3;
}


