// FUN_1403b02bf @ 1403b02bf size=469

void FUN_1403b02bf(longlong param_1)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  code *pcVar8;
  int *piVar9;
  ulonglong uVar10;
  int local_1b0;
  int local_1ac;
  undefined4 uStack_1a8;
  undefined3 uStack_1a4;
  char local_1a0;
  undefined4 local_19f;
  undefined3 uStack_19b;
  undefined8 local_198;
  int *local_190;
  int *local_188;
  undefined1 local_180 [88];
  undefined8 local_128;
  longlong local_f0;
  undefined1 local_e8 [168];
  
  if (*(longlong *)(param_1 + 0x78) == 0) {
    do {
      *(undefined8 *)(param_1 + 0x78) = 0xffffffffffffffff;
      if (*(longlong *)(param_1 + 0x98) == 0) {
        *(undefined8 *)(param_1 + 0x78) = 0;
        return;
      }
      lVar6 = *(longlong *)(param_1 + 0x90);
      uVar10 = *(ulonglong *)(param_1 + 0x80);
      if (lVar6 + 1U < uVar10) {
        uVar10 = 0;
      }
      *(ulonglong *)(param_1 + 0x90) = (lVar6 - uVar10) + 1;
      *(longlong *)(param_1 + 0x98) = *(longlong *)(param_1 + 0x98) + -1;
      pcVar1 = (char *)(*(longlong *)(param_1 + 0x88) + lVar6 * 0xb0);
      cVar3 = *pcVar1;
      uStack_1a8 = *(undefined4 *)(pcVar1 + 1);
      uStack_1a4 = (undefined3)((uint)*(undefined4 *)(pcVar1 + 4) >> 8);
      uVar7 = *(undefined8 *)(pcVar1 + 8);
      piVar2 = *(int **)(pcVar1 + 0x10);
      iVar4 = (int)*(longlong *)(pcVar1 + 0x18);
      iVar5 = *(int *)(pcVar1 + 0x1c);
      piVar9 = *(int **)(pcVar1 + 0x18);
      FUN_140469a10(local_e8,pcVar1 + 0x20,0x90);
      *(undefined8 *)(param_1 + 0x78) = 0;
      local_f0 = param_1;
      if (cVar3 == -1) {
        local_1a0 = '(';
        local_198 = CONCAT44(local_198._4_4_,0x14b);
        local_190 = &local_1b0;
        local_1b0 = iVar4;
        local_1ac = iVar5;
        local_188 = piVar2;
        local_128 = uVar7;
        FUN_1403b015b(param_1,&local_1a0);
        if (iVar5 != local_1ac || iVar4 != local_1b0) {
          FUN_140382c14(uVar7,local_1b0,local_1ac,1);
        }
      }
      else {
        if (cVar3 == -2) {
          return;
        }
        uStack_19b = uStack_1a4;
        local_19f = uStack_1a8;
        local_1a0 = cVar3;
        local_198 = uVar7;
        local_190 = piVar2;
        local_188 = piVar9;
        FUN_140469a10(local_180,local_e8,0x90);
        FUN_1403b015b(param_1,&local_1a0);
      }
    } while (*(longlong *)(param_1 + 0x78) == 0);
  }
  FUN_14046c200(&PTR_s____cargo_registry_src_index_crat_140560a58);
                    /* WARNING: Does not return */
  pcVar8 = (code *)invalidInstructionException();
  (*pcVar8)();
}


