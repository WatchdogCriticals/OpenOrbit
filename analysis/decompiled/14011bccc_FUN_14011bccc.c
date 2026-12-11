// FUN_14011bccc @ 14011bccc size=106

void FUN_14011bccc(longlong param_1)

{
  if (*(char *)(param_1 + 0x3c0) == '\0') {
    FUN_140084d02();
    FUN_1400849c3(param_1 + 0x168);
    if (*(longlong *)(param_1 + 0x380) != -1) {
      FUN_1400011d8(*(longlong *)(param_1 + 0x380),*(undefined8 *)(param_1 + 0x388),1,1);
    }
    if (*(int *)(param_1 + 0x398) != -1) {
      FUN_140119aaf(param_1 + 0x398);
      return;
    }
  }
  return;
}


