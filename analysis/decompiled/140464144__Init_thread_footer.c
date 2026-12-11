// _Init_thread_footer @ 140464144 size=105

/* Library Function - Single Match
    _Init_thread_footer
   
   Library: Visual Studio 2019 Release */

void _Init_thread_footer(int *param_1)

{
  ulonglong uVar1;
  
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_1405cbda0);
  uVar1 = (ulonglong)_tls_index;
  DAT_1405c9788 = DAT_1405c9788 + 1;
  *param_1 = DAT_1405c9788;
  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar1 * 8) + 0x1d8) = DAT_1405c9788;
  ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1405cbda0);
                    /* WARNING: Could not recover jumptable at 0x0001404641a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  WakeAllConditionVariable(&DAT_1405cbd98);
  return;
}


