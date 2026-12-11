// FUN_1402c1412 @ 1402c1412 size=69

void FUN_1402c1412(undefined8 param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,0x10);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = param_1;
  puVar2[1] = &PTR_LAB_140546de0;
  return;
}


