// FUN_1400bb13a @ 1400bb13a size=358

undefined8 FUN_1400bb13a(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  code *pcVar1;
  char cVar2;
  char *pcVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 unaff_RBX;
  char cVar6;
  int local_118 [2];
  longlong local_110;
  undefined1 local_108;
  longlong local_100;
  undefined1 local_f8;
  longlong local_f0;
  undefined1 local_e8 [168];
  longlong *local_40;
  char local_38;
  
  local_f0 = param_2;
  FUN_140469a10(local_e8,param_3,0xb8);
  cVar6 = '\x02';
  if (local_38 != -1) {
    cVar6 = local_38;
  }
  FUN_140193de0(local_118,*(longlong *)(*(longlong *)(param_2 + 0x88) + 0x14b8) + 0x10);
  if (local_118[0] == 1) {
    local_100 = local_110;
    local_f8 = local_108;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_100,&PTR_LAB_14053e8e8,
                  &PTR_s____cargo_registry_src_index_crat_1404e5b30);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  cVar2 = FUN_140082af7(local_110 + 8,&DAT_1404e5498);
  if (cVar2 == '\0') {
    pcVar3 = (char *)FUN_140361f10(0,1);
    if (pcVar3 == (char *)0x0) {
      FUN_14046a644(1,1);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *pcVar3 = cVar6;
    puVar5 = &DAT_1404e5498;
    lVar4 = FUN_140082ba0(local_110 + 8,&DAT_1404e5498,pcVar3,&DAT_1404e5b68);
    if (lVar4 != 0) {
      if ((code *)*puVar5 != (code *)0x0) {
        (*(code *)*puVar5)(lVar4);
      }
      if (puVar5[1] != 0) {
        FUN_140006e1f(lVar4,puVar5[2]);
      }
    }
  }
  FUN_1400246e3(local_110,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_108) & 0xffffffff);
  FUN_14007ea27(local_e8);
  LOCK();
  *local_40 = *local_40 + -1;
  UNLOCK();
  if (*local_40 == 0) {
    FUN_140084184();
  }
  return 0;
}


