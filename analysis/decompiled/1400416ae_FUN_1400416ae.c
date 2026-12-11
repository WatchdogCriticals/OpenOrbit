// FUN_1400416ae @ 1400416ae size=207

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_1400416ae(undefined8 param_1,ulonglong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong local_1028;
  longlong local_1020;
  longlong local_1018;
  undefined8 uStack_30;
  
  uStack_30 = 0x1400416bf;
  uVar1 = param_2 - (param_2 >> 1);
  uVar2 = 500000;
  if (param_2 < 500000) {
    uVar2 = param_2;
  }
  if (uVar2 < uVar1) {
    uVar2 = uVar1;
  }
  if (uVar2 < 0x101) {
    FUN_1400417e8(param_1,param_2,&local_1028,0x100,param_2 < 0x41);
    return;
  }
  FUN_14004177d(&local_1028);
  FUN_1400417e8(param_1,param_2,local_1018 * 0x10 + local_1020,local_1028 - local_1018,
                param_2 < 0x41);
  FUN_1400011d8(local_1028,local_1020,8,0x10);
  return;
}


