// FUN_1403043f4 @ 1403043f4 size=81

void FUN_1403043f4(longlong param_1)

{
  undefined8 local_a8;
  undefined4 local_a0;
  undefined2 local_8;
  
  if (*(char *)(param_1 + 0x339) == '\0') {
    *(undefined2 *)(param_1 + 0x339) = 0x101;
    local_8 = 4;
    local_a8 = 0x8000000000000000;
    local_a0 = 0;
    FUN_1403007d8(param_1,&local_a8,*(char *)(param_1 + 0x49) == '\x02');
  }
  return;
}


