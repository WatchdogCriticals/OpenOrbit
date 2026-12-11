// FUN_140430155 @ 140430155 size=93

ulonglong * FUN_140430155(ulonglong *param_1)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  
  uVar2 = 1;
  if ((longlong)*param_1 < 0) {
    uVar2 = *param_1 ^ 0x8000000000000000;
  }
  puVar1 = (ulonglong *)0x0;
  if ((0x7fcbfUL >> (uVar2 & 0x3f) & 1) == 0) {
    if (uVar2 == 6) {
      puVar1 = param_1 + 1;
    }
    else {
      puVar1 = (ulonglong *)
               (**(code **)(&UNK_14057b174 +
                           *(int *)(&DAT_14057b144 + (ulonglong)(byte)param_1[1] * 4)))
                         ((longlong)param_1 + 9);
    }
  }
  return puVar1;
}


