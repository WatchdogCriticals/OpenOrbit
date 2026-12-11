// FUN_1403f6e54 @ 1403f6e54 size=168

void FUN_1403f6e54(longlong *param_1,undefined8 *param_2,longlong param_3)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  if (*param_1 != 0) {
    FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_140569c20);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  *param_1 = -1;
  if (param_1[3] != 0) {
    lVar4 = param_1[3] * 0x10;
    if (((param_1[2] + lVar4 != 0x10) &&
        (lVar4 = param_1[2] + lVar4, *(longlong *)(lVar4 + -8) == param_3)) &&
       (*(undefined8 **)(lVar4 + -0x10) == param_2)) {
      lVar4 = 0;
      goto LAB_1403f6ee1;
    }
  }
  uVar3 = (*(code *)*param_2)(param_3);
  lVar4 = param_1[3];
  if (lVar4 == param_1[1]) {
    FUN_1403f6efc(param_1 + 1);
  }
  lVar1 = param_1[2];
  *(undefined8 *)(lVar1 + lVar4 * 0x10) = uVar3;
  *(undefined8 **)(lVar1 + 8 + lVar4 * 0x10) = param_2;
  param_1[3] = lVar4 + 1;
  lVar4 = *param_1 + 1;
LAB_1403f6ee1:
  *param_1 = lVar4;
  return;
}


