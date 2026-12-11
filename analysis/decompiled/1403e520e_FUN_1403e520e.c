// FUN_1403e520e @ 1403e520e size=260

void FUN_1403e520e(longlong *param_1,longlong *param_2,undefined4 *param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined4 *puVar2;
  ushort uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  
  lVar4 = *param_2;
  lVar5 = param_2[2];
  uVar3 = *(ushort *)(lVar4 + 0x8a2);
  lVar1 = lVar4 + lVar5 * 0x18;
  if ((ulonglong)uVar3 < lVar5 + 1U) {
    *(undefined8 *)(lVar1 + 0x7a8) = *(undefined8 *)(param_3 + 4);
    uVar6 = param_3[1];
    uVar7 = param_3[2];
    uVar8 = param_3[3];
    *(undefined4 *)(lVar1 + 0x798) = *param_3;
    *(undefined4 *)(lVar1 + 0x79c) = uVar6;
    *(undefined4 *)(lVar1 + 0x7a0) = uVar7;
    *(undefined4 *)(lVar1 + 0x7a4) = uVar8;
  }
  else {
    lVar9 = (ulonglong)uVar3 - lVar5;
    FUN_140469a10(lVar4 + 0x798 + (lVar5 + 1U) * 0x18,(undefined4 *)(lVar1 + 0x798),lVar9 * 0x18);
    uVar6 = param_3[1];
    uVar7 = param_3[2];
    uVar8 = param_3[3];
    puVar2 = (undefined4 *)(lVar4 + 0x798 + lVar5 * 0x18);
    *puVar2 = *param_3;
    puVar2[1] = uVar6;
    puVar2[2] = uVar7;
    puVar2[3] = uVar8;
    *(undefined8 *)(lVar4 + 0x7a8 + lVar5 * 0x18) = *(undefined8 *)(param_3 + 4);
    FUN_140469a10((lVar5 + 1) * 0xb0 + lVar4,lVar5 * 0xb0 + lVar4,lVar9 * 0xb0);
  }
  FUN_140469a10(lVar5 * 0xb0 + lVar4,param_4,0xb0);
  *(ushort *)(lVar4 + 0x8a2) = uVar3 + 1;
  lVar1 = param_2[1];
  *param_1 = lVar4;
  param_1[1] = lVar1;
  param_1[2] = lVar5;
  return;
}


