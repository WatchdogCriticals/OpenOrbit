// FUN_14042a0f5 @ 14042a0f5 size=251

int FUN_14042a0f5(int *param_1,double param_2)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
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
    dVar5 = *(double *)(param_1 + 4);
    dVar4 = (double)round(*(double *)(param_1 + 2) * param_2);
    bVar1 = NAN(dVar4);
    if (dVar4 <= -2147483648.0) {
      dVar4 = -2147483648.0;
    }
    if (2147483647.0 <= dVar4) {
      dVar4 = 2147483647.0;
    }
    iVar3 = 0;
    if (!bVar1) {
      iVar3 = (int)dVar4;
    }
    round(param_2 * dVar5);
  }
  else {
    dVar5 = (double)(uint)param_1[1];
    bVar1 = NAN(dVar5);
    if (dVar5 <= -2147483648.0) {
      dVar5 = -2147483648.0;
    }
    if (2147483647.0 <= dVar5) {
      dVar5 = 2147483647.0;
    }
    iVar3 = 0;
    if (!bVar1) {
      iVar3 = (int)dVar5;
    }
  }
  return iVar3;
}


