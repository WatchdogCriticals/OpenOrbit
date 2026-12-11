// FUN_140302236 @ 140302236 size=132

void FUN_140302236(ulonglong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined *puVar4;
  ulonglong *local_8;
  
  uVar1 = 2;
  if ((longlong)*param_1 < 0) {
    uVar1 = *param_1 ^ 0x8000000000000000;
  }
  if (uVar1 == 0) {
    uVar3 = *param_2;
    lVar2 = param_2[1];
    puVar4 = &DAT_1405554b2;
  }
  else {
    if (uVar1 != 1) {
      local_8 = param_1;
      FUN_140013760(param_2,&DAT_1405554a2,5,&local_8,FUN_140302185);
      return;
    }
    uVar3 = *param_2;
    lVar2 = param_2[1];
    puVar4 = &DAT_1405554bc;
  }
                    /* WARNING: Could not recover jumptable at 0x000140302284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 0x18))(uVar3,puVar4,10);
  return;
}


