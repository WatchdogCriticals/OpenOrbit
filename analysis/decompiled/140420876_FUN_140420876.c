// FUN_140420876 @ 140420876 size=77

byte * FUN_140420876(byte *param_1)

{
  byte *pbVar1;
  
  if (param_1 == (byte *)0x0) {
    pbVar1 = (byte *)0x0;
  }
  else if ((*param_1 & 1) == 0) {
    LOCK();
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    UNLOCK();
    pbVar1 = param_1;
  }
  else {
    pbVar1 = (byte *)FUN_140420312(*(undefined4 *)(param_1 + 4));
    FUN_140469a10(*(undefined8 *)(pbVar1 + 0x10),*(undefined8 *)(param_1 + 0x10),
                  (ulonglong)*(uint *)(param_1 + 4) * 2 + 2);
  }
  return pbVar1;
}


