// FUN_140376e80 @ 140376e80 size=97

undefined8 FUN_140376e80(undefined8 *param_1)

{
  ulonglong uVar1;
  longlong local_18 [2];
  
  local_18[1] = 0xfffffffffffffffe;
  if (*(int *)*param_1 == -0x3fffff03) {
    uVar1 = *(ulonglong *)
             (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x120
             );
    if (uVar1 < 3) {
      FUN_140376f10(0);
    }
    else {
      local_18[0] = uVar1 - 0x10;
      FUN_140376f10(local_18);
    }
  }
  return 0;
}


