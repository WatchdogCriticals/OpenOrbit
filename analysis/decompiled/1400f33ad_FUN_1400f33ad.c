// FUN_1400f33ad @ 1400f33ad size=97

undefined8 FUN_1400f33ad(char *param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong local_20;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
  lVar2 = *(longlong *)(param_1 + 0x38);
  FUN_1400f340e(param_1 + 0x20);
  if (lVar2 - lVar1 == 0) {
    uVar3 = 0;
  }
  else {
    local_20 = *(longlong *)(param_1 + 0x40);
    uVar3 = FUN_140487eb4(((ulonglong)(lVar2 - lVar1) >> 6) + local_20,&local_20,&DAT_14053ff40);
  }
  if (*param_1 != -1) {
    FUN_1400b84af(param_1);
  }
  return uVar3;
}


