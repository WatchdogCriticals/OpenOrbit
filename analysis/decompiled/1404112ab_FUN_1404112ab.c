// FUN_1404112ab @ 1404112ab size=259

void FUN_1404112ab(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong local_78;
  longlong local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong local_58;
  longlong lStack_50;
  longlong local_48;
  
  lVar2 = 2;
  if (*(longlong *)(param_2 + 0x10) != *(longlong *)(param_2 + 8)) {
    plVar1 = *(longlong **)(param_2 + 0x18);
    do {
      FUN_1404113ae(&local_78,param_2);
      if (local_78 == -2) break;
      if (local_78 != -1) {
        if (*plVar1 != -1) {
          FUN_14040b347(plVar1);
        }
        *plVar1 = local_78;
        plVar1[1] = local_70;
        plVar1[2] = CONCAT44(uStack_64,local_68);
        plVar1[3] = CONCAT44(uStack_5c,uStack_60);
        plVar1[4] = local_58;
        plVar1[5] = lStack_50;
        plVar1[6] = local_48;
        local_70 = 2;
LAB_140411379:
        param_1[5] = local_88;
        param_1[3] = local_98;
        param_1[4] = lStack_90;
        param_1[1] = CONCAT44(uStack_a4,local_a8);
        param_1[2] = CONCAT44(uStack_9c,uStack_a0);
        lVar2 = local_70;
        break;
      }
      if (local_70 != 2) {
        local_88 = local_48;
        local_98 = local_58;
        lStack_90 = lStack_50;
        local_a8 = local_68;
        uStack_a4 = uStack_64;
        uStack_a0 = uStack_60;
        uStack_9c = uStack_5c;
        if (local_70 != -1) goto LAB_140411379;
      }
    } while (*(longlong *)(param_2 + 0x10) != *(longlong *)(param_2 + 8));
  }
  *param_1 = lVar2;
  return;
}


