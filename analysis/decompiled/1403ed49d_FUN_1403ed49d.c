// FUN_1403ed49d @ 1403ed49d size=194

void FUN_1403ed49d(undefined8 *param_1,ulonglong *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar3 = (undefined8 *)param_2[7];
  if (puVar3 == (undefined8 *)0x0) {
LAB_1403ed4d2:
    if (*param_2 != 2) {
      puVar5 = (undefined8 *)param_2[4];
      puVar3 = (undefined8 *)param_2[3];
      puVar4 = (undefined8 *)param_2[1];
      while( true ) {
        if (puVar3 != (undefined8 *)0x0) {
          puVar6 = (undefined8 *)0x0;
          if (puVar3 != puVar5) {
            puVar6 = puVar3 + 3;
          }
          param_2[3] = (ulonglong)puVar6;
          if (puVar3 != puVar5) goto LAB_1403ed4bf;
        }
        if (((*param_2 & 1) == 0) || (param_2[1] = 0, puVar4 == (undefined8 *)0x0)) break;
        puVar5 = puVar4 + param_2[2] * 3;
        param_2[3] = (ulonglong)puVar4;
        param_2[4] = (ulonglong)puVar5;
        puVar3 = puVar4;
        puVar4 = (undefined8 *)0x0;
      }
      puVar3 = (undefined8 *)param_2[5];
      if (puVar3 != (undefined8 *)0x0) {
        puVar5 = (undefined8 *)0x0;
        if (puVar3 != (undefined8 *)param_2[6]) {
          puVar5 = puVar3 + 3;
        }
        param_2[5] = (ulonglong)puVar5;
        if (puVar3 != (undefined8 *)param_2[6]) goto LAB_1403ed4bf;
      }
    }
    *param_1 = 2;
  }
  else {
    puVar5 = (undefined8 *)0x0;
    if (puVar3 != (undefined8 *)param_2[8]) {
      puVar5 = puVar3 + 3;
    }
    param_2[7] = (ulonglong)puVar5;
    if (puVar3 == (undefined8 *)param_2[8]) goto LAB_1403ed4d2;
LAB_1403ed4bf:
    uVar1 = *puVar3;
    uVar2 = puVar3[1];
    param_1[2] = puVar3[2];
    *param_1 = uVar1;
    param_1[1] = uVar2;
  }
  return;
}


