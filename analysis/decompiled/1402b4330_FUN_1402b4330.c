// FUN_1402b4330 @ 1402b4330 size=94

undefined8 * FUN_1402b4330(undefined8 *param_1,byte *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if ((*param_2 & 1) != 0) {
    FUN_14046c400(&PTR_s____cargo_registry_src_index_crat_140549318);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar2 = FUN_140362d80(0x2a,"missing scheme",0xe);
  uVar2 = FUN_14003a11a(uVar2);
  *param_1 = 0xffffffffffffffff;
  param_1[1] = uVar2;
  param_1[2] = &PTR_LAB_1404c1d40;
  *param_2 = 1;
  return param_1;
}


