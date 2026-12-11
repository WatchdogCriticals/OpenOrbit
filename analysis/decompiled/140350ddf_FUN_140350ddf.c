// FUN_140350ddf @ 140350ddf size=115

void FUN_140350ddf(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong local_70;
  longlong local_68;
  longlong local_58;
  undefined1 local_38 [32];
  
  FUN_14034dfd0(&local_70);
  if (local_70 == -1) {
    local_58 = local_58 * 0x20;
    uVar2 = *(undefined8 *)(local_68 + local_58);
    uVar3 = ((undefined8 *)(local_68 + local_58))[1];
    puVar1 = (undefined8 *)(local_68 + 0x10 + local_58);
    uVar4 = puVar1[1];
    param_1[2] = *puVar1;
    param_1[3] = uVar4;
    *param_1 = uVar2;
    param_1[1] = uVar3;
    uVar2 = param_4[1];
    uVar3 = param_4[2];
    uVar4 = param_4[3];
    *(undefined8 *)(local_68 + local_58) = *param_4;
    ((undefined8 *)(local_68 + local_58))[1] = uVar2;
    puVar1 = (undefined8 *)(local_68 + 0x10 + local_58);
    *puVar1 = uVar3;
    puVar1[1] = uVar4;
  }
  else {
    FUN_140350ed7(local_38,&local_70,param_4);
    *(undefined1 *)param_1 = 0xff;
  }
  return;
}


