// FUN_1403e593a @ 1403e593a size=219

void FUN_1403e593a(undefined8 *param_1)

{
  undefined8 uVar1;
  char cVar2;
  
  FUN_1400011d8(*param_1,param_1[1],1,1);
  FUN_1403e5a15(param_1 + 0x12);
  uVar1 = param_1[4];
  FUN_140001290(uVar1,param_1[5]);
  FUN_1400011d8(param_1[3],uVar1,8,0x18);
  FUN_1400011d8(param_1[6],param_1[7],1,1);
  FUN_1400011d8(param_1[9],param_1[10],1,1);
  cVar2 = '\x02';
  if ('\x05' < *(char *)(param_1 + 0xc)) {
    cVar2 = *(char *)(param_1 + 0xc) + -6;
  }
  if (cVar2 == '\0') {
    FUN_1400011d8(param_1[0xd],param_1[0xe],1,1);
    return;
  }
  if (cVar2 == '\x01') {
    return;
  }
  FUN_1403e5a15(param_1 + 0xc);
  return;
}


