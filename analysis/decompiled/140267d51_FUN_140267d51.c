// FUN_140267d51 @ 140267d51 size=356

void FUN_140267d51(longlong *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  size_t _Size;
  undefined8 uVar5;
  undefined8 uVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  longlong lVar16;
  ulonglong uVar17;
  longlong lVar18;
  int local_68 [2];
  longlong local_60;
  undefined1 local_58;
  longlong local_50;
  undefined1 local_48;
  
  FUN_140193de0(local_68,param_1[0x13] + 0x13c8);
  if (local_68[0] == 1) {
    local_50 = local_60;
    local_48 = local_58;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_14053e8a8,
                  &PTR_s____cargo_registry_src_index_crat_140541f68);
                    /* WARNING: Does not return */
    pcVar7 = (code *)invalidInstructionException();
    (*pcVar7)();
  }
  uVar3 = *(ulonglong *)(local_60 + 0x18);
  if (uVar3 != 0) {
    lVar4 = *(longlong *)(local_60 + 0x10);
    _Size = param_1[0x17];
    uVar17 = 0;
    lVar16 = 0;
    do {
      if ((*(size_t *)(lVar4 + 0x10 + lVar16) == _Size) &&
         (iVar15 = memcmp(*(void **)(lVar4 + 8 + lVar16),(void *)param_1[0x16],_Size), iVar15 == 0))
      {
        if (uVar3 <= uVar17) {
          FUN_14046a870(uVar17,uVar3);
                    /* WARNING: Does not return */
          pcVar7 = (code *)invalidInstructionException();
          (*pcVar7)();
        }
        lVar18 = uVar17 * 0x20;
        uVar5 = *(undefined8 *)(lVar4 + lVar18);
        uVar6 = *(undefined8 *)(lVar4 + 8 + lVar18);
        lVar16 = (uVar3 - 1) * 0x20;
        puVar2 = (undefined4 *)(lVar4 + lVar16);
        uVar8 = *puVar2;
        uVar9 = puVar2[1];
        uVar10 = puVar2[2];
        uVar11 = puVar2[3];
        puVar2 = (undefined4 *)(lVar4 + 0x10 + lVar16);
        uVar12 = puVar2[1];
        uVar13 = puVar2[2];
        uVar14 = puVar2[3];
        puVar1 = (undefined4 *)(lVar4 + 0x10 + lVar18);
        *puVar1 = *puVar2;
        puVar1[1] = uVar12;
        puVar1[2] = uVar13;
        puVar1[3] = uVar14;
        puVar2 = (undefined4 *)(lVar4 + lVar18);
        *puVar2 = uVar8;
        puVar2[1] = uVar9;
        puVar2[2] = uVar10;
        puVar2[3] = uVar11;
        *(ulonglong *)(local_60 + 0x18) = uVar3 - 1;
        FUN_1400011d8(uVar5,uVar6,1,1);
        break;
      }
      lVar16 = lVar16 + 0x20;
      uVar17 = uVar17 + 1;
    } while (uVar3 * 0x20 != lVar16);
  }
  FUN_1400246e3(local_60,local_58);
  LOCK();
  *param_1 = *param_1 + -1;
  UNLOCK();
  if (*param_1 == 0) {
    FUN_140225d35(param_1);
    return;
  }
  return;
}


