// FUN_14031a3f7 @ 14031a3f7 size=276

void FUN_14031a3f7(ulonglong *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  bool bVar2;
  undefined8 local_50;
  ulonglong local_48;
  ulonglong uStack_40;
  int local_38 [2];
  ulonglong local_30;
  ulonglong uStack_28;
  ulonglong local_20;
  
  FUN_140318cf0(&local_50,&DAT_140551d00,param_2);
  if ((char)local_50 == -1) {
    local_50 = FUN_140312e79(param_2);
    if (local_50 == 0) {
      param_1[1] = 0xb;
      param_1[3] = 0;
    }
    else {
      uStack_40 = 0;
      FUN_14031b705(local_38,&local_50);
      if (local_38[0] != 1) {
        bVar2 = local_48 <= uStack_40;
        if (bVar2) {
          param_1[3] = local_20;
          param_1[1] = local_30;
          param_1[2] = uStack_28;
        }
        else {
          *(undefined1 *)(param_1 + 1) = 0xf;
          param_1[2] = (ulonglong)&DAT_140554604;
          param_1[3] = 0x12;
          FUN_1400011d8(local_30,uStack_28,1,1);
        }
        *param_1 = (ulonglong)!bVar2;
        return;
      }
      param_1[3] = local_20;
      param_1[1] = local_30;
      param_1[2] = uStack_28;
    }
  }
  else {
    uVar1 = local_50._1_4_;
    *(undefined4 *)((longlong)param_1 + 0xc) = local_50._4_4_;
    *(undefined4 *)((longlong)param_1 + 9) = uVar1;
    *(char *)(param_1 + 1) = (char)local_50;
    param_1[2] = local_48;
    param_1[3] = uStack_40;
  }
  *param_1 = 1;
  return;
}


