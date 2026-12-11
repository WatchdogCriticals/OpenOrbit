// FUN_1401161ed @ 1401161ed size=59

void FUN_1401161ed(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  code *pcVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x10);
  *(undefined8 *)(param_2 + 0x10) = 0;
  if (lVar1 == 0) {
    FUN_14046c280("MapAccess::next_value called before next_key~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\serde-1.0.229\\src\\private\\de.rs"
                  ,0x2c,&DAT_1404f0cd0);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_140116228();
  return;
}


