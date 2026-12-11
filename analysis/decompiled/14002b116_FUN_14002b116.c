// FUN_14002b116 @ 14002b116 size=89

void FUN_14002b116(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  plVar1 = (longlong *)(lVar2 + 0xf0);
  if (*(char *)(lVar2 + 0x100) == '\0') {
    FUN_14046bdcd(plVar1,0);
  }
  lVar3 = *plVar1;
  uVar4 = *(undefined8 *)(lVar2 + 0xf8);
  *plVar1 = lVar3 + 1;
  *param_1 = 2;
  param_1[1] = lVar3;
  param_1[2] = uVar4;
  return;
}


