// FUN_1403afb95 @ 1403afb95 size=171

void FUN_1403afb95(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  bool bVar2;
  undefined1 local_d8 [8];
  undefined8 local_d0;
  undefined8 local_60;
  
  lVar1 = *param_2;
  LOCK();
  bVar2 = *(char *)(lVar1 + 0x10) == '\0';
  if (bVar2) {
    *(char *)(lVar1 + 0x10) = '\x01';
  }
  UNLOCK();
  if (!bVar2) {
    FUN_1404792b8();
  }
  *(undefined4 *)(lVar1 + 0x1b8) = 0;
  LOCK();
  bVar2 = *(char *)(lVar1 + 0x10) == '\x01';
  if (bVar2) {
    *(char *)(lVar1 + 0x10) = '\0';
  }
  UNLOCK();
  if (!bVar2) {
    FUN_140479001(lVar1 + 0x10);
  }
  local_d0 = 0x142;
  local_d8[0] = 0x28;
  local_60 = param_1;
  FUN_1403aee38(param_2[1] + 0x10,local_d8);
  local_d0 = CONCAT35(local_d0._5_3_,0x140);
  local_d8[0] = 0x28;
  local_60 = param_1;
  FUN_1403aee38(param_2[1] + 0x10,local_d8);
  return;
}


