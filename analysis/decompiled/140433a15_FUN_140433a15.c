// FUN_140433a15 @ 140433a15 size=97

bool FUN_140433a15(longlong param_1)

{
  if (*(uint *)(param_1 + 0x74) == 0) {
    return false;
  }
  if (*(char *)(param_1 + 0x85) == '\0') {
    return true;
  }
  if (*(char *)(param_1 + 0x85) == '\x03') {
    return true;
  }
  return *(uint *)(param_1 + 0x74) >> 0x10 != 0;
}


