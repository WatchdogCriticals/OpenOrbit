// FUN_140356acb @ 140356acb size=377

void FUN_140356acb(longlong param_1)

{
  longlong *plVar1;
  char *pcVar2;
  undefined8 *puVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 *puVar9;
  undefined8 unaff_RBX;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  bool bVar13;
  undefined8 *local_78;
  undefined8 *local_70;
  longlong local_68;
  longlong local_60;
  undefined8 local_58;
  longlong local_50;
  undefined1 local_48;
  
  FUN_140193de0(&local_78);
  puVar9 = local_70;
  if ((int)local_78 == 1) {
    local_50 = (longlong)local_70;
    local_48 = (undefined1)local_68;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_140559668,
                  &PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fb8);
                    /* WARNING: Does not return */
    pcVar8 = (code *)invalidInstructionException();
    (*pcVar8)();
  }
  uVar10 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),(undefined1)local_68);
  lVar5 = *(longlong *)((longlong)local_70 + 0x18);
  if (lVar5 != 0) {
    lVar6 = *(longlong *)((longlong)local_70 + 0x10);
    lVar11 = 0;
    do {
      plVar1 = (longlong *)(*(longlong *)(lVar6 + lVar11) + 0x18);
      LOCK();
      bVar13 = *plVar1 == 0;
      if (bVar13) {
        *plVar1 = 2;
      }
      UNLOCK();
      if (bVar13) {
        lVar7 = *(longlong *)(*(longlong *)(lVar6 + lVar11) + 0x10);
        LOCK();
        pcVar2 = (char *)(lVar7 + 0x38);
        cVar4 = *pcVar2;
        *pcVar2 = '\x01';
        UNLOCK();
        if (cVar4 == -1) {
          WakeByAddressSingle(lVar7 + 0x38);
        }
      }
      lVar11 = lVar11 + 0x18;
    } while (lVar5 * 0x18 != lVar11);
  }
  local_68 = (longlong)local_70 + 0x20;
  puVar12 = *(undefined8 **)((longlong)local_70 + 0x28);
  local_60 = *(longlong *)((longlong)local_70 + 0x30);
  *(undefined8 *)((longlong)local_70 + 0x30) = 0;
  puVar3 = puVar12 + local_60 * 3;
  local_58 = 0;
  local_78 = puVar12;
  local_70 = puVar3;
  if (local_60 != 0) {
    do {
      plVar1 = (longlong *)*puVar12;
      LOCK();
      bVar13 = plVar1[3] == 0;
      if (bVar13) {
        plVar1[3] = puVar12[1];
      }
      UNLOCK();
      if (bVar13) {
        lVar5 = plVar1[2];
        LOCK();
        pcVar2 = (char *)(lVar5 + 0x38);
        cVar4 = *pcVar2;
        *pcVar2 = '\x01';
        UNLOCK();
        if (cVar4 == -1) {
          WakeByAddressSingle(lVar5 + 0x38);
        }
      }
      LOCK();
      *plVar1 = *plVar1 + -1;
      UNLOCK();
      if (*plVar1 == 0) {
        FUN_140022a5e(plVar1);
      }
      puVar12 = puVar12 + 3;
    } while (puVar12 != puVar3);
    local_78 = puVar3;
  }
  FUN_140382791();
  if (*(longlong *)((longlong)puVar9 + 0x18) == 0) {
    bVar13 = *(longlong *)((longlong)puVar9 + 0x30) == 0;
  }
  else {
    bVar13 = false;
  }
  LOCK();
  *(bool *)(param_1 + 0x38) = bVar13;
  UNLOCK();
  FUN_1400246e3(puVar9,uVar10 & 0xffffffff);
  return;
}


