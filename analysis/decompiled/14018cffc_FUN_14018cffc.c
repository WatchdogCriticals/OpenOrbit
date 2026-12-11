// FUN_14018cffc @ 14018cffc size=135

void FUN_14018cffc(undefined8 *param_1,char *param_2)

{
  undefined8 uVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 local_11;
  
  if (*param_2 == '\x02') {
    dVar2 = *(double *)(param_2 + 0x10);
    if (*(longlong *)(param_2 + 8) == 0) {
      auVar3._8_4_ = (int)((ulonglong)dVar2 >> 0x20);
      auVar3._0_8_ = dVar2;
      auVar3._12_4_ = 0x45300000;
      dVar2 = ((double)CONCAT44(0x43300000,SUB84(dVar2,0)) - 4503599627370496.0) +
              (auVar3._8_8_ - 1.9342813113834067e+25);
    }
    else if (*(longlong *)(param_2 + 8) == 1) {
      dVar2 = (double)(longlong)dVar2;
    }
    param_1[1] = dVar2;
    *param_1 = 0;
  }
  else {
    uVar1 = FUN_14047d3ed(param_2,&local_11,&DAT_1404e5880);
    param_1[1] = uVar1;
    *param_1 = 1;
    FUN_1403d16d4(param_2);
  }
  return;
}


