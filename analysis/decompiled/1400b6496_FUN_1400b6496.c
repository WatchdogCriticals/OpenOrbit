// FUN_1400b6496 @ 1400b6496 size=146

void FUN_1400b6496(longlong param_1,longlong param_2,undefined8 param_3)

{
  int iVar1;
  longlong lVar2;
  ulonglong local_38;
  
  if (param_2 != 0) {
    lVar2 = 0;
    do {
      iVar1 = *(int *)(param_1 + lVar2);
      local_38 = (ulonglong)(iVar1 != -1);
      FUN_140030418(param_3,&local_38,8);
      if (iVar1 != -1) {
        local_38 = CONCAT44(local_38._4_4_,iVar1);
        FUN_140030418(param_3,&local_38,4);
      }
      local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(param_1 + 4 + lVar2));
      FUN_140030418(param_3,&local_38,4);
      lVar2 = lVar2 + 8;
    } while (param_2 * 8 != lVar2);
  }
  return;
}


