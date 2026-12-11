// FUN_140300b87 @ 140300b87 size=182

void FUN_140300b87(undefined4 *param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  lVar1 = *param_2;
  iVar2 = 1;
  if (lVar1 < -0x7ffffffffffffffb) {
    iVar2 = (int)lVar1;
  }
  if (lVar1 == -0x7ffffffffffffffc) {
    FUN_140304445(&local_40,param_2 + 1);
  }
  else {
    local_40 = 0;
    uStack_38 = 1;
    local_30 = 0;
    FUN_140300a0c(param_2);
  }
  *(char *)(param_1 + 7) = (char)(0x300020201 >> ((byte)(iVar2 << 3) & 0x3f));
  param_1[6] = (int)param_2[0x14];
  *param_1 = (undefined4)local_40;
  param_1[1] = local_40._4_4_;
  param_1[2] = (undefined4)uStack_38;
  param_1[3] = uStack_38._4_4_;
  *(undefined8 *)(param_1 + 4) = local_30;
  if (lVar1 == -0x7ffffffffffffffc) {
    return;
  }
  FUN_140300b17(param_2);
  return;
}


