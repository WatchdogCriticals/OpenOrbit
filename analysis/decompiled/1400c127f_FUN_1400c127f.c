// FUN_1400c127f @ 1400c127f size=60

void FUN_1400c127f(byte *param_1)

{
  char cVar1;
  
  cVar1 = '\x02';
  if (0xf < *param_1) {
    cVar1 = *param_1 - 0x10;
  }
  if ((cVar1 == '\0') || (cVar1 == '\x01')) {
    FUN_1400011d8(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),1,1);
    return;
  }
  FUN_140420b76();
  return;
}


