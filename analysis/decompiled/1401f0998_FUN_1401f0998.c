// FUN_1401f0998 @ 1401f0998 size=72

ulonglong FUN_1401f0998(longlong param_1)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 unaff_RBX;
  undefined1 local_100 [203];
  undefined1 local_35;
  
  lVar2 = FUN_1400ae8c4(param_1 + 0x10);
  if (lVar2 == 0) {
    FUN_1404731bf();
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_1400ae536(local_100,lVar2);
  FUN_1400ae81b(local_100);
  return CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_35) & 0xffffffff;
}


