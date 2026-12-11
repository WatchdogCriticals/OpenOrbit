// Unwind@14047ed10 @ 14047ed10 size=64

void Unwind_14047ed10(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  
  LOCK();
  uVar1 = **(uint **)(param_2 + 0x28);
  **(uint **)(param_2 + 0x28) = 2;
  UNLOCK();
  if ((uVar1 & 4) != 0) {
    WakeByAddressAll(*(undefined8 *)(param_2 + 0x28));
  }
  return;
}


