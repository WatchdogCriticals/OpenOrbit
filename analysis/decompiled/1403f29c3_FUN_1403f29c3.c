// FUN_1403f29c3 @ 1403f29c3 size=397

void FUN_1403f29c3(undefined8 param_1,ulonglong param_2)

{
  int local_5c;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  local_38 = FUN_1400490af();
  LOCK();
  UNLOCK();
  local_58 = local_38 ^ 0x736f6d6570736575;
  local_48 = param_2 ^ 0x646f72616e646f6d;
  local_50 = local_38 ^ 0x6c7967656e657261;
  local_40 = param_2 ^ 0x7465646279746573;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_5c = DAT_1405c9618;
  DAT_1405c9618 = DAT_1405c9618 + 1;
  local_30 = param_2;
  FUN_140022f3f(&local_58,&local_5c,4);
  return;
}


