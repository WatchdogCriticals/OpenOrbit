// FUN_140055169 @ 140055169 size=104

void FUN_140055169(int *param_1,undefined8 param_2,longlong *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (*param_1 == 1) {
    uVar1 = *(undefined8 *)(param_1 + 2);
    if (param_3 == (longlong *)0x0) {
      FUN_1400551d1(*(undefined8 *)(param_1 + 0x10),param_2,uVar1,1);
      return;
    }
    lVar2 = param_3[2];
    if (lVar2 == *param_3) {
      FUN_1403f6efc(param_3);
    }
    lVar3 = param_3[1];
    *(undefined8 *)(lVar3 + lVar2 * 0x10) = uVar1;
    *(undefined4 *)(lVar3 + 8 + lVar2 * 0x10) = 1;
    param_3[2] = lVar2 + 1;
  }
  return;
}


