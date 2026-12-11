// FUN_1402f30fa @ 1402f30fa size=76

longlong FUN_1402f30fa(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined1 uVar2;
  undefined7 uVar3;
  longlong local_18;
  longlong local_10;
  longlong local_8;
  
  uVar3 = (undefined7)((ulonglong)param_2 >> 8);
  uVar2 = 0xa1;
  local_18 = FUN_1402f0a7e();
  if (local_18 != 0) {
    local_10 = CONCAT71(uVar3,uVar2);
    local_8 = 0;
    lVar1 = FUN_1402f30cb(&local_18,3);
    if (lVar1 != 0) {
      if (local_8 == local_10) {
        return lVar1;
      }
      return 0;
    }
  }
  return 0;
}


