// FUN_1403a651b @ 1403a651b size=75

void FUN_1403a651b(char *param_1,undefined8 param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x1ac);
  uVar3 = (param_3 & 0xff) << 0x17 | uVar2 & 0xff7fffff;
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


