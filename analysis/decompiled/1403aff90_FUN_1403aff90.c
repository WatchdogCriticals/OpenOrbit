// FUN_1403aff90 @ 1403aff90 size=96

undefined8 FUN_1403aff90(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = (ulonglong)(param_2 < param_4 + *param_1) +
          (ulonglong)(param_3 < param_5 + param_1[1]) * 4 +
          (ulonglong)(param_1[2] - param_4 <= param_2) * 2 +
          (ulonglong)(param_1[3] - param_5 <= param_3) * 8;
  uVar2 = 0xff;
  if (lVar1 - 1U < 10) {
    uVar2 = CONCAT71(0x14057af,(&DAT_14057af00)[lVar1]);
  }
  return uVar2;
}


