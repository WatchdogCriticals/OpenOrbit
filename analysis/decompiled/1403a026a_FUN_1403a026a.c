// FUN_1403a026a @ 1403a026a size=131

undefined8 FUN_1403a026a(int *param_1,double param_2)

{
  code *pcVar1;
  
  if (*param_1 == 1) {
    param_2 = *(double *)(param_1 + 2);
  }
  else {
    if ((0x3fe < (uint)((longlong)ABS(param_2) + 0xfff0000000000000U >> 0x35)) ||
       ((longlong)param_2 < 0)) {
      FUN_14046c120("assertion failed: validate_scale_factor(scale_factor)~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\dpi-0.1.2\\src\\lib.rs"
                    ,0x35,&DAT_14055f940);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    param_2 = (double)(uint)param_1[1] / param_2;
  }
  return CONCAT44((int)((ulonglong)param_2 >> 0x20),(float)param_2);
}


