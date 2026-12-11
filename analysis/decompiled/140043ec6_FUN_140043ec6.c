// FUN_140043ec6 @ 140043ec6 size=152

void FUN_140043ec6(longlong *param_1,longlong param_2,uint param_3,longlong param_4)

{
  longlong lVar1;
  bool bVar2;
  uint local_4c;
  undefined1 local_48 [24];
  uint *local_30;
  code *local_28;
  longlong local_20;
  code *local_18;
  
  if (param_3 < *(uint *)(param_2 + 0x18)) {
    bVar2 = *(char *)(param_2 + 0x1c) != '\0';
    lVar1 = 0x200;
    if (bVar2) {
      lVar1 = 0x1000;
    }
    *(ulonglong *)(param_2 + 0x10) = ((ulonglong)param_3 + 1 << bVar2 * '\x03' + 9) + param_4;
    param_1[2] = param_4;
  }
  else {
    local_20 = param_2 + 0x18;
    local_30 = &local_4c;
    local_28 = FUN_140016d90;
    local_18 = FUN_140016d90;
    local_4c = param_3;
    FUN_140004220(local_48,&DAT_1404df188);
    lVar1 = FUN_140362c40(0x15);
    param_2 = 0;
  }
  *param_1 = param_2;
  param_1[1] = lVar1;
  return;
}


