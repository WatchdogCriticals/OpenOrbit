// FUN_1403b413e @ 1403b413e size=119

void FUN_1403b413e(ulonglong *param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_2 != 0) {
    do {
      lVar1 = *param_1 - 6;
      if (*param_1 < 6) {
        lVar1 = 1;
      }
      if (lVar1 != 0) {
        if (lVar1 == 1) {
          FUN_1400011d8(param_1[6],param_1[7],1,1);
          FUN_1403b2ca8(param_1);
        }
        else if (lVar1 == 2) {
          FUN_1401e025d();
        }
        else {
          FUN_1403b2ce9(param_1 + 1);
        }
      }
      param_1 = param_1 + 10;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


