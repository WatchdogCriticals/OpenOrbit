// FUN_14047ed90 @ 14047ed90 size=84

void FUN_14047ed90(void)

{
  code *pcVar1;
  WSADATA local_1b0;
  int local_14;
  
  FUN_14046a0b0(&local_1b0,0,0x198);
  local_14 = WSAStartup(0x202,&local_1b0);
  if (local_14 != 0) {
    FUN_14047e9f3(&local_14);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


