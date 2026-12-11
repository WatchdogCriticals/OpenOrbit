// FUN_140394c84 @ 140394c84 size=75

void FUN_140394c84(undefined4 *param_1)

{
  code *pcVar1;
  char local_24 [4];
  undefined8 local_20;
  
  FUN_14038b16e(local_24);
  if (local_24[0] == '\0') {
    FUN_14046c280(&DAT_140560830,0x20,&PTR_s____cargo_registry_src_index_crat_140560850);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *param_1 = 0;
  *(undefined8 *)(param_1 + 1) = local_20;
  return;
}


