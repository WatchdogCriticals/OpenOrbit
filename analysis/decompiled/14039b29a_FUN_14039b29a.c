// FUN_14039b29a @ 14039b29a size=102

void FUN_14039b29a(undefined8 param_1,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  bool bVar1;
  
  LOCK();
  bVar1 = *(char *)(param_2 + 0x10) == '\0';
  if (bVar1) {
    *(char *)(param_2 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar1) {
    FUN_1404792b8();
  }
  *(char *)(param_2 + 0x1c1) = (char)param_4;
  LOCK();
  bVar1 = *(char *)(param_2 + 0x10) == '\x01';
  if (bVar1) {
    *(char *)(param_2 + 0x10) = '\0';
  }
  UNLOCK();
  if (!bVar1) {
    FUN_140479001(param_2 + 0x10);
  }
  FUN_14038b2fb(param_1,param_3,param_4);
  return;
}


