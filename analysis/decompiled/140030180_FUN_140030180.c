// FUN_140030180 @ 140030180 size=157

longlong * FUN_140030180(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  lVar2 = FUN_140361f10(0,param_3);
  if (lVar2 == 0) {
    FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar2,param_2,param_3);
  puVar3 = (undefined8 *)FUN_140361f10(0,0x18);
  if (puVar3 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x18);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar3 = param_3;
  puVar3[1] = lVar2;
  puVar3[2] = param_3;
  if (*param_1 != 0) {
    FUN_14003010a(*param_1,param_1[1]);
  }
  *param_1 = (longlong)puVar3;
  param_1[1] = (longlong)&PTR_DAT_1404c1db8;
  return param_1;
}


