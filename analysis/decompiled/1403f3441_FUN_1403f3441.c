// FUN_1403f3441 @ 1403f3441 size=217

void FUN_1403f3441(longlong *param_1,undefined4 param_2)

{
  longlong lVar1;
  double dVar2;
  double dVar3;
  double _Y;
  undefined1 auVar4 [16];
  undefined8 local_38;
  undefined4 local_30;
  
  local_30 = param_2;
  FUN_1403f4f09(param_1 + 2);
  lVar1 = *param_1;
  if (lVar1 != 0) {
    local_38 = FUN_1403646e0();
    FUN_140364570(&local_38,param_1[7],(int)param_1[8]);
    dVar2 = (double)FUN_140459e90();
    auVar4._8_4_ = (int)((ulonglong)lVar1 >> 0x20);
    auVar4._0_8_ = lVar1;
    auVar4._12_4_ = 0x45300000;
    _Y = ((double)CONCAT44(0x43300000,(int)lVar1) - 4503599627370496.0) +
         (auVar4._8_8_ - 1.9342813113834067e+25);
    dVar3 = pow(0.9,_Y);
    param_1[1] = (longlong)
                 ((1.0 - (1.0 - dVar3)) * (double)param_1[1] + (dVar2 / _Y) * (1.0 - dVar3));
  }
  return;
}


