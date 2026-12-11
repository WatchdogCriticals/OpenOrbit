// FUN_140458480 @ 140458480 size=180

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_140458480(wchar_t *param_1,longlong param_2)

{
  long lVar1;
  ulonglong uVar2;
  undefined4 extraout_var;
  longlong lVar3;
  undefined1 auStack_58 [40];
  wchar_t *local_30;
  ulonglong local_28;
  
  local_28 = DAT_1405c9740 ^ (ulonglong)auStack_58;
  local_30 = (wchar_t *)0x0;
  uVar2 = 1;
  lVar3 = 0;
  do {
    if ((uVar2 & 1) == 0) {
      *(undefined4 *)(param_2 + lVar3 * 4) = 0;
      uVar2 = 0;
    }
    else {
      lVar1 = wcstol(param_1,&local_30,10);
      *(long *)(param_2 + lVar3 * 4) = lVar1;
      if (((local_30 == param_1) || (local_30 == (wchar_t *)0x0)) || (*local_30 != L'.')) {
        uVar2 = 0;
        if (local_30 == param_1 && lVar3 == 0) goto LAB_140458509;
      }
      else {
        param_1 = local_30 + 1;
        uVar2 = CONCAT71((int7)(CONCAT44(extraout_var,lVar1) >> 8),1);
      }
    }
    lVar3 = lVar3 + 1;
  } while (lVar3 != 4);
  uVar2 = CONCAT71((int7)(uVar2 >> 8),1);
LAB_140458509:
  if (DAT_1405c9740 != (local_28 ^ (ulonglong)auStack_58)) {
  }
  return uVar2;
}


