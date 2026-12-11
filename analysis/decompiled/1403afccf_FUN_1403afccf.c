// FUN_1403afccf @ 1403afccf size=130

longlong FUN_1403afccf(int *param_1,double param_2)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  
  if (*param_1 == 1) {
    if ((0x3fe < (uint)((longlong)ABS(param_2) + 0xfff0000000000000U >> 0x35)) ||
       ((longlong)param_2 < 0)) {
      FUN_14046c120("assertion failed: validate_scale_factor(scale_factor)~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\dpi-0.1.2\\src\\lib.rs"
                    ,0x35,&DAT_14055f910);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    dVar2 = (double)round(param_2 * *(double *)(param_1 + 2));
  }
  else {
    dVar2 = (double)param_1[1];
  }
  dVar3 = 0.0;
  if (0.0 <= dVar2) {
    dVar3 = dVar2;
  }
  dVar2 = 4294967295.0;
  if (dVar3 <= 4294967295.0) {
    dVar2 = dVar3;
  }
  return (longlong)dVar2;
}


