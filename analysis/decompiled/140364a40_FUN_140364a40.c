// FUN_140364a40 @ 140364a40 size=165

undefined8 FUN_140364a40(SIZE_T param_1,LPVOID param_2)

{
  HANDLE pvVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,param_1,FUN_140364b20,param_2,0x10000,
                        (LPDWORD)0x0);
  if (pvVar1 == (HANDLE)0x0) {
    FUN_140364f20(param_2,0);
    pvVar1 = GetProcessHeap();
    HeapFree(pvVar1,0,param_2);
    GetLastError();
    if ((undefined **)PTR_PTR_1405c96e8 != &PTR_FUN_140559930) {
      PTR_PTR_1405c96e8 = (undefined *)&PTR_FUN_140559930;
    }
    uVar2 = 1;
  }
  return uVar2;
}


