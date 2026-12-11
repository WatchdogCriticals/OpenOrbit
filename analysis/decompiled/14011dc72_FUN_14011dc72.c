// FUN_14011dc72 @ 14011dc72 size=65

void FUN_14011dc72(undefined1 *param_1,longlong *param_2,longlong param_3)

{
  undefined1 uVar1;
  
  if (param_3 == 8) {
    if (*param_2 == 0x73736572676f7270) {
      uVar1 = 1;
      goto LAB_14011dca8;
    }
  }
  else if ((param_3 == 6) &&
          (*(short *)((longlong)param_2 + 4) == 0x7375 && (int)*param_2 == 0x74617473)) {
    uVar1 = 0;
    goto LAB_14011dca8;
  }
  uVar1 = 2;
LAB_14011dca8:
  param_1[1] = uVar1;
  *param_1 = 0;
  return;
}


