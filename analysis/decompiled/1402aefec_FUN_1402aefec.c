// FUN_1402aefec @ 1402aefec size=517

void FUN_1402aefec(ulonglong *param_1,longlong param_2,longlong param_3,undefined2 *param_4,
                  longlong param_5)

{
  ulonglong uVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined2 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  bool bVar11;
  ulonglong local_58;
  ulonglong uStack_50;
  longlong local_48;
  
  if (param_3 == 0) {
    *param_1 = 0;
    param_1[1] = 1;
    param_1[2] = 0;
    return;
  }
  lVar3 = param_3 * 0x18;
  uVar1 = *(ulonglong *)(param_2 + 0x10);
  uVar5 = lVar3 - 0x18;
  uVar8 = (uVar5 >> 3) * -0x5555555555555555 * param_5;
  uVar9 = uVar8 + uVar1;
  if (!CARRY8(uVar8,uVar1)) {
    lVar10 = *(longlong *)(param_2 + 8);
    lVar4 = param_2;
    do {
      if (uVar5 == 0) {
        if ((longlong)uVar9 < 0) {
          uVar6 = 0;
LAB_1402af084:
          FUN_14046a627(uVar6,uVar9);
                    /* WARNING: Does not return */
          pcVar2 = (code *)invalidInstructionException();
          (*pcVar2)();
        }
        if (uVar9 == 0) {
          uStack_50 = 1;
          local_58 = 0;
        }
        else {
          uStack_50 = FUN_140361f10(0,uVar9);
          local_58 = uVar9;
          if (uStack_50 == 0) {
            uVar6 = 1;
            goto LAB_1402af084;
          }
        }
        local_48 = 0;
        FUN_14004d488(&local_58,lVar10,uVar1 + lVar10);
        uVar5 = uVar9 - local_48;
        if (param_5 == 2) {
          if (param_3 == 1) goto LAB_1402af1b1;
          lVar10 = 0;
          puVar7 = (undefined2 *)(uStack_50 + local_48);
          goto LAB_1402af123;
        }
        if (param_3 == 1) goto LAB_1402af1b1;
        lVar10 = 0;
        puVar7 = (undefined2 *)(uStack_50 + local_48);
        goto LAB_1402af17b;
      }
      uVar5 = uVar5 - 0x18;
      bVar11 = CARRY8(uVar9,*(ulonglong *)(lVar4 + 0x28));
      uVar9 = uVar9 + *(ulonglong *)(lVar4 + 0x28);
      lVar4 = lVar4 + 0x18;
    } while (!bVar11);
  }
  FUN_14046c280("attempt to join into collection with len > usize::MAX",0x35,
                &PTR_s__rustc_0ef1bc386059596dada8fb65b_14056af10);
                    /* WARNING: Does not return */
  pcVar2 = (code *)invalidInstructionException();
  (*pcVar2)();
  while( true ) {
    uVar6 = *(undefined8 *)(param_2 + 0x20 + lVar10);
    uVar1 = *(ulonglong *)(param_2 + 0x28 + lVar10);
    uVar8 = uVar5 - 1;
    *(undefined1 *)puVar7 = *(undefined1 *)param_4;
    uVar5 = uVar8 - uVar1;
    if (uVar8 < uVar1) goto LAB_1402af1d7;
    FUN_140469a10((undefined1 *)((longlong)puVar7 + 1),uVar6);
    lVar10 = lVar10 + 0x18;
    puVar7 = (undefined2 *)((longlong)puVar7 + uVar1 + 1);
    if (lVar3 + -0x18 == lVar10) break;
LAB_1402af17b:
    if (uVar5 == 0) goto LAB_1402af1d7;
  }
  goto LAB_1402af1b1;
  while( true ) {
    uVar6 = *(undefined8 *)(param_2 + 0x20 + lVar10);
    uVar1 = *(ulonglong *)(param_2 + 0x28 + lVar10);
    uVar8 = uVar5 - 2;
    *puVar7 = *param_4;
    uVar5 = uVar8 - uVar1;
    if (uVar8 < uVar1) goto LAB_1402af1d7;
    FUN_140469a10(puVar7 + 1,uVar6);
    lVar10 = lVar10 + 0x18;
    puVar7 = (undefined2 *)((longlong)puVar7 + uVar1 + 2);
    if (lVar3 + -0x18 == lVar10) break;
LAB_1402af123:
    if (uVar5 < 2) {
LAB_1402af1d7:
      FUN_14046bfb0("mid > len",0x13,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14056aec0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)invalidInstructionException();
      (*pcVar2)();
    }
  }
LAB_1402af1b1:
  param_1[2] = uVar9 - uVar5;
  *param_1 = local_58;
  param_1[1] = uStack_50;
  return;
}


