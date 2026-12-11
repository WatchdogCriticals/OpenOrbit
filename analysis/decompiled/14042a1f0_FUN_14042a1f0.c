// FUN_14042a1f0 @ 14042a1f0 size=203

int FUN_14042a1f0(int *param_1,double param_2)

{
  double dVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  double dVar5;
  
  if (*param_1 == 1) {
    if ((0x3fe < (uint)((longlong)ABS(param_2) + 0xfff0000000000000U >> 0x35)) ||
       ((longlong)param_2 < 0)) {
      FUN_14046c120("assertion failed: validate_scale_factor(scale_factor)~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\dpi-0.1.2\\src\\lib.rs"
                    ,0x35,&DAT_140575a78);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    dVar1 = *(double *)(param_1 + 4);
    dVar5 = (double)round(*(double *)(param_1 + 2) * param_2);
    bVar2 = NAN(dVar5);
    if (dVar5 <= -2147483648.0) {
      dVar5 = -2147483648.0;
    }
    if (2147483647.0 <= dVar5) {
      dVar5 = 2147483647.0;
    }
    iVar4 = 0;
    if (!bVar2) {
      iVar4 = (int)dVar5;
    }
    round(param_2 * dVar1);
  }
  else {
    iVar4 = param_1[1];
  }
  return iVar4;
}


