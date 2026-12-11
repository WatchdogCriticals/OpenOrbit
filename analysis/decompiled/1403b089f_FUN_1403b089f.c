// FUN_1403b089f @ 1403b089f size=66

void FUN_1403b089f(undefined8 param_1,ulonglong param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_14038501b();
  if (*(char *)(lVar1 + 0x68) == '\0') {
    *(undefined1 *)(lVar1 + 0x68) = 1;
    FUN_1403a3dc6(lVar1 + 8);
    FUN_1403a3dc6(lVar1 + 0x38);
  }
  FUN_1400246e3(lVar1,param_2 & 0xffffff01);
  return;
}


