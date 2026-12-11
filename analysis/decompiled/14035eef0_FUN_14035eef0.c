// FUN_14035eef0 @ 14035eef0 size=342

ulonglong FUN_14035eef0(undefined8 *param_1,int *param_2,char param_3,longlong param_4)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  HANDLE hHeap;
  code *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  code *local_40;
  undefined4 local_34;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  if (*param_2 == 1) {
    FUN_140001b40(&local_60);
    local_34 = (undefined4)
               CONCAT71((int7)((ulonglong)(local_60 + -1) >> 8),
                        local_60 + -1 < (char *)0xfffffffffffffffe);
    local_40 = local_58;
    puVar6 = uStack_50;
  }
  else {
    FUN_140014410(&local_60,*(undefined8 *)(param_2 + 2),*(undefined8 *)(param_2 + 4));
    puVar6 = (undefined4 *)&DAT_00000009;
    if ((char)local_60 == '\0') {
      puVar6 = uStack_50;
    }
    local_40 = (code *)&DAT_14055a05a;
    if ((char)local_60 == '\0') {
      local_40 = local_58;
    }
    local_34 = 0;
  }
  pcVar4 = local_40;
  if (param_3 == '\0') {
    cVar1 = FUN_14035f090(local_40,puVar6);
    pcVar4 = local_40;
    if (cVar1 == '\x01' && param_4 != 0) {
      puVar5 = puVar6;
      lVar2 = FUN_14035f1e0(local_40,puVar6,*(undefined8 *)(param_4 + 8),
                            *(undefined8 *)(param_4 + 0x10));
      pcVar4 = local_40;
      if (lVar2 != 0) {
        FUN_140014410(&local_60,lVar2,puVar5);
        if ((int)local_60 != 1) {
          local_70 = (undefined4)local_58;
          uStack_6c = local_58._4_4_;
          uStack_68 = (undefined4)uStack_50;
          uStack_64 = uStack_50._4_4_;
          local_60 = "\\";
          local_58 = FUN_140021a10;
          uStack_50 = &local_70;
          local_48 = &LAB_140013150;
          uVar3 = FUN_1400131a0(*param_1,param_1[1],&DAT_14055b1ec,&local_60);
          goto LAB_14035efd1;
        }
      }
    }
  }
  uVar3 = FUN_14001db50(pcVar4,puVar6,param_1);
LAB_14035efd1:
  if ((char)local_34 != '\0') {
    uVar3 = uVar3 & 0xffffffff;
    hHeap = GetProcessHeap();
    HeapFree(hHeap,0,local_40);
  }
  return uVar3;
}


