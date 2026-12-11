// FUN_14047ffa1 @ 14047ffa1 size=63

byte * FUN_14047ffa1(byte *param_1)

{
  code *pcVar1;
  HRESULT HVar2;
  
  HVar2 = CoInitializeEx((LPVOID)0x0,0);
  if (*param_1 != 2) {
    FUN_14046bfb0("reentrant init/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/core\\src\\cell\\once.rs"
                  ,0x1d,&DAT_14055c530);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *param_1 = (byte)((uint)HVar2 >> 0x1f);
  return param_1;
}


