// FUN_1403d1915 @ 1403d1915 size=125

void FUN_1403d1915(undefined8 *param_1,char *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 local_21;
  
  if (*param_2 == '\x03') {
    uVar2 = *(undefined8 *)(param_2 + 8);
    uVar1 = *(undefined8 *)(param_2 + 0x10);
    FUN_1403d1992(param_1,uVar1,*(undefined8 *)(param_2 + 0x18));
    FUN_1400011d8(uVar2,uVar1,1,1);
    return;
  }
  uVar2 = FUN_14047d3ed(param_2,&local_21,&DAT_140564758);
  param_1[1] = uVar2;
  *param_1 = 0xffffffffffffffff;
  FUN_1403d16d4(param_2);
  return;
}


