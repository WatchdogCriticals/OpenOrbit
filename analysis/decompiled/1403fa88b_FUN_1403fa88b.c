// FUN_1403fa88b @ 1403fa88b size=446

void FUN_1403fa88b(ulonglong *param_1,undefined8 *param_2,longlong param_3,undefined1 param_4)

{
  code *pcVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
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
  uVar9 = param_2[1];
  uVar2 = param_3 * 0x10 - 0x10;
  uVar7 = (uVar2 >> 4) + uVar9;
  if (!CARRY8(uVar2 >> 4,uVar9)) {
    uVar4 = *param_2;
    puVar10 = param_2 + 2;
    puVar3 = puVar10;
    do {
      if (uVar2 == 0) {
        if ((longlong)uVar7 < 0) {
          uVar4 = 0;
LAB_1403fa908:
          FUN_14046a627(uVar4,uVar7);
                    /* WARNING: Does not return */
          pcVar1 = (code *)invalidInstructionException();
          (*pcVar1)();
        }
        if (uVar7 == 0) {
          uVar2 = 1;
          local_58 = 0;
        }
        else {
          uVar2 = FUN_140361f10(0,uVar7);
          local_58 = uVar7;
          if (uVar2 == 0) {
            uVar4 = 1;
            goto LAB_1403fa908;
          }
        }
        local_48 = 0;
        uStack_50 = uVar2;
        if (local_58 < uVar9) {
          FUN_14047ca14(&local_58,0,uVar9,1,1);
LAB_1403fa97b:
          lVar6 = local_48;
          uVar2 = uStack_50;
          FUN_140469a10(local_48 + uStack_50,uVar4,uVar9);
        }
        else {
          lVar6 = 0;
          if (uVar9 != 0) goto LAB_1403fa97b;
        }
        lVar8 = uVar7 - (lVar6 + uVar9);
        if (param_3 == 1) goto LAB_1403fa9ce;
        puVar5 = (undefined1 *)(uVar2 + lVar6 + uVar9);
        goto LAB_1403fa999;
      }
      uVar2 = uVar2 - 0x10;
      bVar11 = CARRY8(uVar7,puVar3[1]);
      uVar7 = uVar7 + puVar3[1];
      puVar3 = puVar3 + 2;
    } while (!bVar11);
  }
  FUN_14046c280("attempt to join into collection with len > usize::MAX",0x35,
                &PTR_s__rustc_0ef1bc386059596dada8fb65b_14056af10);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
LAB_1403fa999:
  if (lVar8 == 0) {
LAB_1403fa9f8:
    FUN_14046bfb0("mid > len",0x13,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14056aec0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  uVar4 = *puVar10;
  uVar2 = puVar10[1];
  uVar9 = lVar8 - 1;
  *puVar5 = param_4;
  lVar8 = uVar9 - uVar2;
  if (uVar9 < uVar2) goto LAB_1403fa9f8;
  FUN_140469a10(puVar5 + 1,uVar4);
  puVar10 = puVar10 + 2;
  puVar5 = puVar5 + uVar2 + 1;
  if (puVar10 == param_2 + param_3 * 2) {
LAB_1403fa9ce:
    param_1[2] = uVar7 - lVar8;
    *param_1 = local_58;
    param_1[1] = uStack_50;
    return;
  }
  goto LAB_1403fa999;
}


