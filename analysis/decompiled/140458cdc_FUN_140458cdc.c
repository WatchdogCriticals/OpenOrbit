// FUN_140458cdc @ 140458cdc size=132

ulonglong FUN_140458cdc(ulonglong *param_1,longlong param_2,ulonglong param_3)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 unaff_RSI;
  ulonglong uVar3;
  
  uVar3 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
  if (param_3 != 0 && param_2 != 0) {
    uVar2 = *param_1 + param_3;
    if (!CARRY8(*param_1,param_3)) {
      cVar1 = FUN_140458b22(param_1,uVar2);
      if (cVar1 != '\0') {
        FUN_140469a10(*param_1 * 2 + param_1[2],param_2,param_3 * 2);
        if (uVar2 <= param_1[1]) {
          *param_1 = uVar2;
          if (param_1[2] != 0) {
            *(undefined2 *)(param_1[2] + uVar2 * 2) = 0;
          }
          goto LAB_140458d3a;
        }
      }
    }
    uVar3 = 0;
  }
LAB_140458d3a:
  return uVar3 & 0xffffffff;
}


