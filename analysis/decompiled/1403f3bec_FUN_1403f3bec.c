// FUN_1403f3bec @ 1403f3bec size=147

undefined8 FUN_1403f3bec(ulonglong *param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined1 local_28 [8];
  longlong local_20;
  undefined1 local_18;
  
  LOCK();
  UNLOCK();
  if (((short)*param_1 != 0) || (param_1[1] <= *param_1 >> 0x10)) {
    return 0;
  }
  FUN_140193de0(local_28,param_2 + 0x100);
  LOCK();
  UNLOCK();
  if (((short)*param_1 == 0) && (*param_1 >> 0x10 < param_1[1])) {
    LOCK();
    *param_1 = *param_1 + 0x10001;
    UNLOCK();
    if (*(longlong *)(local_20 + 0x18) != 0) {
      *(longlong *)(local_20 + 0x18) = *(longlong *)(local_20 + 0x18) + -1;
      uVar1 = 1;
      goto LAB_1403f3c78;
    }
  }
  uVar1 = 0;
LAB_1403f3c78:
  FUN_1400246e3(local_20,local_18);
  return uVar1;
}


