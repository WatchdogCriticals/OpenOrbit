// FUN_1400220bc @ 1400220bc size=269

uint FUN_1400220bc(uint param_1,uint *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  param_1 = ~param_1;
  uVar2 = param_3;
  if (7 < param_3) {
    param_1 = param_1 ^ *param_2;
    param_1 = *(uint *)(&DAT_1404bb364 + (ulonglong)*(byte *)((longlong)param_2 + 6) * 4) ^
              *(uint *)(&DAT_1404baf64 + (ulonglong)*(byte *)((longlong)param_2 + 7) * 4) ^
              *(uint *)(&DAT_1404bb764 + (ulonglong)*(byte *)((longlong)param_2 + 5) * 4) ^
              *(uint *)(&DAT_1404bbb64 + (ulonglong)(byte)param_2[1] * 4) ^
              *(uint *)(&DAT_1404bbf64 + (ulonglong)(param_1 >> 0x18) * 4) ^
              *(uint *)(&DAT_1404bc364 + (param_1 >> 0xe & 0x3fc)) ^
              *(uint *)(&DAT_1404bc764 + (ulonglong)(param_1 >> 8 & 0xff) * 4) ^
              *(uint *)(&DAT_1404bcb64 + (ulonglong)(param_1 & 0xff) * 4);
    uVar2 = param_3 - 8;
    param_2 = param_2 + 2;
    if (param_3 < 0xc) goto LAB_1400221a3;
  }
  param_1 = param_1 ^ *param_2;
  param_1 = *(uint *)(&DAT_1404bb364 + (param_1 >> 0xe & 0x3fc)) ^
            *(uint *)(&DAT_1404baf64 + (ulonglong)(param_1 >> 0x18) * 4) ^
            *(uint *)(&DAT_1404bb764 + (ulonglong)(param_1 >> 8 & 0xff) * 4) ^
            *(uint *)(&DAT_1404bbb64 + (ulonglong)(param_1 & 0xff) * 4);
  uVar2 = uVar2 - 4;
  param_2 = param_2 + 1;
LAB_1400221a3:
  if (uVar2 != 0) {
    uVar1 = 0;
    do {
      param_1 = param_1 >> 8 ^
                *(uint *)(&DAT_1404baf64 +
                         (ulonglong)(byte)(*(byte *)((longlong)param_2 + uVar1) ^ (byte)param_1) * 4
                         );
      uVar1 = uVar1 + 1;
    } while (uVar2 != uVar1);
  }
  return ~param_1;
}


