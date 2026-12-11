// FUN_14046c400 @ 14046c400 size=32

void FUN_14046c400(undefined8 param_1)

{
  code *pcVar1;
  
  FUN_14046bfb0("`async fn` resumed after completion",0x47,param_1);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


