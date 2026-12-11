// FUN_14031e52a @ 14031e52a size=42

void FUN_14031e52a(longlong param_1)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0xa9) != '\x02') {
    lVar1 = 0;
    do {
      *(undefined1 *)(param_1 + 0x10 + lVar1) = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x40);
    lVar1 = 0;
    do {
      *(undefined1 *)(param_1 + 0x58 + lVar1) = 0;
      lVar1 = lVar1 + 1;
    } while (lVar1 != 0x40);
  }
  return;
}


