// FUN_140024b26 @ 140024b26 size=64

void FUN_140024b26(uint param_1,undefined4 param_2)

{
  SHORT SVar1;
  
  while( true ) {
    SVar1 = GetAsyncKeyState(param_1 >> 0x10);
    if (SVar1 == 0) break;
    FUN_14037b490(0,50000000);
  }
  FUN_140024b66(param_2,1);
  return;
}


