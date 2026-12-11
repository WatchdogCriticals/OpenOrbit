// FUN_1401143ef @ 1401143ef size=77

void FUN_1401143ef(undefined8 *param_1,char *param_2)

{
  undefined8 uVar1;
  undefined1 local_9;
  
  if (*param_2 == '\x03') {
    FUN_1403d1992(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18));
    return;
  }
  uVar1 = FUN_14047d3ed(param_2,&local_9,&DAT_140564758);
  param_1[1] = uVar1;
  *param_1 = 0xffffffffffffffff;
  return;
}


