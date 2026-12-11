// FUN_140429133 @ 140429133 size=139

void FUN_140429133(undefined8 param_1)

{
  code *pcVar1;
  undefined8 unaff_RBX;
  int local_38 [2];
  longlong local_30;
  undefined1 local_28;
  longlong local_20;
  undefined1 local_18;
  
  FUN_140193de0(local_38,param_1);
  if (local_38[0] == 1) {
    local_20 = local_30;
    local_18 = local_28;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_20,&PTR_LAB_140575ed0,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576088);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (*(char *)(local_30 + 0x68) == '\0') {
    *(undefined1 *)(local_30 + 0x68) = 1;
    FUN_140068a09(local_30 + 8);
    FUN_140068a09(local_30 + 0x38);
  }
  FUN_1400246e3(local_30,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_28) & 0xffffffff);
  return;
}


