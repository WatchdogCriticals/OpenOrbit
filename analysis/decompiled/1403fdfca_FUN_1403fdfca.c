// FUN_1403fdfca @ 1403fdfca size=38

void FUN_1403fdfca(undefined8 param_1,byte *param_2)

{
  longlong lVar1;
  
  lVar1 = 0;
  if (5 < (ulonglong)*param_2) {
    lVar1 = (ulonglong)*param_2 - 5;
  }
                    /* WARNING: Could not emulate address calculation at 0x0001403fdfdf */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((longlong)&DAT_1405879c8 + (longlong)(int)(&DAT_1405879c8)[lVar1]))
            (param_1,param_2,
             (code *)((longlong)&DAT_1405879c8 + (longlong)(int)(&DAT_1405879c8)[lVar1]));
  return;
}


