// FUN_1400303d8 @ 1400303d8 size=64

void FUN_1400303d8(undefined8 param_1,longlong *param_2)

{
  code *pcVar1;
  longlong local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  longlong local_8;
  
  local_20 = *param_2;
  if (local_20 == 0) {
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_1404c0c40);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_18 = (undefined4)param_2[1];
  uStack_14 = *(undefined4 *)((longlong)param_2 + 0xc);
  uStack_10 = (undefined4)param_2[2];
  uStack_c = *(undefined4 *)((longlong)param_2 + 0x14);
  local_8 = param_2[3];
  FUN_14002b0a6(local_18,&local_20);
  return;
}


