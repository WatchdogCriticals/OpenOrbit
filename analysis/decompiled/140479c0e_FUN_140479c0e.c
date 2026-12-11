// FUN_140479c0e @ 140479c0e size=119

longlong * FUN_140479c0e(longlong *param_1,byte *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  
  if ((char)param_1[2] != '\0') {
    return param_1;
  }
  if (param_2 != (byte *)0x0) {
    lVar2 = *(longlong *)(param_2 + 8);
    lVar3 = *(longlong *)(param_2 + 0x10);
    param_2[0] = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    if ((*param_2 & 1) != 0) goto LAB_140479c64;
  }
  lVar3 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar3 + 0xf0);
  if (*(char *)(lVar3 + 0x100) == '\0') {
    FUN_14046bdcd(plVar1,0);
  }
  lVar2 = *plVar1;
  lVar3 = *(longlong *)(lVar3 + 0xf8);
  *plVar1 = lVar2 + 1;
LAB_140479c64:
  *param_1 = lVar2;
  param_1[1] = lVar3;
  *(undefined1 *)(param_1 + 2) = 1;
  return param_1;
}


