// FUN_14028f37d @ 14028f37d size=731

void FUN_14028f37d(undefined8 param_1,longlong param_2,ulonglong *param_3)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  int local_888;
  undefined4 uStack_884;
  longlong local_7f0;
  int local_508 [90];
  undefined1 local_3a0 [536];
  undefined1 local_188 [360];
  
  lVar3 = 6;
  if (3 < *param_3) {
    lVar3 = *param_3 - 4;
  }
  switch(lVar3) {
  case 0:
    if ((*(longlong *)(param_2 + 0x158) == 2) && (**(short **)(param_2 + 0x150) == 0x6961)) {
      FUN_140198644(*(undefined8 *)(param_2 + 0x1f0));
      return;
    }
    break;
  case 2:
    piVar1 = *(int **)(param_2 + 0x150);
    if (*(longlong *)(param_2 + 0x158) == 4) {
      if (*piVar1 == 0x6e69616d) {
        FUN_1403bca96(param_3[1],param_3[2]);
        lVar3 = *(longlong *)(param_2 + 0x1f0);
        FUN_140087565(&local_888,lVar3,&DAT_140559da8,4);
        if (local_888 != -1) {
          FUN_140469a10(local_3a0,&local_888,0x380);
          lVar2 = DAT_1405c9960;
          LOCK();
          DAT_1405c9960 = DAT_1405c9960 + 1;
          UNLOCK();
          FUN_140087c41(&local_888,lVar3,&DAT_140559da8,4,&DAT_140540920,0xb,1);
          if (CONCAT44(uStack_884,local_888) != -1) {
            FUN_1400827b6(&local_888);
          }
          FUN_140084958(&local_888,local_3a0);
          if (CONCAT44(uStack_884,local_888) != -1) {
            FUN_1400827b6(&local_888);
          }
          FUN_140087626(local_508,lVar3 + 0x10,&DAT_140559da8,4);
          if (local_508[0] != -1) {
            FUN_140469a10(&local_888,local_508,0x168);
            FUN_140087b88(&local_888,1);
            FUN_140084d02(local_508);
          }
          FUN_140083ac5(&local_888,param_2 + 0x168);
          local_7f0 = lVar2 + 1;
          FUN_14028f658(local_508,&local_888);
          FUN_1403f0ccf(local_508);
          FUN_1400849c3(local_3a0);
          FUN_140084d02(local_188);
        }
      }
    }
    else if ((*(longlong *)(param_2 + 0x158) == 6) &&
            ((short)piVar1[1] == 0x646e && *piVar1 == 0x616c7369)) {
      FUN_1403bca96(param_3[1],param_3[2]);
      return;
    }
    break;
  case 3:
    if ((*(longlong *)(param_2 + 0x158) == 2) && (**(short **)(param_2 + 0x150) == 0x6961)) {
      FUN_140193a3e(*(undefined8 *)(param_2 + 0x1f0),0xff);
      return;
    }
    break;
  case 5:
    if ((*(longlong *)(param_2 + 0x158) == 6) &&
       ((short)(*(int **)(param_2 + 0x150))[1] == 0x646e &&
        **(int **)(param_2 + 0x150) == 0x616c7369)) {
      FUN_1401f7be6(*(undefined8 *)(param_2 + 0x1f0),1);
      return;
    }
  }
  return;
}


