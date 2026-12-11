// FUN_1400601e7 @ 1400601e7 size=59

bool FUN_1400601e7(longlong *param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  bool bVar2;
  
  if (*(size_t *)(param_3 + 0x20) == *(size_t *)(*param_1 + 0x10)) {
    iVar1 = memcmp(*(void **)(param_3 + 0x18),*(void **)(*param_1 + 8),*(size_t *)(param_3 + 0x20));
    bVar2 = iVar1 == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


