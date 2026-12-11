// FUN_14026cd25 @ 14026cd25 size=192

void FUN_14026cd25(longlong *param_1,ulonglong param_2,undefined4 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong local_68;
  longlong *local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48;
  longlong lStack_40;
  longlong local_38;
  
  uVar2 = param_2;
  lVar1 = FUN_140084c9d(*(undefined8 *)(param_2 + 0x158));
  FUN_1403b5aad(&local_68,*(undefined8 *)(lVar1 + 8),*(undefined8 *)(lVar1 + 0x10),param_3);
  if (local_68 == -1) {
    FUN_1402ae1b7(param_1 + 2,local_60[3],local_60[4]);
    param_1[1] = 1;
    *param_1 = -1;
    LOCK();
    *local_60 = *local_60 + -1;
    UNLOCK();
    if (*local_60 == 0) {
      FUN_1403bbbec(local_60);
    }
  }
  else {
    param_1[6] = local_38;
    param_1[4] = local_48;
    param_1[5] = lStack_40;
    *(undefined4 *)(param_1 + 2) = local_58;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_54;
    *(undefined4 *)(param_1 + 3) = uStack_50;
    *(undefined4 *)((longlong)param_1 + 0x1c) = uStack_4c;
    *param_1 = local_68;
    param_1[1] = (longlong)local_60;
  }
  FUN_1400246e3(lVar1,uVar2 & 0xffffff01);
  FUN_140084d02(param_2);
  return;
}


