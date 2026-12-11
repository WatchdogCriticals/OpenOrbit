// FUN_140039617 @ 140039617 size=142

void FUN_140039617(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  longlong local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  lVar1 = 0;
  do {
    FUN_14037be60(&local_48,*(undefined8 *)(param_2 + lVar1),*(undefined8 *)(param_2 + 8 + lVar1));
    if (local_48 == -2) {
      param_1[2] = local_30;
      *param_1 = local_40;
      param_1[1] = uStack_38;
      return;
    }
    if (local_48 != -1) {
      FUN_1400011d8(local_48,local_40,1,1);
    }
    lVar1 = lVar1 + 0x10;
  } while (lVar1 != 0x20);
  *param_1 = 0;
  param_1[1] = 1;
  param_1[2] = 0;
  return;
}


