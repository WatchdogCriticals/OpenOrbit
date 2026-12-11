// FUN_140033a29 @ 140033a29 size=125

void FUN_140033a29(longlong *param_1,ulonglong param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_20 = param_1[3];
  if ((local_20 != 0) && (uVar1 = param_1[2], *param_1 - uVar1 < param_2)) {
    lVar3 = uVar1 - local_20;
    if (uVar1 < local_20) {
      local_28 = 0;
      local_18 = local_20;
      FUN_14046c180(&local_28,uVar1,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405712f0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    param_1[2] = 0;
    if (lVar3 != 0) {
      FUN_140469a10(param_1[1],local_20 + param_1[1],lVar3);
      param_1[2] = lVar3;
    }
    param_1[3] = 0;
  }
  return;
}


