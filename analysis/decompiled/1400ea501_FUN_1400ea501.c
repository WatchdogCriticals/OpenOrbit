// FUN_1400ea501 @ 1400ea501 size=116

void FUN_1400ea501(undefined8 *param_1,char *param_2)

{
  double dVar1;
  undefined8 uVar2;
  undefined1 local_9;
  
  if (*param_2 == '\x02') {
    if (*(longlong *)(param_2 + 8) == 0) {
      dVar1 = ((double)CONCAT44(0x43300000,(int)*(undefined8 *)(param_2 + 0x10)) -
              4503599627370496.0) +
              ((double)CONCAT44(0x45300000,(int)((ulonglong)*(undefined8 *)(param_2 + 0x10) >> 0x20)
                               ) - 1.9342813113834067e+25);
    }
    else if ((int)*(longlong *)(param_2 + 8) == 1) {
      dVar1 = (double)*(longlong *)(param_2 + 0x10);
    }
    else {
      dVar1 = *(double *)(param_2 + 0x10);
    }
    param_1[1] = dVar1;
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_14047d3ed(param_2,&local_9,&DAT_1404e5880);
    param_1[1] = uVar2;
    uVar2 = 1;
  }
  *param_1 = uVar2;
  return;
}


