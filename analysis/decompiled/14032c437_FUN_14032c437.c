// FUN_14032c437 @ 14032c437 size=165

void FUN_14032c437(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 unaff_RBX;
  int local_b0;
  undefined4 uStack_ac;
  longlong local_a8;
  undefined1 local_a0;
  
  FUN_140193de0(&local_b0,param_1);
  if (local_b0 == 1) {
    FUN_1400246e3(local_a8,local_a0);
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_1405540b0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  lVar2 = FUN_140306230(local_a8 + 0x28,param_2);
  if (lVar2 != 0) {
    FUN_140469a10(&local_b0,lVar2 + 0x20,0x90);
    *(undefined8 *)(lVar2 + 0x20) = 0xffffffffffffffff;
    if (CONCAT44(uStack_ac,local_b0) != -1) {
      FUN_14030a814(&local_b0);
    }
  }
  FUN_1400246e3(local_a8,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_a0) & 0xffffffff);
  return;
}


