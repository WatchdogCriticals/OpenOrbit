// FUN_140432026 @ 140432026 size=108

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

longlong FUN_140432026(undefined8 param_1)

{
  longlong lVar1;
  undefined1 *local_2038;
  undefined8 local_2030;
  longlong local_2028;
  undefined1 local_2020;
  undefined1 local_2018 [8184];
  undefined8 uStack_20;
  
  uStack_20 = 0x140432033;
  local_2038 = local_2018;
  local_2030 = 0x2000;
  local_2020 = 0;
  lVar1 = 0;
  while( true ) {
    local_2028 = 0;
    FUN_140432092(param_1,local_2038,&local_2038);
    if (local_2028 == 0) break;
    lVar1 = lVar1 + local_2028;
  }
  return lVar1;
}


