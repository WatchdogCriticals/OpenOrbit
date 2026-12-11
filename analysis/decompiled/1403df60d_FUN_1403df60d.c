// FUN_1403df60d @ 1403df60d size=91

longlong FUN_1403df60d(void *param_1,size_t param_2,longlong param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  if ((param_1 != (void *)0x0) && (*(longlong *)(param_3 + 0x28) != 0)) {
    lVar2 = *(longlong *)(param_3 + 0x20);
    lVar3 = *(longlong *)(param_3 + 0x28) * 0x60;
    do {
      if ((*(size_t *)(lVar2 + 0x10) == param_2) &&
         (iVar1 = memcmp(*(void **)(lVar2 + 8),param_1,param_2), iVar1 == 0)) {
        return lVar2;
      }
      lVar2 = lVar2 + 0x60;
      lVar3 = lVar3 + -0x60;
    } while (lVar3 != 0);
  }
  return 0;
}


