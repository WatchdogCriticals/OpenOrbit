// FUN_140078a83 @ 140078a83 size=179

undefined8 FUN_140078a83(undefined8 *param_1,longlong *param_2,longlong *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 unaff_R14;
  undefined8 local_50;
  undefined1 local_48 [24];
  
  uVar1 = *param_1;
  puVar2 = (undefined8 *)param_1[1];
  if (param_2 != (longlong *)0x0) {
    iVar4 = (int)&local_50;
    local_50 = 0;
    uVar3 = FUN_14041c791(param_2);
    if (iVar4 == 0) {
      FUN_14041bbfa(local_48,local_50);
      (*(code *)puVar2[5])(uVar1,local_48);
      (**(code **)(*param_2 + 0x10))(param_2);
    }
    else {
      (**(code **)(*param_2 + 0x10))(param_2);
      unaff_R14 = uVar3;
    }
  }
  if (param_3 != (longlong *)0x0) {
    (**(code **)(*param_3 + 0x10))(param_3);
  }
  if ((code *)*puVar2 != (code *)0x0) {
    (*(code *)*puVar2)(uVar1);
  }
  if (puVar2[1] != 0) {
    FUN_140006e1f(uVar1,puVar2[2]);
  }
  return unaff_R14;
}


