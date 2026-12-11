// FUN_140484039 @ 140484039 size=80

void FUN_140484039(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 local_10;
  undefined **local_8;
  
  local_8 = &PTR_LAB_1405c92a8;
  local_10 = param_1;
  FUN_14046beac(0,&local_10,&DAT_14055ce98,&local_8,&DAT_14055ce98,&DAT_14055e3d8,param_2,
                &PTR_s____cargo_registry_src_index_crat_14055e428);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


