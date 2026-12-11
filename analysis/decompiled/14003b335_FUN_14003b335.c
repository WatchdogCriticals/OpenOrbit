// FUN_14003b335 @ 14003b335 size=109

void FUN_14003b335(longlong *param_1,undefined8 *param_2)

{
  longlong *local_8;
  
  if (*param_1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x00014003b39e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2[1] + 0x18))(*param_2,"CapacityOverflow",0x10);
    return;
  }
  local_8 = param_1;
  FUN_140015fd0(param_2,"AllocErr",8,"layout",6,&local_8,FUN_1403544b2);
  return;
}


