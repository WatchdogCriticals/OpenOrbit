// FUN_14032e2cb @ 14032e2cb size=249

void FUN_14032e2cb(longlong param_1,undefined8 *param_2,longlong param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  undefined1 local_74 [12];
  undefined1 local_68 [40];
  
  uVar3 = (**(code **)(*(longlong *)(param_1 + 0x18) + 0x30))(*(undefined8 *)(param_1 + 0x10));
  uVar4 = (**(code **)(*(longlong *)(param_1 + 0x28) + 0x28))(*(undefined8 *)(param_1 + 0x20));
  puVar7 = local_68;
  FUN_14030f8cb(puVar7,uVar3,param_2[3],uVar4);
  FUN_14030fa11(local_74,uVar3,param_2[3]);
  uVar5 = (**(code **)(*(longlong *)(param_1 + 0x28) + 0x18))
                    (*(undefined8 *)(param_1 + 0x20),puVar7,local_74);
  uVar1 = *(ulonglong *)(param_1 + 0x40);
  uVar4 = *(undefined8 *)(param_3 + 0x10);
  puVar2 = *(undefined8 **)(param_3 + 0x18);
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar4);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar4,puVar2[2]);
  }
  *(undefined8 *)(param_3 + 0x10) = uVar5;
  *(undefined1 **)(param_3 + 0x18) = puVar7;
  *(undefined8 *)(param_3 + 0x38) = 0;
  uVar6 = 0xffffffffffff0000;
  if (uVar1 < 0xffffffffffff0000) {
    uVar6 = uVar1;
  }
  *(ulonglong *)(param_3 + 0x30) = uVar6;
  *(undefined1 *)(param_3 + 0x49) = 2;
  if ((code *)*param_2 != (code *)0x0) {
    (*(code *)*param_2)(uVar3);
  }
  if (param_2[1] != 0) {
    FUN_140006e1f(uVar3,param_2[2]);
  }
  return;
}


