// FUN_1403fdda4 @ 1403fdda4 size=152

void FUN_1403fdda4(undefined8 *param_1)

{
  DWORD local_38;
  int local_34;
  DWORD *local_30;
  code *local_28;
  int *local_20;
  code *local_18;
  
  local_38 = GetCurrentProcessId();
  local_30 = &local_38;
  LOCK();
  UNLOCK();
  local_20 = &local_34;
  local_34 = DAT_1405c9660;
  local_28 = FUN_140016d90;
  local_18 = FUN_140016d90;
  DAT_1405c9660 = DAT_1405c9660 + 1;
  FUN_140004220(param_1 + 0x12,&DAT_14056b827);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 0xffffffffffffffff;
  param_1[8] = 0;
  param_1[10] = 0xffffffffffffffff;
  param_1[0xd] = 0xffffffffffffffff;
  param_1[0x10] = 0;
  *(undefined2 *)(param_1 + 0x11) = 0x100;
  *(undefined1 *)((longlong)param_1 + 0x8a) = 1;
  return;
}


