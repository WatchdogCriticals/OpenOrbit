// FUN_1403020fe @ 1403020fe size=135

void FUN_1403020fe(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  ulonglong *local_8;
  
  local_8 = (ulonglong *)*param_1;
  uVar2 = 2;
  if ((longlong)*local_8 < 0) {
    uVar2 = *local_8 ^ 0x8000000000000000;
  }
  if (uVar2 == 0) {
    uVar3 = *param_2;
    lVar1 = param_2[1];
    puVar4 = &DAT_1405554b2;
  }
  else {
    if (uVar2 != 1) {
      FUN_140013760(param_2,&DAT_1405554a2,5,&local_8,FUN_140302185);
      return;
    }
    uVar3 = *param_2;
    lVar1 = param_2[1];
    puVar4 = &DAT_1405554bc;
  }
                    /* WARNING: Could not recover jumptable at 0x00014030214f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x18))(uVar3,puVar4,10);
  return;
}


