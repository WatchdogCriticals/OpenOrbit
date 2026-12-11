// FUN_1400f32f2 @ 1400f32f2 size=73

void FUN_1400f32f2(char *param_1)

{
  char cVar1;
  code *pcVar2;
  
  cVar1 = *param_1;
  *param_1 = -1;
  if (cVar1 == -1) {
    FUN_14046c280("MapAccess::next_value called before next_key~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\serde-1.0.229\\src\\private\\de.rs"
                  ,0x2c,&DAT_1404f12e0);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  FUN_1400b84af();
  return;
}


