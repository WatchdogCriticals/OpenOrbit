// FUN_1402a1ce5 @ 1402a1ce5 size=117

void FUN_1402a1ce5(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x178);
  if (lVar2 == 0) {
    FUN_14046a644(8,0x178);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar2,param_3,0x178);
  FUN_14027d48c(param_2 + 0x18,lVar2,&PTR_FUN_1404e5f00);
  FUN_140469a10(param_1,param_2,0x168);
  return;
}


