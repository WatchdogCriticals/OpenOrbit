// FUN_1403e038e @ 1403e038e size=102

undefined8
FUN_1403e038e(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
             int param_8)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  uVar1 = (ulonglong)(param_5 < param_1 + param_7) + (ulonglong)(param_3 - param_7 <= param_5) * 2 +
          (ulonglong)(param_6 < param_2 + param_8) * 4 +
          (ulonglong)(param_4 - param_8 <= param_6) * 8;
  uVar2 = 9;
  if (uVar1 < 0xb) {
    uVar2 = CONCAT71(0x14057af,(&DAT_14057af78)[uVar1]);
  }
  return uVar2;
}


