// FUN_1400335e6 @ 1400335e6 size=140

void FUN_1400335e6(undefined8 *param_1,undefined8 param_2)

{
  code *pcVar1;
  char cVar2;
  undefined1 local_39;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined8 local_20;
  undefined8 *local_18;
  code *local_10;
  
  local_18 = &local_20;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  local_10 = FUN_140020d30;
  local_20 = param_2;
  cVar2 = FUN_1400131a0(&local_38,&DAT_1404c1b58,&DAT_1404c1380);
  if (cVar2 != '\0') {
    FUN_14046c2c0("CHUNK_SIZE_MAX_BYTES should fit any usize",0x29,&local_39,&DAT_1404c0f40,
                  &PTR_s____cargo_registry_src_index_crat_1404c13b0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(undefined4 *)(param_1 + 2) = local_28;
  *param_1 = local_38;
  param_1[1] = uStack_30;
  return;
}


