// FUN_1403e2b62 @ 1403e2b62 size=143

void FUN_1403e2b62(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong local_28 [2];
  longlong local_18;
  
  FUN_14034e945(local_28);
  if (local_28[0] == 0) {
    *param_1 = 0xffffffffffffffff;
  }
  else {
    uVar3 = *(undefined8 *)(local_28[0] + 0x178 + local_18 * 0x18);
    puVar2 = (undefined8 *)(local_28[0] + 0x168 + local_18 * 0x18);
    uVar4 = puVar2[1];
    puVar1 = (undefined8 *)(local_28[0] + local_18 * 0x20);
    uVar5 = *puVar1;
    uVar6 = puVar1[1];
    puVar1 = (undefined8 *)(local_28[0] + 0x10 + local_18 * 0x20);
    uVar7 = *puVar1;
    uVar8 = puVar1[1];
    *param_1 = *puVar2;
    param_1[1] = uVar4;
    param_1[2] = uVar3;
    param_1[3] = uVar5;
    param_1[6] = uVar8;
    param_1[4] = uVar6;
    param_1[5] = uVar7;
  }
  return;
}


