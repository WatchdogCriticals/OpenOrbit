// FUN_140087565 @ 140087565 size=193

void FUN_140087565(undefined8 *param_1,longlong param_2)

{
  char cVar1;
  int local_710 [82];
  undefined8 local_5c8;
  undefined1 local_5a8 [536];
  undefined1 local_390 [536];
  undefined1 local_178 [360];
  
  FUN_140087626(local_710,param_2 + 0x10);
  if (local_710[0] == -1) {
    *param_1 = 0xffffffffffffffff;
  }
  else {
    FUN_1400aea2f(local_5a8,local_5c8);
    cVar1 = FUN_140094df7(local_5a8);
    if (cVar1 == '\0') {
      *param_1 = 0xffffffffffffffff;
      FUN_1400849c3(local_5a8);
      FUN_140084d02(local_710);
    }
    else {
      FUN_140469a10(local_390,local_5a8,0x218);
      FUN_140469a10(local_178,local_710,0x168);
      FUN_140469a10(param_1,local_390,0x380);
    }
  }
  return;
}


