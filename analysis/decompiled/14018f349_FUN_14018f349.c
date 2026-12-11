// FUN_14018f349 @ 14018f349 size=207

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_14018f349(longlong param_1)

{
  code *pcVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  uVar3 = FUN_1403f2b50();
  if ((uVar3 & 8) == 0) {
    FUN_14018f418(param_1 + 0x20);
  }
  else if ((uVar3 & 0x10) != 0) {
    if (*(longlong *)(param_1 + 0x1350) == 0) {
      FUN_14046bfb0("waker missing",0x1b,&PTR_s____cargo_registry_src_index_crat_140568ea8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    (**(code **)(*(longlong *)(param_1 + 0x1350) + 0x10))(*(undefined8 *)(param_1 + 0x1358));
    uVar3 = FUN_1403f2ba5(param_1);
    if ((uVar3 & 8) == 0) {
      if (*(longlong *)(param_1 + 0x1350) != 0) {
        (**(code **)(*(longlong *)(param_1 + 0x1350) + 0x18))(*(undefined8 *)(param_1 + 0x1358));
      }
      *(undefined8 *)(param_1 + 0x1350) = 0;
    }
  }
  lVar4 = FUN_1403fa2c7(*(undefined8 *)(param_1 + 0x20),param_1);
  cVar2 = FUN_1403f2bfa(param_1,2 - (ulonglong)(lVar4 == 0));
  if (cVar2 == '\0') {
    return;
  }
  FUN_14018f2a3(param_1);
  return;
}


