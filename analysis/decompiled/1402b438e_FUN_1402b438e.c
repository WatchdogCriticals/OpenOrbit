// FUN_1402b438e @ 1402b438e size=102

undefined8 * FUN_1402b438e(undefined8 *param_1,longlong param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if ((*(byte *)(param_2 + 0x18) & 1) != 0) {
    FUN_14046c400(&PTR_s____cargo_registry_src_index_crat_140549360);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar2 = FUN_140362c40(0x2a);
  uVar2 = FUN_14003a11a(uVar2);
  *param_1 = 0xffffffffffffffff;
  param_1[1] = uVar2;
  param_1[2] = &PTR_LAB_1404c1d40;
  *(undefined1 *)(param_2 + 0x18) = 1;
  return param_1;
}


