// FUN_1403f3ee1 @ 1403f3ee1 size=356

undefined8
FUN_1403f3ee1(longlong param_1,undefined8 param_2,int param_3,int param_4,longlong param_5)

{
  longlong lVar1;
  longlong lVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  int local_50;
  int local_4c;
  ulonglong local_48;
  int *local_40;
  code *local_38;
  int *local_30;
  code *local_28;
  
  local_48 = (ulonglong)(uint)(param_4 - param_3);
  local_50 = param_3;
  local_4c = param_4;
  if (param_4 - param_3 != 0x100) {
    local_40 = &local_4c;
    local_38 = FUN_140016d90;
    local_30 = &local_50;
    local_28 = FUN_140016d90;
    FUN_14046bfdf(0,&local_48,&DAT_1405682d0,&DAT_1405682d8,&local_40,
                  &PTR_s____cargo_registry_src_index_crat_140568370);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  LOCK();
  bVar7 = CONCAT44(param_3,param_3) == *(longlong *)(param_1 + 0x18);
  if (bVar7) {
    *(longlong *)(param_1 + 0x18) = CONCAT44(param_4,param_4);
  }
  UNLOCK();
  if (bVar7) {
    *(int *)(param_1 + 0x20) = param_4 + 0x80;
    lVar1 = *(longlong *)(param_1 + 0x10);
    lVar6 = *(longlong *)(lVar1 + ((ulonglong)(param_3 + 0x80U) & 0xff) * 8);
    lVar4 = 1;
    lVar5 = lVar6;
    do {
      lVar2 = *(longlong *)(lVar1 + (ulonglong)(param_3 + 0x80U + (int)lVar4 & 0xff) * 8);
      lVar4 = lVar4 + 1;
      *(longlong *)(lVar5 + 8) = lVar2;
      lVar5 = lVar2;
    } while (lVar4 != 0x80);
    *(undefined8 *)(lVar2 + 8) = param_2;
    FUN_140193de0(&local_40,param_5);
    if (*(char *)((longlong)local_38 + 0x18) == '\0') {
      if (*(longlong *)((longlong)local_38 + 0x10) == 0) {
        *(longlong *)((longlong)local_38 + 8) = lVar6;
      }
      else {
        *(longlong *)(*(longlong *)((longlong)local_38 + 0x10) + 8) = lVar6;
      }
      *(undefined8 *)((longlong)local_38 + 0x10) = param_2;
      *(longlong *)(param_5 + 0x20) = *(longlong *)(param_5 + 0x20) + 0x81;
      FUN_1400246e3(local_38,local_30._0_1_);
      param_2 = 0;
    }
    else {
      FUN_1400246e3(local_38,local_30._0_1_);
      param_2 = 0;
      do {
        lVar1 = *(longlong *)(lVar6 + 8);
        FUN_1403f32ca(lVar6);
        lVar6 = lVar1;
      } while (lVar1 != 0);
    }
  }
  return param_2;
}


