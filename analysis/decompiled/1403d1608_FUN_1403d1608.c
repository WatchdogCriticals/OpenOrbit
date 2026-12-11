// FUN_1403d1608 @ 1403d1608 size=204

void FUN_1403d1608(int *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  int *local_18;
  int **local_10;
  undefined1 *local_8;
  
  if (*param_1 == 1) {
    if (*(longlong *)(param_1 + 2) == 0) {
      uVar2 = *param_2;
      lVar1 = param_2[1];
      puVar3 = &DAT_14056533b;
      uVar4 = 0x21;
    }
    else {
      if ((int)*(longlong *)(param_1 + 2) == 1) {
        local_18 = param_1 + 4;
        local_10 = &local_18;
        local_8 = &LAB_14041c875;
        uVar2 = *param_2;
        uVar4 = param_2[1];
        puVar3 = &DAT_14056535c;
        goto LAB_1403d1697;
      }
      uVar2 = *param_2;
      lVar1 = param_2[1];
      puVar3 = &DAT_140565384;
      uVar4 = 0x3d;
    }
  }
  else {
    if ((char)param_1[6] != '\x02') {
      local_10 = (int **)(param_1 + 2);
      local_8 = &LAB_1402fc805;
      uVar2 = *param_2;
      uVar4 = param_2[1];
      puVar3 = &DAT_140565b00;
LAB_1403d1697:
      FUN_1400131a0(uVar2,uVar4,puVar3);
      return;
    }
    uVar2 = *param_2;
    lVar1 = param_2[1];
    puVar3 = &DAT_1405652ef;
    uVar4 = 0x4c;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403d16d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x18))(uVar2,puVar3,uVar4);
  return;
}


