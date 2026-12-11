// FUN_14042d7d7 @ 14042d7d7 size=451

void FUN_14042d7d7(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  char cVar3;
  ulonglong uVar4;
  code *pcVar5;
  ulonglong uVar6;
  undefined8 unaff_RBX;
  undefined7 uVar7;
  bool bVar8;
  int local_40 [2];
  longlong local_38;
  undefined1 local_30;
  longlong local_28;
  undefined1 local_20;
  
  uVar7 = (undefined7)((ulonglong)unaff_RBX >> 8);
  if (param_1 == 0) {
    LOCK();
    plVar1 = (longlong *)(param_2 + 0x200);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      uVar6 = *(ulonglong *)(param_2 + 0x80);
      do {
        LOCK();
        uVar4 = *(ulonglong *)(param_2 + 0x80);
        bVar8 = uVar6 == uVar4;
        if (bVar8) {
          *(ulonglong *)(param_2 + 0x80) = uVar6 | *(ulonglong *)(param_2 + 400);
        }
        else {
          uVar6 = uVar4;
        }
        UNLOCK();
      } while (!bVar8);
      if ((*(ulonglong *)(param_2 + 400) & uVar6) == 0) {
        FUN_140193de0(local_40,param_2 + 0x140);
        if (local_40[0] == 1) {
LAB_14042d95f:
          local_28 = local_38;
          local_20 = local_30;
          FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_28,
                        &PTR_LAB_140575ef0,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140575fb8);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        FUN_140068a09(local_38 + 8);
        if (*(longlong *)(local_38 + 0x18) == 0) {
          bVar8 = *(longlong *)(local_38 + 0x30) == 0;
        }
        else {
          bVar8 = false;
        }
        LOCK();
        *(bool *)(param_2 + 0x178) = bVar8;
        UNLOCK();
        FUN_1400246e3(local_38,CONCAT71(uVar7,local_30) & 0xffffffff);
      }
      LOCK();
      cVar3 = *(char *)(param_2 + 0x210);
      *(char *)(param_2 + 0x210) = '\x01';
      UNLOCK();
      if (cVar3 != '\0') {
        FUN_1402216fb(param_2);
        return;
      }
    }
  }
  else if (param_1 == 1) {
    LOCK();
    plVar1 = (longlong *)(param_2 + 0x180);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      LOCK();
      puVar2 = (ulonglong *)(param_2 + 0x80);
      uVar6 = *puVar2;
      *puVar2 = *puVar2 | 1;
      UNLOCK();
      if ((uVar6 & 1) == 0) {
        FUN_140193de0(local_40,param_2 + 0x100);
        if (local_40[0] == 1) goto LAB_14042d95f;
        FUN_140068a09(local_38 + 8);
        if (*(longlong *)(local_38 + 0x18) == 0) {
          bVar8 = *(longlong *)(local_38 + 0x30) == 0;
        }
        else {
          bVar8 = false;
        }
        LOCK();
        *(bool *)(param_2 + 0x138) = bVar8;
        UNLOCK();
        FUN_1400246e3(local_38,CONCAT71(uVar7,local_30) & 0xffffffff);
      }
      LOCK();
      cVar3 = *(char *)(param_2 + 400);
      *(char *)(param_2 + 400) = '\x01';
      UNLOCK();
      if (cVar3 != '\0') {
        FUN_1404291be(param_2);
        return;
      }
    }
  }
  else {
    LOCK();
    plVar1 = (longlong *)(param_2 + 0x70);
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_140429133(param_2);
      LOCK();
      cVar3 = *(char *)(param_2 + 0x80);
      *(char *)(param_2 + 0x80) = '\x01';
      UNLOCK();
      if (cVar3 != '\0') {
        FUN_1402216c7(param_2);
        return;
      }
    }
  }
  return;
}


