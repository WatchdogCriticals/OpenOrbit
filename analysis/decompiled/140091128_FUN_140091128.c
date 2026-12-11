// FUN_140091128 @ 140091128 size=56

undefined8 FUN_140091128(longlong *param_1,uint *param_2)

{
  size_t _Size;
  int iVar1;
  undefined4 extraout_var;
  
  if ((*param_2 & 0xfffffffe) == 4) {
    _Size = ((undefined8 *)*param_1)[1];
    if (*(size_t *)(param_2 + 6) == _Size) {
      iVar1 = memcmp(*(void **)(param_2 + 4),*(void **)*param_1,_Size);
      return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),iVar1 == 0);
    }
  }
  return 0;
}


