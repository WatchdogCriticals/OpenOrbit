// FUN_1403a6910 @ 1403a6910 size=75

void FUN_1403a6910(char *param_1,undefined8 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x1ac);
  uVar3 = (param_3 & 0xff) << 0x14 | uVar2 & 0xffefffff;
  *(uint *)(param_1 + 0x1ac) = uVar3;
  LOCK();
  cVar1 = *param_1;
  if (cVar1 == '\x01') {
    *param_1 = '\0';
  }
  UNLOCK();
  if (cVar1 != '\x01') {
    FUN_140479001();
  }
  FUN_140382329(uVar2,param_2,uVar3);
  return;
}


