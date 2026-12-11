// FUN_14040b2f7 @ 14040b2f7 size=80

void FUN_14040b2f7(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  
  uVar1 = *(undefined8 *)(param_1 + 0x20);
  lVar2 = *(longlong *)(param_1 + 0x28);
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
                    /* WARNING: Could not recover jumptable at 0x00014040b336. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 0x20))(uVar1,param_2,param_3,param_4);
  return;
}


