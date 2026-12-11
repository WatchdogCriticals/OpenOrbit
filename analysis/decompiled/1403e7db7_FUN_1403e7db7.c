// FUN_1403e7db7 @ 1403e7db7 size=38

void FUN_1403e7db7(undefined8 param_1,byte *param_2)

{
  longlong lVar1;
  
  lVar1 = 0;
  if (5 < (ulonglong)*param_2) {
    lVar1 = (ulonglong)*param_2 - 5;
  }
                    /* WARNING: Could not emulate address calculation at 0x0001403e7dcc */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((longlong)&DAT_140587810 + (longlong)(int)(&DAT_140587810)[lVar1]))();
  return;
}


