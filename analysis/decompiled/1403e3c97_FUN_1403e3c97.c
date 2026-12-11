// FUN_1403e3c97 @ 1403e3c97 size=80

void FUN_1403e3c97(undefined8 *param_1,char *param_2)

{
  undefined8 uVar1;
  undefined1 local_11;
  
  if (*param_2 == '\x03') {
    param_1[2] = *(undefined8 *)(param_2 + 0x18);
    uVar1 = *(undefined8 *)(param_2 + 0x10);
    *param_1 = *(undefined8 *)(param_2 + 8);
    param_1[1] = uVar1;
  }
  else {
    uVar1 = FUN_14047d3ed(param_2,&local_11,&DAT_140566eb8);
    param_1[1] = uVar1;
    *param_1 = 0xffffffffffffffff;
    FUN_1403d16d4(param_2);
  }
  return;
}


