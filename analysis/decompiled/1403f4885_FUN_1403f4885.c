// FUN_1403f4885 @ 1403f4885 size=115

ulonglong FUN_1403f4885(ulonglong param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulonglong uVar3;
  undefined8 local_20;
  undefined4 local_18;
  
  local_18 = param_2;
  local_20 = FUN_1403646e0();
  uVar3 = FUN_140364570(&local_20,param_1,param_2);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar3;
  auVar1 = auVar1 * ZEXT816(1000);
  uVar3 = (param_1 & 0xffffffff) / 1000000;
  if ((int)param_1 == -1) {
    auVar1 = ZEXT816(0);
    uVar3 = 0;
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar3;
  uVar3 = SUB168(auVar1 + auVar2,0);
  if (0xfffffffffffffffc < uVar3) {
    uVar3 = 0xfffffffffffffffd;
  }
  if (SUB168(auVar1 + auVar2,8) != 0) {
    uVar3 = 0xfffffffffffffffd;
  }
  return uVar3;
}


