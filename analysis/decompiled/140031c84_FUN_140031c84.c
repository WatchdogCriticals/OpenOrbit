// FUN_140031c84 @ 140031c84 size=113

void FUN_140031c84(undefined8 *param_1)

{
  code *pcVar1;
  undefined1 local_49;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined2 local_18;
  char cStack_16;
  undefined5 uStack_15;
  
  FUN_1400315b4(&local_48);
  if (cStack_16 == -1) {
    FUN_14046c2c0("size overflows MAX_SIZE",0x17,&local_49,&DAT_140549408,
                  &PTR_s____cargo_registry_src_index_crat_140547a90);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  param_1[6] = CONCAT53(uStack_15,CONCAT12(cStack_16,local_18));
  param_1[4] = local_28;
  param_1[5] = uStack_20;
  param_1[2] = local_38;
  param_1[3] = uStack_30;
  *param_1 = local_48;
  param_1[1] = uStack_40;
  return;
}


