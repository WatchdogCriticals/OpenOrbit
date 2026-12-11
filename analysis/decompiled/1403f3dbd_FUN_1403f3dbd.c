// FUN_1403f3dbd @ 1403f3dbd size=90

void FUN_1403f3dbd(undefined8 param_1,longlong param_2)

{
  code *pcVar1;
  longlong local_20 [3];
  undefined4 local_8;
  
  local_20[1] = 0;
  local_20[2] = 0;
  local_8 = 1;
  local_20[0] = param_2;
  local_20[0] = FUN_14005477f(0,local_20);
  if (local_20[0] != 0) {
    FUN_14046c2c0("failed to wake I/O driver",0x19,local_20,&PTR_LAB_140569200,
                  &PTR_s____cargo_registry_src_index_crat_140569d70);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return;
}


