// FUN_1403f38cc @ 1403f38cc size=93

void FUN_1403f38cc(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = param_1[1];
  if (lVar4 != 0) {
    plVar1 = (longlong *)*param_1;
    do {
      lVar2 = *plVar1;
      if (lVar2 == 0) {
        param_1[1] = lVar4 + -1;
        return;
      }
      lVar3 = *(longlong *)(lVar2 + 8);
      *plVar1 = lVar3;
      if (lVar3 == 0) {
        plVar1[1] = 0;
      }
      *(undefined8 *)(lVar2 + 8) = 0;
      param_1[1] = lVar4 + -1;
      FUN_1403f32ca();
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  return;
}


