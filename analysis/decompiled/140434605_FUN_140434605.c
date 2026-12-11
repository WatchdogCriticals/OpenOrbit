// FUN_140434605 @ 140434605 size=141

void FUN_140434605(undefined8 *param_1,undefined4 param_2)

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
  *param_1 = 0;
  param_1[1] = 8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 8;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  param_1[6] = &DAT_140576b30;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = lVar3;
  param_1[0xb] = uVar4;
  return;
}


