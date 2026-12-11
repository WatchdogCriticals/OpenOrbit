// FUN_140465f64 @ 140465f64 size=201

void * FUN_140465f64(void)

{
  DWORD dwErrCode;
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  void *_Memory;
  
  if (DAT_1405c97b0 == -1) {
    pvVar2 = (void *)0x0;
  }
  else {
    dwErrCode = GetLastError();
    pvVar3 = (void *)__vcrt_FlsGetValue(DAT_1405c97b0);
    pvVar2 = (void *)0x0;
    if (pvVar3 != (void *)0xffffffffffffffff) {
      if (pvVar3 == (void *)0x0) {
        iVar1 = __vcrt_FlsSetValue(DAT_1405c97b0);
        if (iVar1 != 0) {
          pvVar3 = calloc(1,0x80);
          if ((pvVar3 == (void *)0x0) ||
             (iVar1 = __vcrt_FlsSetValue(DAT_1405c97b0,pvVar3), iVar1 == 0)) {
            __vcrt_FlsSetValue(DAT_1405c97b0,0);
            _Memory = pvVar3;
          }
          else {
            *(undefined4 *)((longlong)pvVar3 + 0x78) = 0xfffffffe;
            _Memory = (void *)0x0;
            pvVar2 = pvVar3;
          }
          free(_Memory);
        }
      }
      else {
        pvVar2 = pvVar3;
      }
    }
    SetLastError(dwErrCode);
  }
  return pvVar2;
}


