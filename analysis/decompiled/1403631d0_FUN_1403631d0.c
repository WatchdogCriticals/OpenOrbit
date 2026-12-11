// FUN_1403631d0 @ 1403631d0 size=135

void FUN_1403631d0(longlong *param_1)

{
  code *pcVar1;
  undefined8 local_38;
  ulonglong local_30;
  longlong *local_20;
  undefined8 local_18;
  
  local_18 = 0xfffffffffffffffe;
  local_30 = ((undefined8 *)*param_1)[1];
  if ((local_30 & 1) == 0) {
    local_38 = 0xffffffffffffffff;
    local_20 = param_1;
    FUN_14035bce2(&local_38,&PTR_FUN_140559f98,param_1[1],*(undefined1 *)(param_1[2] + 0x10),
                  *(undefined1 *)(param_1[2] + 0x11));
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_38 = *(undefined8 *)*param_1;
  local_30 = local_30 >> 1;
  FUN_14035bce2(&local_38,&DAT_140559f60,param_1[1],*(undefined1 *)(param_1[2] + 0x10),
                *(undefined1 *)(param_1[2] + 0x11));
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


