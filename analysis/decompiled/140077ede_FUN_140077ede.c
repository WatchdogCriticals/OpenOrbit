// FUN_140077ede @ 140077ede size=42

void FUN_140077ede(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[1];
  if ((plVar1 != (longlong *)0x0) && (*plVar1 = *plVar1 + -1, *plVar1 == 0)) {
    FUN_140073889();
  }
                    /* WARNING: Could not recover jumptable at 0x000140077f04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)*param_1 + 0x10))();
  return;
}


