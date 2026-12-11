// FUN_1403bab03 @ 1403bab03 size=510

void FUN_1403bab03(undefined8 *param_1,longlong *param_2,uint param_3)

{
  ushort *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  LPVOID lpMem;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  HANDLE hHeap;
  longlong lVar10;
  bool bVar11;
  char local_71;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong local_58;
  ulonglong local_48;
  LPVOID local_40;
  undefined8 local_38;
  ulonglong local_30;
  
  lpMem = (LPVOID)*param_2;
  if (lpMem == (LPVOID)0x0) {
LAB_1403bac5d:
    param_1[1] = 0;
    return;
  }
  lVar5 = param_2[1];
  lVar9 = lVar5;
  local_40 = lpMem;
  do {
    lVar10 = (ulonglong)*(ushort *)((longlong)local_40 + 0xe6) << 2;
    local_30 = 0xffffffffffffffff;
    do {
      if (lVar10 == 0) {
        local_30 = (ulonglong)*(ushort *)((longlong)local_40 + 0xe6);
        goto LAB_1403bab6e;
      }
      uVar3 = *(uint *)((longlong)local_40 + local_30 * 4 + 0xbc);
      local_30 = local_30 + 1;
      lVar10 = lVar10 + -4;
    } while ((char)((uVar3 < param_3) - (param_3 < uVar3)) == '\x01');
    if (uVar3 < param_3 == param_3 < uVar3) {
      local_71 = '\0';
      if (lVar9 == 0) {
        local_38 = 0;
        FUN_1403b26aa(&local_70,&local_40,&local_71);
      }
      else {
        local_40 = *(LPVOID *)((longlong)local_40 + local_30 * 8 + 0xe8);
        if (lVar9 != 1) {
          lVar10 = 1;
          do {
            local_40 = *(LPVOID *)
                        ((longlong)local_40 +
                        (ulonglong)*(ushort *)((longlong)local_40 + 0xe6) * 8 + 0xe8);
            lVar10 = lVar10 + 1;
          } while (lVar9 != lVar10);
        }
        local_30 = (ulonglong)*(ushort *)((longlong)local_40 + 0xe6) - 1;
        local_38 = 0;
        FUN_1403b26aa(&local_70,&local_40,&local_71);
        uVar7 = CONCAT44(uStack_64,uStack_68);
        uVar8 = CONCAT44(uStack_5c,uStack_60);
        if (*(ushort *)(local_58 + 0xe6) <= local_48) {
          do {
            puVar1 = (ushort *)(local_58 + 0xe4);
            local_48 = (ulonglong)*puVar1;
            local_58 = *(longlong *)(local_58 + 0xb0);
          } while (*(ushort *)(local_58 + 0xe6) <= *puVar1);
        }
        lVar9 = local_48 * 0x10;
        uVar4 = *(undefined4 *)(local_58 + 0xb8 + local_48 * 4);
        *(undefined4 *)(local_58 + 0xb8 + local_48 * 4) = local_70;
        puVar2 = (undefined4 *)(local_58 + lVar9);
        uStack_68 = *puVar2;
        uStack_64 = puVar2[1];
        uStack_60 = puVar2[2];
        uStack_5c = puVar2[3];
        *(undefined8 *)(local_58 + lVar9) = uVar7;
        *(undefined8 *)(local_58 + 8 + lVar9) = uVar8;
        local_70 = uVar4;
      }
      param_2[2] = param_2[2] + -1;
      if (local_71 == '\x01') {
        if (lVar5 == 0) {
          FUN_14046c120("assertion failed: self.height > 0",0x21,
                        &PTR_s__rustc_0ef1bc386059596dada8fb65b_140576b88);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        lVar9 = *(longlong *)((longlong)lpMem + 0xe8);
        *param_2 = lVar9;
        param_2[1] = lVar5 + -1;
        *(undefined8 *)(lVar9 + 0xb0) = 0;
        hHeap = GetProcessHeap();
        HeapFree(hHeap,0,lpMem);
      }
      param_1[2] = CONCAT44(uStack_5c,uStack_60);
      *param_1 = CONCAT44(uStack_6c,local_70);
      param_1[1] = CONCAT44(uStack_64,uStack_68);
      return;
    }
LAB_1403bab6e:
    bVar11 = lVar9 == 0;
    lVar9 = lVar9 + -1;
    if (bVar11) goto LAB_1403bac5d;
    local_40 = *(LPVOID *)((longlong)local_40 + local_30 * 8 + 0xe8);
  } while( true );
}


