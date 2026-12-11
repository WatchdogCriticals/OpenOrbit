// FUN_140300651 @ 140300651 size=391

void FUN_140300651(ulonglong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  bool bVar10;
  ulonglong local_58;
  ulonglong uStack_50;
  longlong local_48;
  
  if (param_3 == 0) {
    *param_1 = 0;
    param_1[1] = 1;
    param_1[2] = 0;
    return;
  }
  uVar1 = *(ulonglong *)(param_2 + 0x10);
  uVar4 = param_3 * 0x18 - 0x18;
  uVar7 = (uVar4 >> 3) * -0x5555555555555554;
  uVar8 = uVar7 + uVar1;
  if (!CARRY8(uVar7,uVar1)) {
    lVar9 = *(longlong *)(param_2 + 8);
    lVar3 = param_2;
    do {
      if (uVar4 == 0) {
        if ((longlong)uVar8 < 0) {
          uVar5 = 0;
LAB_1403006d9:
          FUN_14046a627(uVar5,uVar8);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        if (uVar8 == 0) {
          uStack_50 = 1;
          local_58 = 0;
        }
        else {
          uStack_50 = FUN_140361f10(0,uVar8);
          local_58 = uVar8;
          if (uStack_50 == 0) {
            uVar5 = 1;
            goto LAB_1403006d9;
          }
        }
        local_48 = 0;
        FUN_140348900(&local_58,lVar9,uVar1 + lVar9);
        uVar4 = uVar8 - local_48;
        if (param_3 == 1) goto LAB_140300799;
        lVar9 = 0;
        puVar6 = (undefined4 *)(local_48 + uStack_50);
        goto LAB_14030075d;
      }
      uVar4 = uVar4 - 0x18;
      bVar10 = CARRY8(uVar8,*(ulonglong *)(lVar3 + 0x28));
      uVar8 = uVar8 + *(ulonglong *)(lVar3 + 0x28);
      lVar3 = lVar3 + 0x18;
    } while (!bVar10);
  }
  FUN_14046c280("attempt to join into collection with len > usize::MAX",0x35,
                &PTR_s__rustc_0ef1bc386059596dada8fb65b_14056af10);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
LAB_14030075d:
  if (uVar4 < 4) {
LAB_1403007be:
    FUN_14046bfb0("mid > len",0x13,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14056aec0);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar5 = *(undefined8 *)(param_2 + 0x20 + lVar9);
  uVar1 = *(ulonglong *)(param_2 + 0x28 + lVar9);
  uVar7 = uVar4 - 4;
  *puVar6 = 0x20726f20;
  uVar4 = uVar7 - uVar1;
  if (uVar7 < uVar1) goto LAB_1403007be;
  FUN_140469a10(puVar6 + 1,uVar5);
  lVar9 = lVar9 + 0x18;
  puVar6 = (undefined4 *)((longlong)puVar6 + uVar1 + 4);
  if (param_3 * 0x18 + -0x18 == lVar9) {
LAB_140300799:
    param_1[2] = uVar8 - uVar4;
    *param_1 = local_58;
    param_1[1] = uStack_50;
    return;
  }
  goto LAB_14030075d;
}


