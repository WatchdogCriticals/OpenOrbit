// FUN_1400ec310 @ 1400ec310 size=70

void FUN_1400ec310(longlong param_1)

{
  if (*(char *)(param_1 + 0x670) == '\x03') {
    FUN_1400ec2dd(param_1 + 0x388);
  }
  else if (*(char *)(param_1 + 0x670) != '\0') {
    return;
  }
  FUN_140085521(param_1);
  FUN_1400855b0(param_1 + 0x200);
  return;
}


