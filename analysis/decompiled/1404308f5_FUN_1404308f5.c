// FUN_1404308f5 @ 1404308f5 size=71

longlong FUN_1404308f5(undefined8 param_1)

{
  code *pcVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  puVar2 = (undefined8 *)FUN_140361f10(0,8);
  if (puVar2 == (undefined8 *)0x0) {
    FUN_14046a644(8,8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *puVar2 = param_1;
  lVar3 = FUN_140004050(0x2a,puVar2,&PTR_LAB_140577e10);
  return lVar3 + 1;
}


