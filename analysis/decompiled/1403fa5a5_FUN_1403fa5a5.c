// FUN_1403fa5a5 @ 1403fa5a5 size=182

void FUN_1403fa5a5(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  
  if (*(longlong *)(param_1 + 8) == 0) {
    uVar2 = *param_2;
    uVar3 = param_2[1];
    puVar4 = &DAT_14056ada0;
  }
  else {
    lVar1 = FUN_1403f8f67();
    if (lVar1 == 0) {
      uVar2 = *param_2;
      uVar3 = param_2[1];
      puVar4 = &DAT_14056adb7;
    }
    else {
      uVar2 = *param_2;
      uVar3 = param_2[1];
      puVar4 = &DAT_14056adc9;
    }
  }
  FUN_1400131a0(uVar2,uVar3,puVar4);
  return;
}


