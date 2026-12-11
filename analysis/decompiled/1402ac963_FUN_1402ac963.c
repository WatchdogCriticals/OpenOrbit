// FUN_1402ac963 @ 1402ac963 size=49

undefined4 FUN_1402ac963(undefined8 *param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  longlong *local_18;
  
  plVar1 = (longlong *)*param_1;
  local_18 = plVar1;
  uVar2 = FUN_1402ac994();
  LOCK();
  *plVar1 = *plVar1 + -1;
  UNLOCK();
  if (*plVar1 == 0) {
    FUN_1403b9051(&local_18);
  }
  return uVar2;
}


