// FUN_140458be8 @ 140458be8 size=126

ulonglong FUN_140458be8(ulonglong *param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong *puVar1;
  char cVar2;
  undefined8 unaff_RSI;
  ulonglong uVar3;
  
  *param_1 = 0;
  puVar1 = param_1 + 2;
  if (param_1[2] != 0) {
    *(undefined2 *)*puVar1 = 0;
  }
  uVar3 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),1);
  if (param_3 != 0) {
    cVar2 = FUN_140458b22(param_1,param_3);
    if (cVar2 != '\0') {
      FUN_140469a10(*puVar1,param_2,param_3 * 2);
      if (param_3 <= param_1[1]) {
        *param_1 = param_3;
        if (*puVar1 != 0) {
          *(undefined2 *)(*puVar1 + param_3 * 2) = 0;
        }
        goto LAB_140458c44;
      }
    }
    uVar3 = 0;
  }
LAB_140458c44:
  return uVar3 & 0xffffffff;
}


