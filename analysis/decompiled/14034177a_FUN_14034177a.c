// FUN_14034177a @ 14034177a size=99

undefined1 * FUN_14034177a(undefined1 *param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  lVar2 = FUN_140361f10(0,0x48);
  if (lVar2 == 0) {
    FUN_14046a627(1,0x48);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(lVar2,"TLS 1.2 session tickets may not be sent once the handshake has completed",
                0x48);
  *param_1 = 0xd;
  *(undefined8 *)(param_1 + 8) = 0x48;
  *(longlong *)(param_1 + 0x10) = lVar2;
  *(undefined8 *)(param_1 + 0x18) = 0x48;
  return param_1;
}


