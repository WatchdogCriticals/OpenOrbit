// FUN_140363780 @ 140363780 size=377

void FUN_140363780(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  code *pcVar3;
  HANDLE hHeap;
  undefined8 *puVar4;
  undefined8 *puVar5;
  LPVOID lpMem;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  longlong local_50;
  LPVOID local_48;
  longlong *local_40;
  undefined1 local_32;
  undefined1 local_31;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  uVar1 = param_1[3];
  local_80 = (undefined8 *)0x1;
  lVar2 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  puVar4 = (undefined8 *)(lVar2 + 0xd0);
  local_78 = (undefined8 *)uVar1;
  local_58 = param_1;
  if (*(char *)(lVar2 + 0xd8) != '\0') {
    if (*(char *)(lVar2 + 0xd8) != '\x01') {
      local_31 = 1;
      FUN_14047ea40(&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559948);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    local_31 = 1;
    FUN_140361bb0(puVar4,FUN_140363a30);
    *(undefined1 *)(lVar2 + 0xd8) = 0;
  }
  local_40 = (longlong *)*puVar4;
  *puVar4 = uVar1;
  FUN_140363ac0(&local_40);
  if (local_40 != (longlong *)0x0) {
    LOCK();
    *local_40 = *local_40 + -1;
    UNLOCK();
    if (*local_40 == 0) {
      local_31 = 0;
      FUN_140363c00(&local_40);
    }
  }
  local_70 = *local_58;
  puVar4 = (undefined8 *)local_58[1];
  puVar5 = puVar4 + local_58[2] * 2;
  local_80 = puVar4;
  local_68 = puVar5;
  if (local_58[2] != 0) {
    do {
      local_60 = puVar4 + 2;
      local_48 = (LPVOID)*puVar4;
      local_50 = puVar4[1];
      (**(code **)(local_50 + 0x18))();
      if (*(longlong *)(local_50 + 8) != 0) {
        if (*(uint *)(local_50 + 0x10) < 0x11) {
          lpMem = local_48;
        }
        else {
          lpMem = *(LPVOID *)((longlong)local_48 + -8);
        }
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,lpMem);
      }
      puVar4 = local_60;
    } while (local_60 != puVar5);
    puVar4 = puVar5;
  }
  local_32 = 0;
  local_78 = puVar4;
  FUN_140363de0(&local_80);
  return;
}


