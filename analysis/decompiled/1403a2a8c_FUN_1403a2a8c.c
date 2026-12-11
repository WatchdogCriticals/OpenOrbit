// FUN_1403a2a8c @ 1403a2a8c size=212

ulonglong FUN_1403a2a8c(int *param_1,double param_2)

{
  double dVar1;
  code *pcVar2;
  ulonglong uVar3;
  double dVar4;
  double dVar5;
  
  if (*param_1 == 1) {
    if ((0x3fe < (uint)((longlong)ABS(param_2) + 0xfff0000000000000U >> 0x35)) ||
       ((longlong)param_2 < 0)) {
      FUN_14046c120("assertion failed: validate_scale_factor(scale_factor)~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\dpi-0.1.2\\src\\lib.rs"
                    ,0x35,&DAT_1405759b8);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    dVar1 = *(double *)(param_1 + 4);
    dVar4 = (double)round(*(double *)(param_1 + 2) * param_2);
    dVar5 = 0.0;
    if (0.0 <= dVar4) {
      dVar5 = dVar4;
    }
    dVar4 = 4294967295.0;
    if (dVar5 <= 4294967295.0) {
      dVar4 = dVar5;
    }
    uVar3 = (ulonglong)dVar4;
    round(param_2 * dVar1);
  }
  else {
    uVar3 = (ulonglong)(uint)param_1[1];
  }
  return uVar3 & 0xffffffff;
}


