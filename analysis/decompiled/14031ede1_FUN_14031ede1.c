// FUN_14031ede1 @ 14031ede1 size=432

undefined8 FUN_14031ede1(longlong param_1,undefined8 param_2,code *param_3)

{
  ulonglong *puVar1;
  code *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  
  if (*(int *)(param_1 + 0x50) == 1) {
    uVar4 = *(ulonglong *)(param_1 + 0x58);
    uVar3 = FUN_14030f806(param_1 + 0x50);
    if (uVar4 < uVar3) {
      pcVar6 = "received plaintext buffer full";
      uVar8 = 0x1e;
      uVar5 = 0x2a;
      goto LAB_14031ee90;
    }
  }
  if (*(char *)(param_1 + 0x33b) != '\0') {
    return 0;
  }
  uVar4 = 0xffff;
  if (*(longlong *)(param_1 + 0x358) == 0) {
    uVar4 = 0x4805;
  }
  uVar3 = *(ulonglong *)(param_1 + 0x418);
  if (uVar3 < uVar4) {
    puVar1 = (ulonglong *)(param_1 + 0x400);
    uVar9 = uVar3 + 0x1000;
    if (uVar4 < uVar3 + 0x1000) {
      uVar9 = uVar4;
    }
    if (*(ulonglong *)(param_1 + 0x410) < uVar9) {
      FUN_1402fe04e(puVar1,uVar9);
    }
    else if (uVar4 < *(ulonglong *)(param_1 + 0x410) || uVar3 == 0) {
      FUN_1402fe04e(puVar1,uVar9);
      if (uVar9 < *puVar1) {
        uVar4 = *(ulonglong *)(param_1 + 0x410);
        if (*puVar1 < uVar4) {
          FUN_14046bfb0("Tried to shrink to a larger capacity/rustc/0ef1bc386059596dada8fb65b50425aab2ea637a/library/alloc\\src\\raw_vec\\mod.rs"
                        ,0x49,&DAT_140551b50);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        if (uVar9 < uVar4) {
          uVar9 = uVar4;
        }
        lVar7 = FUN_140001364(puVar1,uVar9,1,1);
        if (lVar7 != -1) {
          FUN_14046a627(lVar7);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
      }
    }
    uVar4 = *(ulonglong *)(param_1 + 0x410);
    uVar3 = *(ulonglong *)(param_1 + 0x418);
    if (uVar4 < uVar3) {
      FUN_14046c060(uVar3,uVar4,uVar4,&PTR_s____cargo_registry_src_index_crat_140551a10);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
    lVar7 = *(longlong *)(param_1 + 0x408) + uVar3;
    uVar4 = (*param_3)(param_2,lVar7,uVar4 - uVar3);
    if ((uVar4 & 1) != 0) {
      return 1;
    }
    *(ulonglong *)(param_1 + 0x418) = uVar3 + lVar7;
    if (lVar7 == 0) {
      *(undefined1 *)(param_1 + 0x33c) = 1;
    }
    return 0;
  }
  pcVar6 = "message buffer full";
  uVar8 = 0x13;
  uVar5 = 0x15;
LAB_14031ee90:
  FUN_140362d80(uVar5,pcVar6,uVar8);
  return 1;
}


