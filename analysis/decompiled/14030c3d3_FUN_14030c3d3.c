// FUN_14030c3d3 @ 14030c3d3 size=126

ulonglong FUN_14030c3d3(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  char cVar2;
  undefined8 local_18;
  ulonglong local_10;
  
  local_10 = 0;
  local_18 = param_1;
  cVar2 = FUN_1400131a0(&local_18,&PTR_LAB_140550348,param_2,param_3);
  if (cVar2 == '\0') {
    if (local_10 != 0) {
      if (((uint)local_10 & 3) - 2 < 2) {
        return 0;
      }
      if ((local_10 & 3) == 0) {
        return 0;
      }
      (**(code **)(local_10 + 0x17))(local_10 - 1);
    }
    local_10 = 0;
  }
  else if (local_10 == 0) {
    FUN_14046bfb0("a formatting trait implementation returned an error when the underlying stream did not"
                  ,0xad,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559a08);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return local_10;
}


