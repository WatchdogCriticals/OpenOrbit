// FUN_14031e72b @ 14031e72b size=507

ulonglong FUN_14031e72b(longlong param_1,longlong *param_2,char param_3,char param_4)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong unaff_RBP;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong local_70;
  longlong local_68;
  longlong local_60;
  ulonglong local_58;
  ulonglong local_50;
  undefined2 local_48;
  undefined4 local_46;
  
  if (param_3 == '\0') {
    lVar9 = *param_2;
    if (lVar9 == 0) {
      uVar8 = param_2[2];
      local_70 = uVar8;
    }
    else {
      uVar8 = param_2[2];
      local_70 = param_2[3] - uVar8;
    }
    if (*(int *)(param_1 + 0x88) == 1) {
      uVar4 = *(ulonglong *)(param_1 + 0x90);
      uVar7 = FUN_14030f806();
      uVar5 = 0;
      if (uVar7 <= uVar4) {
        uVar5 = uVar4 - uVar7;
      }
      if (uVar5 <= local_70) {
        local_70 = uVar5;
      }
    }
    if (lVar9 != 0) {
      unaff_RBP = param_2[3];
      goto LAB_14031e7d0;
    }
    uVar4 = uVar8;
    if (local_70 < uVar8) {
      uVar4 = local_70;
    }
    lVar6 = param_2[1];
  }
  else {
    lVar9 = *param_2;
    if (lVar9 != 0) {
      uVar8 = param_2[2];
      unaff_RBP = param_2[3];
      local_70 = unaff_RBP - uVar8;
LAB_14031e7d0:
      if (uVar8 + local_70 < unaff_RBP) {
        unaff_RBP = uVar8 + local_70;
      }
      lVar6 = param_2[1];
      uVar4 = unaff_RBP - uVar8;
      bVar2 = false;
      goto LAB_14031e806;
    }
    lVar6 = param_2[1];
    uVar4 = param_2[2];
    local_70 = uVar4;
  }
  lVar9 = 0;
  bVar2 = true;
  uVar8 = uVar4;
LAB_14031e806:
  uVar5 = *(ulonglong *)(param_1 + 800);
  if (uVar5 == 0) {
    FUN_14046c3c0(&PTR_s____cargo_registry_src_index_crat_1405544a0);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if ((!CARRY8(uVar4 - 1,uVar5)) &&
     (cVar3 = FUN_140300fa2(param_1,((uVar4 - 1) + uVar5) / uVar5 - 1), cVar3 == '\0')) {
    return local_70;
  }
  uVar4 = 0;
  local_60 = lVar6;
  local_58 = uVar8;
  do {
    if (bVar2) {
      if (local_58 == 0) {
        return local_70;
      }
      uVar7 = local_58;
      if (uVar5 < local_58) {
        uVar7 = uVar5;
      }
      uVar8 = local_58 - uVar7;
      local_58 = uVar7;
      lVar6 = local_60 + uVar7;
    }
    else {
      if (unaff_RBP == local_58) {
        return local_70;
      }
      uVar8 = local_58 + uVar5;
      if (unaff_RBP <= local_58 + uVar5) {
        uVar8 = unaff_RBP;
      }
      lVar6 = local_60;
    }
    if (((param_4 != '\0') && (*(short *)(param_1 + 0x328) == 5)) &&
       (*(longlong *)(param_1 + 0x38) != 0)) {
      uVar7 = *(longlong *)(param_1 + 0x38) + 1;
      if (uVar7 == 0) {
        uVar7 = 0xffffffffffffffff;
      }
      if ((0xfffffffffffffffd < uVar7) || (*(ulonglong *)(param_1 + 0x30) <= uVar7)) {
        *(undefined1 *)(param_1 + 0x33f) = 1;
        return uVar4;
      }
    }
    uVar7 = uVar8 - local_58;
    if (lVar9 == 0) {
      uVar7 = local_58;
    }
    uVar4 = uVar4 + uVar7;
    local_48 = 3;
    local_46 = 4;
    local_68 = lVar9;
    local_50 = uVar8;
    FUN_140300f42(param_1,&local_68);
    local_60 = lVar6;
    local_58 = uVar8;
  } while( true );
}


