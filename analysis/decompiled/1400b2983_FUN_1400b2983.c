// FUN_1400b2983 @ 1400b2983 size=150

void FUN_1400b2983(undefined8 param_1)

{
  undefined1 local_178 [176];
  undefined1 local_c8 [152];
  longlong *local_30;
  longlong *local_28;
  longlong *local_20;
  
  FUN_140084eba(local_178);
  FUN_140469a10(param_1,local_c8,0x98);
  LOCK();
  *local_30 = *local_30 + -1;
  UNLOCK();
  if (*local_30 == 0) {
    FUN_1403b9ffa(&local_30);
  }
  FUN_140084df2(local_178);
  LOCK();
  *local_28 = *local_28 + -1;
  UNLOCK();
  if (*local_28 == 0) {
    FUN_1403b5f64(&local_28);
  }
  LOCK();
  *local_20 = *local_20 + -1;
  UNLOCK();
  if (*local_20 == 0) {
    FUN_1403b7900();
    return;
  }
  return;
}


