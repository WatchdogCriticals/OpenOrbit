// FUN_140119ae0 @ 140119ae0 size=97

void FUN_140119ae0(longlong param_1)

{
  if (*(char *)(param_1 + 0x3c0) != '\0') {
    return;
  }
  FUN_140084d02();
  FUN_1400849c3(param_1 + 0x168);
  if (*(longlong *)(param_1 + 0x380) != -1) {
    FUN_1400011d8(*(longlong *)(param_1 + 0x380),*(undefined8 *)(param_1 + 0x388),1,1);
  }
  FUN_140119aaf(param_1 + 0x398);
  return;
}


