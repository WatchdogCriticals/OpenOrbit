// FUN_140332f6e @ 140332f6e size=171

void FUN_140332f6e(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  char cVar5;
  undefined1 local_51;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  longlong local_30;
  longlong local_28;
  
  lVar2 = *(longlong *)(param_2 + 0x10);
  if ((lVar2 != 0) && (lVar3 = *(longlong *)(param_2 + 8), *(char *)(lVar3 + -1 + lVar2) == '.')) {
    lVar1 = lVar2 + -1;
    cVar5 = FUN_140348deb(lVar3,lVar1);
    if (cVar5 != '\0') {
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_51,&DAT_1405508a0,
                    &PTR_s____cargo_registry_src_index_crat_1405526e0);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    local_28 = lVar1;
    if ((lVar1 != 0) && (*(char *)(lVar3 + -2 + lVar2) == '.')) {
      local_28 = lVar2 + -2;
    }
    local_38 = 0xffffffffffffffff;
    local_30 = lVar3;
  }
  FUN_140348b5c(&local_50);
  param_1[2] = local_40;
  *param_1 = local_50;
  param_1[1] = uStack_48;
  return;
}


