// FUN_1403cffcf @ 1403cffcf size=134

void FUN_1403cffcf(undefined8 param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (*(char *)(param_3 + 0x18) == '\0') {
    FUN_14046a0b0(*(longlong *)(param_3 + 0x10) + param_2,0,
                  *(longlong *)(param_3 + 8) - *(longlong *)(param_3 + 0x10));
    *(undefined1 *)(param_3 + 0x18) = 1;
  }
  uVar3 = param_2 + *(longlong *)(param_3 + 0x10);
  FUN_1403d0055(param_1,uVar3,*(longlong *)(param_3 + 8) - *(longlong *)(param_3 + 0x10));
  if (*(char *)(param_3 + 0x18) == '\x01') {
    uVar2 = *(longlong *)(param_3 + 8) - *(longlong *)(param_3 + 0x10);
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 < uVar3) {
    FUN_14046c120("assertion failed: n <= init_unfilled/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/core\\src\\io\\borrowed_buf.rs"
                  ,0x24,&DAT_1405650a0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(longlong *)(param_3 + 0x10) = *(longlong *)(param_3 + 0x10) + uVar3;
  return;
}


