// FUN_1402b43f4 @ 1402b43f4 size=50

undefined8 * FUN_1402b43f4(undefined8 *param_1,undefined8 *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if ((*(byte *)(param_2 + 2) & 1) != 0) {
    FUN_14046c400(&PTR_s____cargo_registry_src_index_crat_140549330);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar2 = *param_2;
  uVar3 = param_2[1];
  *param_1 = 0xffffffffffffffff;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_1;
}


