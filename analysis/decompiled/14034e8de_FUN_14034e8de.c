// FUN_14034e8de @ 14034e8de size=103

void FUN_14034e8de(undefined8 param_1)

{
  longlong lVar1;
  longlong local_30 [2];
  longlong local_20;
  
  while( true ) {
    FUN_14034e945(local_30,param_1);
    if (local_30[0] == 0) break;
    lVar1 = local_20 * 0x20 + local_30[0];
    FUN_1400011d8(*(undefined8 *)(local_30[0] + 0x168 + local_20 * 0x18),
                  *(undefined8 *)(local_30[0] + 0x170 + local_20 * 0x18),1,1);
    FUN_14034e7f2(lVar1);
  }
  return;
}


