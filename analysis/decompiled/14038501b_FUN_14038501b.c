// FUN_14038501b @ 14038501b size=69

char * FUN_14038501b(char *param_1)

{
  char cVar1;
  
  LOCK();
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    *param_1 = '\x01';
  }
  UNLOCK();
  if (cVar1 != '\0') {
    FUN_14047e5e0(param_1);
  }
  if ((DAT_1405cbcc0 & 0x7fffffffffffffff) != 0) {
    FUN_14047e470();
  }
  return param_1;
}


