// FUN_14000e4eb @ 14000e4eb size=544

undefined4
FUN_14000e4eb(undefined4 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
             undefined8 param_5)

{
  LPVOID lpMem;
  longlong lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  LPVOID lpMem_00;
  HANDLE pvVar4;
  undefined4 *puVar5;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  if (*(char *)(param_3 + 0xdf2) == '\x16') {
    if ((char)param_2 == '\0') {
      return 0xffffffe1;
    }
    uVar2 = *(undefined4 *)(param_3 + 0xc94);
    local_68 = 0;
    local_60 = 1;
    local_58 = 0;
    uVar3 = FUN_140001321(&local_68);
    local_50 = *(undefined4 *)(param_3 + 0x4b8);
    uStack_4c = *(undefined4 *)(param_3 + 0x4bc);
    uStack_48 = *(undefined4 *)(param_3 + 0x4c0);
    uStack_44 = *(undefined4 *)(param_3 + 0x4c4);
    *(undefined8 *)(param_3 + 0x4b8) = uVar3;
    *(undefined8 *)(param_3 + 0x4c0) = param_2;
    puVar5 = &local_6c;
    local_6c = uVar2;
    uVar2 = FUN_14000e70b(param_1,puVar5,&local_50,param_3,param_4,param_5);
    *(undefined4 *)(param_3 + 0xc94) = local_6c;
    local_68 = 0;
    local_60 = 1;
    local_58 = 0;
    lpMem_00 = (LPVOID)FUN_140001321(&local_68);
    lpMem = *(LPVOID *)(param_3 + 0x4b8);
    *(ulonglong *)(param_3 + 0x4b8) = CONCAT44(uStack_4c,local_50);
    lVar1 = *(longlong *)(param_3 + 0x4c0);
    *(ulonglong *)(param_3 + 0x4c0) = CONCAT44(uStack_44,uStack_48);
  }
  else {
    if (*(char *)(param_3 + 0xdf2) != '\x15') {
      return 0xffffffe1;
    }
    if ((char)param_2 != '\0') {
      return 0xffffffe1;
    }
    uVar2 = *(undefined4 *)(param_3 + 0xcd0);
    local_68 = 0;
    local_60 = 1;
    local_58 = 0;
    uVar3 = FUN_140001321(&local_68);
    local_50 = *(undefined4 *)(param_3 + 0x4e8);
    uStack_4c = *(undefined4 *)(param_3 + 0x4ec);
    uStack_48 = *(undefined4 *)(param_3 + 0x4f0);
    uStack_44 = *(undefined4 *)(param_3 + 0x4f4);
    *(undefined8 *)(param_3 + 0x4e8) = uVar3;
    *(undefined8 *)(param_3 + 0x4f0) = param_2;
    puVar5 = &local_6c;
    local_6c = uVar2;
    uVar2 = FUN_14000e70b(param_1,puVar5,&local_50,param_3,param_4,param_5);
    *(undefined4 *)(param_3 + 0xcd0) = local_6c;
    local_68 = 0;
    local_60 = 1;
    local_58 = 0;
    lpMem_00 = (LPVOID)FUN_140001321(&local_68);
    lpMem = *(LPVOID *)(param_3 + 0x4e8);
    *(ulonglong *)(param_3 + 0x4e8) = CONCAT44(uStack_4c,local_50);
    lVar1 = *(longlong *)(param_3 + 0x4f0);
    *(ulonglong *)(param_3 + 0x4f0) = CONCAT44(uStack_44,uStack_48);
  }
  if (lVar1 != 0) {
    pvVar4 = GetProcessHeap();
    HeapFree(pvVar4,0,lpMem);
  }
  if (puVar5 != (undefined4 *)0x0) {
    pvVar4 = GetProcessHeap();
    HeapFree(pvVar4,0,lpMem_00);
  }
  return uVar2;
}


