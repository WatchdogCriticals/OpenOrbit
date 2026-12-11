// FUN_1403afe74 @ 1403afe74 size=67

void FUN_1403afe74(char *param_1,undefined8 param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x1ac);
  uVar3 = uVar2 & 0xffffff7f;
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


