// FUN_1403b3c5f @ 1403b3c5f size=170

void FUN_1403b3c5f(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 unaff_RBP;
  undefined8 *puVar4;
  int local_50 [2];
  longlong local_48;
  undefined1 local_40;
  longlong local_38;
  undefined1 local_30;
  
  FUN_140193de0(local_50,param_1 + 0x38);
  if (local_50[0] == 1) {
    local_38 = local_48;
    local_30 = local_40;
    FUN_14046c2c0("poisoned pending event queue",0x1c,&local_38,&PTR_LAB_1405601a0,
                  &PTR_s____cargo_registry_src_index_crat_1405607a8);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar1 = *(longlong *)(local_48 + 0x18);
  if (lVar1 == *(longlong *)(local_48 + 8)) {
    FUN_1402d1b1a(local_48 + 8);
  }
  puVar4 = (undefined8 *)(lVar1 * 0x50 + *(longlong *)(local_48 + 0x10));
  for (lVar3 = 10; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar4 = *param_2;
    param_2 = param_2 + 1;
    puVar4 = puVar4 + 1;
  }
  *(longlong *)(local_48 + 0x18) = lVar1 + 1;
  FUN_1400246e3(local_48,CONCAT71((int7)((ulonglong)unaff_RBP >> 8),local_40) & 0xffffffff);
  return;
}


