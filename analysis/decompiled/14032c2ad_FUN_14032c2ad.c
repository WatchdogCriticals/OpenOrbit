// FUN_14032c2ad @ 14032c2ad size=394

undefined8 * FUN_14032c2ad(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  code *pcVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 unaff_RBX;
  ulonglong uVar16;
  int local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  FUN_140193de0(&local_78);
  if (local_78 == 1) {
    FUN_1400246e3(CONCAT44(uStack_6c,uStack_70),(undefined1)local_68);
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_140554050);
  }
  else {
    uVar16 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(undefined1)local_68);
    lVar14 = CONCAT44(uStack_6c,uStack_70);
    lVar15 = FUN_14032ccff(lVar14 + 8,param_3);
    if ((lVar15 == 0) || (*(longlong *)(lVar15 + 0x20) == -1)) {
      *param_1 = 0xffffffffffffffff;
LAB_14032c3ff:
      FUN_1400246e3(lVar14,uVar16 & 0xffffffff);
      return param_1;
    }
    uVar7 = *(undefined8 *)(lVar15 + 0x78);
    local_58 = *(undefined8 *)(lVar15 + 0xa0);
    local_78 = *(int *)(lVar15 + 0x80);
    uStack_74 = *(undefined4 *)(lVar15 + 0x84);
    uStack_70 = *(undefined4 *)(lVar15 + 0x88);
    uStack_6c = *(undefined4 *)(lVar15 + 0x8c);
    local_68 = *(undefined4 *)(lVar15 + 0x90);
    uStack_64 = *(undefined4 *)(lVar15 + 0x94);
    uStack_60 = *(undefined4 *)(lVar15 + 0x98);
    uStack_5c = *(undefined4 *)(lVar15 + 0x9c);
    uVar5 = *(undefined1 *)(lVar15 + 0xa8);
    plVar8 = *(longlong **)(lVar15 + 0x38);
    LOCK();
    lVar2 = *plVar8;
    *plVar8 = *plVar8 + 1;
    UNLOCK();
    if (*plVar8 != 0 && SCARRY8(lVar2,1) == *plVar8 < 0) {
      FUN_1403de402(&local_50,*(undefined8 *)(lVar15 + 0x28),*(undefined8 *)(lVar15 + 0x30));
      plVar9 = *(longlong **)(lVar15 + 0x40);
      uVar10 = *(undefined8 *)(lVar15 + 0x68);
      uVar6 = *(undefined4 *)(lVar15 + 0x70);
      LOCK();
      lVar2 = *plVar9;
      *plVar9 = *plVar9 + 1;
      UNLOCK();
      if (*plVar9 != 0 && SCARRY8(lVar2,1) == *plVar9 < 0) {
        lVar2 = *(longlong *)(lVar15 + 0x48);
        if (lVar2 != -1) {
          LOCK();
          plVar1 = (longlong *)(lVar2 + 8);
          lVar3 = *plVar1;
          *plVar1 = *plVar1 + 1;
          UNLOCK();
          if (*plVar1 == 0 || SCARRY8(lVar3,1) != *plVar1 < 0) goto LAB_14032c435;
        }
        uVar11 = *(undefined8 *)(lVar15 + 0x50);
        lVar3 = *(longlong *)(lVar15 + 0x58);
        if (lVar3 != -1) {
          LOCK();
          plVar1 = (longlong *)(lVar3 + 8);
          lVar4 = *plVar1;
          *plVar1 = *plVar1 + 1;
          UNLOCK();
          if (*plVar1 == 0 || SCARRY8(lVar4,1) != *plVar1 < 0) goto LAB_14032c435;
        }
        uVar12 = *(undefined8 *)(lVar15 + 0x60);
        param_1[2] = local_40;
        *param_1 = local_50;
        param_1[1] = uStack_48;
        param_1[0x10] = local_58;
        param_1[0xe] = CONCAT44(uStack_64,local_68);
        param_1[0xf] = CONCAT44(uStack_5c,uStack_60);
        *(int *)(param_1 + 0xc) = local_78;
        *(undefined4 *)((longlong)param_1 + 100) = uStack_74;
        *(undefined4 *)(param_1 + 0xd) = uStack_70;
        *(undefined4 *)((longlong)param_1 + 0x6c) = uStack_6c;
        param_1[3] = plVar8;
        param_1[4] = plVar9;
        param_1[5] = lVar2;
        param_1[6] = uVar11;
        param_1[7] = lVar3;
        param_1[8] = uVar12;
        param_1[9] = uVar10;
        *(undefined4 *)(param_1 + 10) = uVar6;
        param_1[0xb] = uVar7;
        *(undefined1 *)(param_1 + 0x11) = uVar5;
        goto LAB_14032c3ff;
      }
    }
  }
LAB_14032c435:
                    /* WARNING: Does not return */
  pcVar13 = (code *)invalidInstructionException();
  (*pcVar13)();
}


