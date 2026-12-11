// FUN_1400295d1 @ 1400295d1 size=159

void FUN_1400295d1(longlong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  longlong *local_18;
  longlong **local_10;
  undefined1 *local_8;
  
  local_18 = param_1 + 1;
  if (*param_1 == 0) {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    puVar3 = &DAT_1404bf56f;
  }
  else if ((int)*param_1 == 1) {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    puVar3 = &DAT_1404bf5fb;
  }
  else {
    uVar1 = *param_2;
    uVar2 = param_2[1];
    puVar3 = &DAT_1404bf626;
  }
  local_8 = &LAB_1403eea69;
  local_10 = &local_18;
  FUN_1400131a0(uVar1,uVar2,puVar3);
  return;
}


