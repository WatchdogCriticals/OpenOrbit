// FUN_1402d46d3 @ 1402d46d3 size=80

void FUN_1402d46d3(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  
  lVar1 = *param_2;
  *param_2 = -2;
  if (lVar1 == -2) {
    FUN_14046c280("Ready polled after completion~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\futures-util-0.3.34\\src\\future\\ready.rs"
                  ,0x1d,&DAT_14054bb30);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  lVar3 = 0x10;
  plVar4 = param_1;
  while( true ) {
    plVar4 = plVar4 + 1;
    param_2 = param_2 + 1;
    if (lVar3 == 0) break;
    lVar3 = lVar3 + -1;
    *plVar4 = *param_2;
  }
  *param_1 = lVar1;
  return;
}


