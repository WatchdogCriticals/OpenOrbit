// FUN_1404592e1 @ 1404592e1 size=415

void FUN_1404592e1(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                  uint *param_5,char param_6,longlong param_7,undefined8 param_8,undefined1 *param_9
                  ,undefined1 param_10)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  
  if (param_6 != '\0') {
    DAT_1405c9728 = '\x01';
  }
  cVar1 = FUN_140459d48(param_1,param_4);
  if (cVar1 == '\0') {
    if ((param_6 != '\0') || (DAT_1405c9728 != '\0')) {
      cVar1 = FUN_140459538(0xffffffff80000001);
      if (cVar1 == '\0') {
        DAT_1405c9728 = FUN_140459538(0xffffffff80000002);
        if (DAT_1405c9728 == '\0') {
          return;
        }
      }
      else {
        DAT_1405c9728 = '\x01';
      }
      cVar1 = FUN_1404595ad(0xffffffff80000002,param_2,param_3,param_4,param_5,param_7,param_8,
                            param_9,param_10);
      if (cVar1 == '\0') {
        FUN_1404595ad(0xffffffff80000001,param_2,param_3,param_4,param_5,param_7,param_8,param_9,
                      param_10);
      }
    }
  }
  else {
    uVar3 = FUN_140458dd2(param_4);
    *param_3 = uVar3;
    if ((param_7 != 0) && (cVar1 = FUN_140458d8e(param_4), cVar1 == '\0')) {
      FUN_140459480(param_7,*param_3,param_8);
      return;
    }
    if (param_5 != (uint *)0x0) {
      if ((wchar_t *)*param_3 == (wchar_t *)0x0) {
        uVar4 = 0;
      }
      else {
        iVar2 = _wtoi((wchar_t *)*param_3);
        uVar4 = (uint)(iVar2 == 1);
      }
      *param_5 = uVar4;
      if (param_9 != (undefined1 *)0x0) {
        *param_9 = 1;
      }
    }
  }
  return;
}


