// __vcrt_uninitialize_locks @ 1404692f4 size=55

/* Library Function - Single Match
    __vcrt_uninitialize_locks
   
   Libraries: Visual Studio 2015 Release, Visual Studio 2017 Release */

undefined8 __vcrt_uninitialize_locks(void)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)DAT_1405cc410;
  while ((int)uVar1 != 0) {
    uVar1 = (ulonglong)((int)uVar1 - 1);
    DeleteCriticalSection((LPCRITICAL_SECTION)(&DAT_1405cc3e8 + uVar1 * 0x28));
    DAT_1405cc410 = DAT_1405cc410 - 1;
  }
  return 1;
}


