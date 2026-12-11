// FUN_1402f2718 @ 1402f2718 size=59

ulonglong FUN_1402f2718(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 unaff_RSI;
  ulonglong uVar2;
  
  uVar2 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
  if ((ulonglong)param_2[4] < (ulonglong)param_1[2]) goto LAB_1402f274b;
  if (param_1[1] == param_2[1]) {
    if (param_1[1] == 0) goto LAB_1402f274b;
    lVar1 = FUN_140462af8(*param_1,*param_2);
    if (lVar1 == 0) goto LAB_1402f274b;
  }
  uVar2 = 0;
LAB_1402f274b:
  return uVar2 & 0xffffffff;
}


