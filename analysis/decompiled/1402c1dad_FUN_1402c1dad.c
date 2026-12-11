// FUN_1402c1dad @ 1402c1dad size=107

void FUN_1402c1dad(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 *puVar5;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  puVar5 = (undefined8 *)FUN_140361f10(0,0x10);
  if (puVar5 == (undefined8 *)0x0) {
    FUN_14046a644(8,0x10);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  lVar3 = *(longlong *)(lVar2 + 0x10);
  *puVar5 = param_2;
  puVar5[1] = param_3;
                    /* WARNING: Could not recover jumptable at 0x0001402c1e03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 0x18))
            ((lVar3 - 1U & 0xfffffffffffffff0) + lVar1 + 0x10,puVar5,&PTR_FUN_1405477d0);
  return;
}


