// FUN_1403221d1 @ 1403221d1 size=92

void FUN_1403221d1(uint param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined1 local_48 [32];
  longlong *local_28;
  
  FUN_14031f7ea(local_48,&DAT_140551c10,param_2);
  if ((param_1 & 1) != 0) {
    lVar1 = local_28[2];
    if (lVar1 == *local_28) {
      FUN_14046a7b0(local_28);
    }
    *(undefined1 *)(local_28[1] + lVar1) = 0;
    local_28[2] = lVar1 + 1;
  }
  FUN_1403215bc(local_48);
  return;
}


