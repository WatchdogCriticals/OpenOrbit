// FUN_140454a8d @ 140454a8d size=781

void FUN_140454a8d(longlong param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong unaff_RBP;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  undefined8 local_d8;
  ulonglong local_d0;
  ulonglong local_c8;
  undefined8 local_c0;
  ulonglong local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  
  local_78 = *param_2;
  uStack_70 = param_2[1];
  local_68 = param_2[2];
  uStack_60 = param_2[3];
  puVar8 = (ulonglong *)(param_1 + 0x20);
  FUN_140454a20(param_1,puVar8,param_1 + 0x40,param_2[7]);
  FUN_140453ce0();
  FUN_140453ce0();
  FUN_140453a40();
  FUN_140454a20();
  FUN_140454920();
  uVar5 = uStack_70;
  uVar7 = local_78;
  FUN_140454980();
  FUN_140453ce0();
  uVar1 = (ulonglong)
          (CARRY8(uVar5,(ulonglong)&local_d8) ||
          CARRY8((longlong)&local_d8 + uVar5,(ulonglong)(uVar7 != 0)));
  uVar2 = (ulonglong)CARRY8(local_d0,uVar1);
  uVar6 = (ulonglong)(CARRY8(local_c8,unaff_RBP) || CARRY8(local_c8 + unaff_RBP,uVar2));
  uVar2 = local_c8 + unaff_RBP + uVar2;
  uVar1 = local_d0 + uVar1;
  uVar3 = (longlong)&local_d8 + uVar5 + (ulonglong)(uVar7 != 0);
  uVar4 = uVar7 - 1;
  if ((uVar7 & 1) == 0) {
    uVar6 = 0;
    uVar2 = local_c8;
    uVar1 = local_d0;
    uVar3 = uVar5;
    uVar4 = uVar7;
  }
  uVar7 = uVar3 >> 1 | uVar1 << 0x3f;
  *puVar8 = uVar4 >> 1 | uVar3 << 0x3f;
  puVar8[1] = uVar7;
  puVar8[2] = uVar1 >> 1 | uVar2 << 0x3f;
  puVar8[3] = uVar2 >> 1 | uVar6 << 0x3f;
  FUN_140453a40();
  FUN_140454a20();
  FUN_140454920();
  FUN_140453a40();
  FUN_140454a20();
  FUN_140453ce0();
  FUN_140454980();
  FUN_1404549e0();
  local_d8 = local_c0;
  local_d0 = uVar7;
  FUN_140453a40();
  FUN_140454980();
  return;
}


