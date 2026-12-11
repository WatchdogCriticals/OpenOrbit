// FUN_1403f4ec6 @ 1403f4ec6 size=67

void FUN_1403f4ec6(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined8 *local_8;
  
  puVar1 = (undefined8 *)*param_1;
  if (param_2 == puVar1) {
    local_8 = param_2;
    FUN_140489105(param_1,&local_8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  param_2[1] = puVar1;
  *param_2 = 0;
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = param_2;
  }
  *param_1 = param_2;
  if (param_1[1] == 0) {
    param_1[1] = param_2;
  }
  return;
}


