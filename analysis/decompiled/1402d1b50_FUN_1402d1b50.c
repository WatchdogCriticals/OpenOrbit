// FUN_1402d1b50 @ 1402d1b50 size=129

void FUN_1402d1b50(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (*(char *)(param_1 + 0x48) == '\x01') {
    FUN_1402d19ad(param_1 + 0x20);
    return;
  }
  lVar1 = param_2[2];
  FUN_140033a29(param_1,lVar1);
  lVar2 = param_2[1];
  lVar3 = lVar2;
  if (lVar1 != 0) {
    lVar3 = lVar1 + lVar2;
    FUN_140054c47(param_1,lVar2,lVar3);
  }
                    /* WARNING: Could not recover jumptable at 0x0001402d1bcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x20))(param_2[3],lVar3,0);
  return;
}


