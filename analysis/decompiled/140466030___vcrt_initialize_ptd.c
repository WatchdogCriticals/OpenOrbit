// __vcrt_initialize_ptd @ 140466030 size=71

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    __vcrt_initialize_ptd
   
   Library: Visual Studio 2019 Release */

undefined4 __vcrt_initialize_ptd(void)

{
  int iVar1;
  
  DAT_1405c97b0 = __vcrt_FlsAlloc(FUN_140465f28);
  if (DAT_1405c97b0 != -1) {
    iVar1 = __vcrt_FlsSetValue(DAT_1405c97b0,&DAT_1405cc360);
    if (iVar1 != 0) {
      _DAT_1405cc3d8 = 0xfffffffe;
      return 1;
    }
    FUN_140466078();
  }
  return 0;
}


