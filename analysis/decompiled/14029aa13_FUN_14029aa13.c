// FUN_14029aa13 @ 14029aa13 size=110

void FUN_14029aa13(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  char local_28;
  char cStack_27;
  undefined6 uStack_26;
  longlong local_20;
  
  FUN_140352808(&local_28);
  if (local_28 != '\x01') {
    if (cStack_27 == '\0') {
      *param_1 = 2;
      return;
    }
    FUN_14029aabd(&local_28,*param_2);
    lVar1 = CONCAT62(uStack_26,CONCAT11(cStack_27,local_28));
    if (lVar1 != 2) {
      *param_1 = lVar1;
      param_1[1] = local_20;
      return;
    }
  }
  param_1[1] = local_20;
  *param_1 = -1;
  return;
}


