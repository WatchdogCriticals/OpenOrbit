// FUN_140254992 @ 140254992 size=157

void FUN_140254992(uint *param_1)

{
  undefined8 uVar1;
  longlong local_48;
  undefined8 local_40;
  longlong local_30;
  uint local_28;
  
  FUN_1400b899b(&local_48);
  if (local_48 == -1) {
    *(undefined8 *)(param_1 + 2) = local_40;
    *param_1 = 1;
  }
  else {
    FUN_1403c0cea(&local_30,local_40);
    if (local_30 != 0) {
      uVar1 = FUN_1404789be(&local_48);
      *(undefined8 *)(param_1 + 2) = uVar1;
    }
    else {
      param_1[1] = local_28;
    }
    *param_1 = (uint)(local_30 != 0);
    FUN_1400011d8(local_48,local_40,1,1);
  }
  return;
}


