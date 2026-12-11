// FUN_14007c0f4 @ 14007c0f4 size=109

undefined4 FUN_14007c0f4(undefined8 param_1,undefined4 param_2,ulonglong param_3)

{
  code *pcVar1;
  
  if ((0x3fe < (uint)((param_3 & 0x7fffffffffffffff) + 0xfff0000000000000 >> 0x35)) ||
     ((longlong)param_3 < 0)) {
    FUN_14046c120("assertion failed: validate_scale_factor(scale_factor)~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\dpi-0.1.2\\src\\lib.rs"
                  ,0x35,&DAT_14055f940);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return param_2;
}


