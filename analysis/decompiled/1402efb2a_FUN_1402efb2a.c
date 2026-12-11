// FUN_1402efb2a @ 1402efb2a size=245

undefined8 FUN_1402efb2a(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  undefined1 local_1d8 [144];
  undefined1 local_148 [144];
  undefined1 local_b8 [144];
  
  FUN_14046a0b0(local_1d8,0,0x90);
  FUN_140463668(local_1d8,param_2);
  FUN_140469a10(local_148,local_1d8,0x90);
  if (DAT_1405c99b8 == 0) {
    FUN_14047b1b6();
  }
  FUN_14046a0b0(local_1d8,0,0x90);
  FUN_140463380(local_1d8,param_3,param_4,param_4 + 0x30);
  FUN_140469a10(local_b8,local_1d8,0x90);
  FUN_14046a0b0(local_1d8,0,0x90);
  FUN_14046336c(local_1d8,local_148,local_b8);
  FUN_140469a10(param_1,local_1d8,0x90);
  return param_1;
}


