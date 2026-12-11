// FUN_1402b766f @ 1402b766f size=34

void FUN_1402b766f(longlong param_1)

{
  if (*(char *)(param_1 + 0x78) == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001402b7689. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    closesocket(*(SOCKET *)(param_1 + 0x20));
    return;
  }
  if (*(char *)(param_1 + 0x78) == '\x03') {
    FUN_1402b76ba(param_1 + 0x30);
    return;
  }
  return;
}


