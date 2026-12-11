// FUN_1403f48f8 @ 1403f48f8 size=391

longlong FUN_1403f48f8(longlong *param_1,longlong *param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  code *pcVar2;
  byte bVar3;
  longlong lVar4;
  longlong lVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  longlong local_48;
  longlong *local_40;
  code *local_38;
  byte local_30;
  
  if (*param_1 != -1) {
    if (*param_2 == 0) {
      FUN_14046c280("A Tokio 1.x context was found, but IO is disabled. Call `enable_io` on the runtime builder to enable IO."
                    ,0x68,&PTR_s____cargo_registry_src_index_crat_1405696e8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    lVar4 = FUN_1403f43e7(param_1,param_2,param_3,param_4);
    return lVar4;
  }
  lVar1 = param_1[1];
  lVar5 = 2;
  LOCK();
  lVar4 = *(longlong *)(lVar1 + 0x10);
  if (lVar4 == 2) {
    *(longlong *)(lVar1 + 0x10) = 0;
  }
  else {
    lVar5 = lVar4;
  }
  UNLOCK();
  if ((lVar4 == 2) ||
     (lVar5 = CONCAT71((int7)((ulonglong)lVar5 >> 8),param_3 == 0), param_3 == 0 && param_4 == 0)) {
    return lVar5;
  }
  FUN_140193de0(&local_40,lVar1 + 0x1c);
  local_40 = (longlong *)local_38;
  local_48 = 0;
  LOCK();
  lVar4 = *(longlong *)(lVar1 + 0x10);
  if (lVar4 == 0) {
    *(longlong *)(lVar1 + 0x10) = 1;
  }
  else {
    local_48 = lVar4;
  }
  UNLOCK();
  if (lVar4 == 0) {
    bVar3 = FUN_1403662e0(lVar1 + 0x18,local_38,param_3,param_4);
    if (*(char *)((longlong)local_40 + 1) != '\0') {
      local_38 = (code *)CONCAT71(local_38._1_7_,local_30);
      local_30 = bVar3 ^ 1;
      FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_40,&PTR_LAB_1405691e0,
                    &PTR_s____cargo_registry_src_index_crat_14056a438);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    LOCK();
    local_48 = *(longlong *)(lVar1 + 0x10);
    *(longlong *)(lVar1 + 0x10) = 0;
    UNLOCK();
    if (local_48 - 1U < 2) {
LAB_1403f49e8:
      lVar4 = FUN_1400246e3(local_40,CONCAT71((int7)((ulonglong)&local_40 >> 8),local_30) &
                                     0xffffffff);
      return lVar4;
    }
    puVar6 = &DAT_14056a098;
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_14056a450;
  }
  else {
    if (local_48 == 2) {
      LOCK();
      *(undefined8 *)(lVar1 + 0x10) = 0;
      UNLOCK();
      goto LAB_1403f49e8;
    }
    puVar6 = &DAT_14056a468;
    ppuVar7 = &PTR_s____cargo_registry_src_index_crat_14056a498;
  }
  local_38 = FUN_140021740;
  local_40 = &local_48;
  FUN_14046bfb0(puVar6,&local_40,ppuVar7);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
}


