// FUN_14034cf8a @ 14034cf8a size=38

void FUN_14034cf8a(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = param_2;
  uVar1 = FUN_14034bf4b(*param_1);
                    /* WARNING: Could not recover jumptable at 0x00014034cfac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_2[1] + 0x18))(*param_2,uVar1,puVar2);
  return;
}


