// FUN_1403d1551 @ 1403d1551 size=183

void FUN_1403d1551(undefined8 *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  FUN_1403e3c97(&local_48);
  lVar1 = CONCAT44(uStack_44,local_48);
  uVar2 = CONCAT44(uStack_3c,uStack_40);
  if (lVar1 == -1) {
    param_1[1] = uVar2;
    *param_1 = 0;
    return;
  }
  uVar4 = local_38;
  uVar3 = FUN_14034be9e(uVar2,local_38,0x76);
  FUN_14034bfce(&local_48,uVar3,uVar4);
  if (CONCAT44(uStack_44,local_48) == 0) {
    uVar4 = FUN_1404877ba(CONCAT44(uStack_3c,uStack_40));
    param_1[1] = uVar4;
    *param_1 = 0;
  }
  else {
    param_1[4] = local_28;
    param_1[2] = local_38;
    param_1[3] = uStack_30;
    *(undefined4 *)param_1 = local_48;
    *(undefined4 *)((longlong)param_1 + 4) = uStack_44;
    *(undefined4 *)(param_1 + 1) = uStack_40;
    *(undefined4 *)((longlong)param_1 + 0xc) = uStack_3c;
  }
  FUN_1400011d8(lVar1,uVar2,1,1);
  return;
}


