// FUN_140455c20 @ 140455c20 size=13

/* WARNING: Type propagation algorithm not settling */

void FUN_140455c20(longlong param_1,ulonglong *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  ulonglong unaff_RBP;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  ulonglong *puVar9;
  undefined1 auStack_158 [120];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  ulonglong uStack_d0;
  ulonglong uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  ulonglong uStack_78;
  undefined1 *puStack_70;
  ulonglong uStack_68;
  ulonglong uStack_60;
  
  uStack_78 = *param_2;
  puStack_70 = (undefined1 *)param_2[1];
  uStack_68 = param_2[2];
  uStack_60 = param_2[3];
  puVar9 = (ulonglong *)(param_1 + 0x20);
  uStack_e0 = 0x140455c9a;
  uVar8 = FUN_140455bc0(param_1,puVar9,param_1 + 0x40,param_2[7]);
  uStack_e0 = 0x140455cb8;
  uVar8 = FUN_1404541e0(uVar8,param_2[8],param_2[0xb]);
  uStack_e0 = 0x140455cd9;
  uVar8 = FUN_1404541e0(uVar8,uStack_d8,uStack_c0);
  uStack_e0 = 0x140455cff;
  FUN_140453f00(uVar8,param_2[4]);
  uStack_e0 = 0x140455d04;
  FUN_140455bc0();
  uStack_e0 = 0x140455d27;
  FUN_140455aa0();
  puVar5 = puStack_70;
  uVar7 = uStack_78;
  uStack_e0 = 0x140455d4a;
  uVar8 = FUN_140455b00();
  uStack_e0 = 0x140455d6c;
  FUN_1404541e0(uVar8,uStack_d8,uStack_c0);
  uVar1 = (ulonglong)
          (CARRY8((ulonglong)puVar5,(ulonglong)auStack_158) ||
          CARRY8((ulonglong)(puVar5 + (longlong)auStack_158),(ulonglong)(uVar7 != 0)));
  uVar2 = (ulonglong)CARRY8(uStack_d0,uVar1);
  uVar6 = (ulonglong)(CARRY8(uStack_c8,unaff_RBP) || CARRY8(uStack_c8 + unaff_RBP,uVar2));
  uVar2 = uStack_c8 + unaff_RBP + uVar2;
  uVar1 = uStack_d0 + uVar1;
  puVar3 = puVar5 + (longlong)auStack_158 + (uVar7 != 0);
  uVar4 = uVar7 - 1;
  if ((uVar7 & 1) == 0) {
    uVar6 = 0;
    uVar2 = uStack_c8;
    uVar1 = uStack_d0;
    puVar3 = puVar5;
    uVar4 = uVar7;
  }
  uVar7 = (ulonglong)puVar3 >> 1 | uVar1 << 0x3f;
  *puVar9 = uVar4 >> 1 | (longlong)puVar3 << 0x3f;
  puVar9[1] = uVar7;
  puVar9[2] = uVar1 >> 1 | uVar2 << 0x3f;
  puVar9[3] = uVar2 >> 1 | uVar6 << 0x3f;
  uStack_e0 = 0x140455e17;
  FUN_140453f00(uVar2 << 0x3f,uStack_98,uStack_c8,uStack_b8);
  uStack_e0 = 0x140455e24;
  FUN_140455bc0();
  uStack_e0 = 0x140455e33;
  uVar8 = FUN_140455aa0();
  uStack_e0 = 0x140455e5e;
  FUN_140453f00(uVar8,uStack_78);
  uStack_e0 = 0x140455e6b;
  uVar8 = FUN_140455bc0();
  uStack_e0 = 0x140455e8e;
  FUN_1404541e0(uVar8,uStack_b8,uStack_a0);
  uStack_e0 = 0x140455ea7;
  FUN_140455b00();
  uStack_e0 = 0x140455ec3;
  FUN_140455b60();
  uStack_d8 = uStack_c0;
  uStack_e0 = 0x140455f01;
  uStack_d0 = uVar7;
  FUN_140453f00(0,uStack_b8);
  uStack_e0 = 0x140455f10;
  FUN_140455b00();
  return;
}


