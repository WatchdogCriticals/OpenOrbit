// FUN_14030663f @ 14030663f size=102

void FUN_14030663f(longlong *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  code *pcVar3;
  longlong *local_8;
  
  local_8 = (longlong *)*param_1;
  if (*local_8 == -1) {
    local_8 = local_8 + 1;
    pcVar3 = FUN_140306e17;
    puVar1 = &DAT_140555ef2;
    uVar2 = 8;
  }
  else {
    pcVar3 = FUN_1403066a5;
    puVar1 = &DAT_140555eed;
    uVar2 = 5;
  }
  FUN_140013760(param_2,puVar1,uVar2,&local_8,pcVar3);
  return;
}


