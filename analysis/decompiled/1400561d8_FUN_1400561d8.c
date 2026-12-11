// FUN_1400561d8 @ 1400561d8 size=464

void FUN_1400561d8(ulonglong *param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined2 *puVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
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
  uVar9 = *(ulonglong *)(param_2 + 0x10);
  uVar2 = param_3 * 0x18 - 0x18;
  uVar4 = (uVar2 >> 3) * 0x5555555555555556;
  uVar5 = uVar4 + uVar9;
  if (!CARRY8(uVar4,uVar9)) {
    uVar3 = *(undefined8 *)(param_2 + 8);
    lVar7 = param_2;
    do {
      if (uVar2 == 0) {
        if ((longlong)uVar5 < 0) {
          uVar3 = 0;
LAB_140056260:
          FUN_14046a627(uVar3,uVar5);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        if (uVar5 == 0) {
          uVar2 = 1;
          local_58 = 0;
        }
        else {
          uVar2 = FUN_140361f10(0,uVar5);
          local_58 = uVar5;
          if (uVar2 == 0) {
            uVar3 = 1;
            goto LAB_140056260;
          }
        }
        local_48 = 0;
        uStack_50 = uVar2;
        if (local_58 < uVar9) {
          FUN_14047ca14(&local_58,0,uVar9,1,1);
LAB_1400562d0:
          lVar7 = local_48;
          uVar2 = uStack_50;
          FUN_140469a10(uStack_50 + local_48,uVar3,uVar9);
        }
        else {
          lVar7 = 0;
          if (uVar9 != 0) goto LAB_1400562d0;
        }
        uVar4 = uVar5 - (lVar7 + uVar9);
        if (param_3 == 1) goto LAB_140056335;
        lVar8 = 0;
        puVar6 = (undefined2 *)(uVar2 + lVar7 + uVar9);
        goto LAB_1400562f5;
      }
      uVar2 = uVar2 - 0x18;
      bVar10 = CARRY8(uVar5,*(ulonglong *)(lVar7 + 0x28));
      uVar5 = uVar5 + *(ulonglong *)(lVar7 + 0x28);
      lVar7 = lVar7 + 0x18;
    } while (!bVar10);
  }
  FUN_14046c280("attempt to join into collection with len > usize::MAX",0x35,
                &PTR_s__rustc_0ef1bc386059596dada8fb65b_14056af10);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
LAB_1400562f5:
  if (uVar4 < 2) {
LAB_14005635a:
    FUN_14046bfb0("mid > len",0x13,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14056aec0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar3 = *(undefined8 *)(param_2 + 0x20 + lVar8);
  uVar2 = *(ulonglong *)(param_2 + 0x28 + lVar8);
  uVar9 = uVar4 - 2;
  *puVar6 = 0x202c;
  uVar4 = uVar9 - uVar2;
  if (uVar9 < uVar2) goto LAB_14005635a;
  FUN_140469a10(puVar6 + 1,uVar3);
  lVar8 = lVar8 + 0x18;
  puVar6 = (undefined2 *)((longlong)puVar6 + uVar2 + 2);
  if (param_3 * 0x18 + -0x18 == lVar8) {
LAB_140056335:
    param_1[2] = uVar5 - uVar4;
    *param_1 = local_58;
    param_1[1] = uStack_50;
    return;
  }
  goto LAB_1400562f5;
}


