// FUN_1400507c4 @ 1400507c4 size=278

void FUN_1400507c4(longlong param_1,longlong param_2,ulonglong param_3)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined **ppuVar6;
  ulonglong uVar7;
  
  *(longlong *)(param_1 + 200) = *(longlong *)(param_1 + 200) + param_3;
  uVar4 = *(ulonglong *)(param_1 + 0xc0);
  uVar7 = 0x80 - uVar4;
  uVar3 = uVar7;
  if (param_3 < uVar7) {
    uVar3 = param_3;
  }
  uVar5 = uVar3 + uVar4;
  if ((CARRY8(uVar3,uVar4)) || (0x80 < uVar5)) {
    ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404dff28;
    param_3 = 0x80;
LAB_1400508c4:
    FUN_14046c060(uVar4,uVar5,param_3,ppuVar6);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  FUN_140469a10(uVar4 + param_1,param_2,uVar3);
  lVar2 = *(longlong *)(param_1 + 0xc0) + uVar3;
  *(longlong *)(param_1 + 0xc0) = lVar2;
  if (lVar2 == 0x80) {
    FUN_1400508da(param_1 + 0x80,param_1,0x80);
    *(undefined8 *)(param_1 + 0xc0) = 0;
    lVar2 = 0;
  }
  if (uVar7 < param_3 && lVar2 == 0) {
    uVar3 = FUN_1400508da(param_1 + 0x80,uVar3 + param_2,param_3 - uVar3);
    if (uVar3 != 0) {
      uVar4 = param_3 - uVar3;
      if (param_3 < uVar3) {
        ppuVar6 = &PTR_s____cargo_registry_src_index_crat_1404dff40;
        uVar5 = param_3;
        goto LAB_1400508c4;
      }
      FUN_140469a10(param_1,param_2 + uVar4,uVar3);
      *(ulonglong *)(param_1 + 0xc0) = uVar3;
    }
  }
  return;
}


