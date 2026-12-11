// FUN_14035bf90 @ 14035bf90 size=138

ulonglong FUN_14035bf90(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  char cVar2;
  undefined8 local_20;
  ulonglong local_18;
  undefined8 local_10;
  
  local_10 = 0xfffffffffffffffe;
  local_18 = 0;
  local_20 = param_1;
  cVar2 = FUN_1400131a0(&local_20,&PTR_LAB_140559a50,param_2,param_3);
  if (cVar2 == '\0') {
    if (local_18 != 0) {
      if (((uint)local_18 & 3) - 2 < 2) {
        return 0;
      }
      if ((local_18 & 3) == 0) {
        return 0;
      }
      (**(code **)(local_18 + 0x17))(local_18 - 1);
    }
    local_18 = 0;
  }
  else if (local_18 == 0) {
    FUN_14046bfb0("a formatting trait implementation returned an error when the underlying stream did not"
                  ,0xad,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559a08);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return local_18;
}


