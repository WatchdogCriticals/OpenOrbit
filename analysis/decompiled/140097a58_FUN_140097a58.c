// FUN_140097a58 @ 140097a58 size=60

undefined8 FUN_140097a58(longlong *param_1,longlong *param_2)

{
  size_t _Size;
  int iVar1;
  undefined4 extraout_var;
  
  if ((*param_2 == 5) || ((int)*param_2 == 3)) {
    _Size = ((undefined8 *)*param_1)[1];
    if (param_2[3] == _Size) {
      iVar1 = memcmp((void *)param_2[2],*(void **)*param_1,_Size);
      return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),iVar1 == 0);
    }
  }
  return 0;
}


