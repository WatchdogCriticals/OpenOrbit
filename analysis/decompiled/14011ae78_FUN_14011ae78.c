// FUN_14011ae78 @ 14011ae78 size=83

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_14011ae78(longlong param_1)

{
  undefined4 local_1cb0 [2];
  undefined8 local_1ca8;
  undefined8 local_1ca0;
  undefined8 uStack_18;
  
  uStack_18 = 0x14011ae84;
  local_1cb0[0] = 2;
  FUN_14011af9a(param_1,local_1cb0);
  local_1ca8 = *(undefined8 *)(param_1 + 8);
  local_1ca0 = 0;
  local_1cb0[0] = 1;
  FUN_14011af9a(param_1,local_1cb0);
  return;
}


