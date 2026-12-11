// FUN_14032dbdf @ 14032dbdf size=338

void FUN_14032dbdf(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  code *pcVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  *(undefined1 *)(param_1 + 0x336) = 1;
  if (param_2 != 0) {
    while (*(longlong *)(param_2 + 0x28) != 0) {
      lVar7 = *(longlong *)(param_2 + 0x20);
      uVar6 = *(ulonglong *)(param_2 + 0x10);
      lVar1 = *(longlong *)(param_2 + 0x18);
      if (lVar7 + 1U < uVar6) {
        uVar6 = 0;
      }
      *(ulonglong *)(param_2 + 0x20) = (lVar7 - uVar6) + 1;
      *(longlong *)(param_2 + 0x28) = *(longlong *)(param_2 + 0x28) + -1;
      lVar2 = *(longlong *)(lVar1 + lVar7 * 0x18);
      if (lVar2 == -1) {
        return;
      }
      lVar3 = *(longlong *)(lVar1 + 8 + lVar7 * 0x18);
      uVar6 = *(ulonglong *)(lVar1 + 0x10 + lVar7 * 0x18);
      uVar4 = *(ulonglong *)(param_2 + 0x30);
      *(undefined8 *)(param_2 + 0x30) = 0;
      lVar7 = uVar6 - uVar4;
      if (uVar6 < uVar4) {
        local_58 = 0;
        local_50 = uVar4;
        local_48 = uVar4;
        FUN_14046c180(&local_58,uVar6,&PTR_s__rustc_0ef1bc386059596dada8fb65b_1405712f0);
                    /* WARNING: Does not return */
        pcVar5 = (code *)invalidInstructionException();
        (*pcVar5)();
      }
      if (uVar4 == 0) {
        local_58 = 0;
        local_50 = lVar3;
        local_48 = lVar7;
        if (lVar7 != 0) goto LAB_14032dcbe;
      }
      else if (lVar7 == 0) {
        local_48 = 0;
        local_58 = 0;
        local_50 = lVar3;
      }
      else {
        FUN_140469a10(lVar3,uVar4 + lVar3,lVar7);
LAB_14032dcbe:
        local_58 = 0;
        local_50 = lVar3;
        local_48 = lVar7;
        FUN_14031e72b(param_1,&local_58,1,0);
      }
      FUN_1400011d8(lVar2,lVar3,1,1);
    }
  }
  return;
}


