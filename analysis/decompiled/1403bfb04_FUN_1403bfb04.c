// FUN_1403bfb04 @ 1403bfb04 size=468

void FUN_1403bfb04(undefined8 *param_1,undefined4 param_2,undefined8 param_3)

{
  code *pcVar1;
  byte **lpMem;
  HANDLE hHeap;
  byte **ppbVar2;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  byte **local_70;
  byte **local_68;
  byte **local_60;
  byte **local_58;
  byte **local_50;
  byte **local_48;
  byte **local_40;
  byte **local_38;
  undefined1 *local_30;
  
  FUN_140353aac(&local_48,param_3);
  lpMem = local_48;
  if (local_48 == (byte **)0x0) {
    *param_1 = 0x8000000000000005;
    param_1[1] = local_40;
  }
  else {
    if (local_40 == (byte **)0x0) {
      FUN_14046c139(0,0,&PTR_s____cargo_registry_src_index_crat_14055f9d8);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    if ((local_40 < (byte **)0x2801) || ((*(byte *)local_48 | 0x20) != 0x7b)) {
      local_58 = (byte **)CONCAT44(local_58._4_4_,param_2);
      local_38 = (byte **)&local_70;
      local_70 = local_48;
      local_68 = local_40;
      local_40 = (byte **)FUN_140016d90;
      local_30 = &LAB_1402fc805;
      local_48 = (byte **)&local_58;
      FUN_140004220(&local_88,&DAT_140561a08);
    }
    else {
      FUN_1403540f1(&local_70,local_48,local_40);
      ppbVar2 = local_68;
      local_8c = param_2;
      if (local_60 < (byte **)0x3ffffffe) {
        local_48 = (byte **)&local_8c;
        local_38 = (byte **)&local_58;
        local_58 = local_68;
        local_50 = local_60;
        local_40 = (byte **)FUN_140016d90;
        local_30 = &LAB_1402fc805;
        FUN_140004220(&local_88,&DAT_140561a08);
      }
      else {
        local_38 = (byte **)&local_58;
        local_58 = local_48;
        local_50 = local_40;
        local_40 = (byte **)FUN_140016d90;
        local_30 = &LAB_1402fc805;
        local_48 = (byte **)&local_8c;
        FUN_140004220(&local_88,&DAT_140561a08);
        ppbVar2 = local_68;
      }
      FUN_1400011d8(local_70,ppbVar2,1,1);
    }
    param_1[3] = local_78;
    *(undefined4 *)(param_1 + 1) = local_88;
    *(undefined4 *)((longlong)param_1 + 0xc) = uStack_84;
    *(undefined4 *)(param_1 + 2) = uStack_80;
    *(undefined4 *)((longlong)param_1 + 0x14) = uStack_7c;
    *param_1 = 0xffffffffffffffff;
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,lpMem);
  }
  return;
}


