// FUN_14040b2bb @ 14040b2bb size=60

void FUN_14040b2bb(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined8 *param_5)

{
  *param_1 = (char)((uint)param_2 >> 0x18);
  param_1[1] = (char)((uint)param_2 >> 0x10);
  param_1[2] = (char)((uint)param_2 >> 8);
  param_1[3] = (char)param_2;
  param_1[4] = (char)((uint)param_3 >> 8);
  param_1[5] = (char)param_3;
  param_1[6] = (char)((uint)param_4 >> 8);
  param_1[7] = (char)param_4;
  *(undefined8 *)(param_1 + 8) = *param_5;
  return;
}


