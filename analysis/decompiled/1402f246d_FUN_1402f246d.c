// FUN_1402f246d @ 1402f246d size=323

undefined8
FUN_1402f246d(undefined8 param_1,ulonglong param_2,undefined8 param_3,ulonglong param_4,
             undefined8 param_5)

{
  if ((((uint)param_4 | (uint)param_2) & 7) == 0) {
    param_4 = param_4 & 0xffffffffffffff8;
    if (param_4 == 0) {
      return 1;
    }
    if (0x80 < param_4) {
      return 2;
    }
    if ((param_2 & 0xffffffffffffff8) != param_4) {
      return 0;
    }
    FUN_14044f4c0(param_1,param_1,((uint)DAT_1405c99b8 & 0x600) == 0x600,param_3,param_5,
                  param_2 & 0xffffffffffffff8);
  }
  else {
    if (param_4 < 8) {
      if (param_4 < 4) {
        return 1;
      }
    }
    else {
      if ((param_4 & 3) == 0) {
        param_4 = param_4 & 0xffffffffffffffc;
        if ((~(uint)DAT_1405c99b8 & 0x600) == 0) {
          if (0x80 < param_4) {
            return 2;
          }
          if (param_2 == param_4) {
            FUN_14044f740(param_1,param_1,param_1,param_3,param_5,param_2);
            return 0xffffffffffffffff;
          }
          return 0;
        }
        if (0x80 < param_4) {
          return 2;
        }
        if (param_2 == param_4) {
          FUN_14044ef10(param_1,param_1,param_1,param_3,param_5,param_2);
          return 0xffffffffffffffff;
        }
        return 0;
      }
      if (0x80 < param_4) {
        return 2;
      }
    }
    if (param_2 != param_4) {
      return 0;
    }
    FUN_14044ec40(param_1,param_1,param_1,param_3,param_5,param_2);
  }
  return 0xffffffffffffffff;
}


