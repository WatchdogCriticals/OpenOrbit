// FUN_1404641b0 @ 1404641b0 size=123

void FUN_1404641b0(int *param_1)

{
  AcquireSRWLockExclusive((PSRWLOCK)&DAT_1405cbda0);
  do {
    if (*param_1 == 0) {
      *param_1 = -1;
LAB_140464218:
                    /* WARNING: Could not recover jumptable at 0x000140464224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      ReleaseSRWLockExclusive((PSRWLOCK)&DAT_1405cbda0);
      return;
    }
    if (*param_1 != -1) {
      *(undefined4 *)
       (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x1d8) =
           DAT_1405c9788;
      goto LAB_140464218;
    }
    SleepConditionVariableSRW
              ((PCONDITION_VARIABLE)&DAT_1405cbd98,(PSRWLOCK)&DAT_1405cbda0,0xffffffff,0);
  } while( true );
}


