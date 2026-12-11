// FUN_140478b20 @ 140478b20 size=30

void FUN_140478b20(void)

{
  code *pcVar1;
  
  FUN_14046c280("Not a Submenu",0xd,&DAT_1405441d0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


