// FUN_14032e858 @ 14032e858 size=148

void FUN_14032e858(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined1 *puVar5;
  undefined1 local_70 [72];
  
  puVar5 = local_70;
  FUN_14032e14d(puVar5,param_1,*(byte *)((longlong)param_2 + 0x334) ^ 1);
  uVar3 = FUN_14032e016(*param_1);
  uVar1 = param_2[4];
  puVar2 = (undefined8 *)param_2[5];
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  param_2[4] = uVar3;
  param_2[5] = puVar5;
  lVar4 = 0;
  param_2[8] = 0;
  *(undefined1 *)((longlong)param_2 + 0x4a) = 2;
  *param_2 = 0;
  do {
    local_70[lVar4] = 0;
    lVar4 = lVar4 + 1;
  } while (lVar4 != 0x40);
  return;
}


