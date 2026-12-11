// FUN_14032dad8 @ 14032dad8 size=101

void FUN_14032dad8(undefined1 *param_1,longlong param_2)

{
  undefined1 uVar1;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined2 local_18;
  
  uVar1 = 0xff;
  if (*(char *)(param_2 + 0x335) == '\0') {
    local_18 = 4;
    local_b8 = 0x8000000000000000;
    local_b0 = 0x10001;
    FUN_1403007d8(param_2,&local_b8,*(char *)(param_2 + 0x49) == '\x02');
    *(undefined1 *)(param_2 + 0x339) = 1;
    param_1[1] = 0x1d;
    uVar1 = 9;
  }
  *param_1 = uVar1;
  return;
}


