// FUN_14007e16b @ 14007e16b size=192

void FUN_14007e16b(undefined4 *param_1,undefined4 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar1 = *(undefined8 *)(param_2 + 0x14);
  uVar2 = *(undefined8 *)(param_2 + 6);
  uVar3 = *(undefined8 *)(param_2 + 0x12);
  uVar4 = *(undefined8 *)(param_2 + 0x16);
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  uVar6 = param_2[1];
  uVar7 = param_2[2];
  uVar8 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar6;
  param_1[2] = uVar7;
  param_1[3] = uVar8;
  *(undefined8 *)(param_1 + 0x66) = uVar4;
  FUN_140469a10(param_1 + 6,param_3,0x180);
  *(undefined8 *)(param_1 + 0x68) = uVar2;
  *(undefined8 *)(param_1 + 0x6a) = uVar1;
  *(undefined8 *)(param_1 + 0x6c) = uVar3;
  FUN_14006e297(*(undefined8 *)(param_2 + 10),*(undefined8 *)(param_2 + 0xc));
  plVar5 = *(longlong **)(param_2 + 0x18);
  LOCK();
  *plVar5 = *plVar5 + -1;
  UNLOCK();
  if (*plVar5 == 0) {
    FUN_1403b9df4();
  }
  plVar5 = *(longlong **)(param_2 + 0x1a);
  LOCK();
  *plVar5 = *plVar5 + -1;
  UNLOCK();
  if (*plVar5 == 0) {
    FUN_1403b9df4();
  }
  plVar5 = *(longlong **)(param_2 + 0x1c);
  LOCK();
  *plVar5 = *plVar5 + -1;
  UNLOCK();
  if (*plVar5 == 0) {
    FUN_1403b9df4();
  }
  plVar5 = *(longlong **)(param_2 + 0x1e);
  LOCK();
  *plVar5 = *plVar5 + -1;
  UNLOCK();
  if (*plVar5 == 0) {
    FUN_1403b9df4();
    return;
  }
  return;
}


