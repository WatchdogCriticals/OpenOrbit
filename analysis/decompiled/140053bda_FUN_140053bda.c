// FUN_140053bda @ 140053bda size=242

void FUN_140053bda(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong *puVar3;
  code *pcVar4;
  undefined8 unaff_RBX;
  ulonglong uVar5;
  ulonglong uVar6;
  int local_58 [2];
  longlong local_50;
  undefined1 local_48;
  longlong local_40;
  undefined1 local_38;
  
  FUN_140193de0(local_58,param_1 + 8);
  if (local_58[0] == 1) {
    local_40 = local_50;
    local_38 = local_48;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_40,&PTR_LAB_1404e0d20,
                  &PTR_s____cargo_registry_src_index_crat_1404e0dd8);
                    /* WARNING: Does not return */
    pcVar4 = (code *)invalidInstructionException();
    (*pcVar4)();
  }
  uVar1 = *(ulonglong *)(local_50 + 0x18);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)(local_50 + 0x10);
    uVar6 = 0;
    do {
      puVar3 = *(ulonglong **)(lVar2 + uVar6 * 8);
      if (*puVar3 < 2) {
        LOCK();
        *puVar3 = *puVar3 - 1;
        UNLOCK();
        if (*puVar3 == 0) {
          FUN_140053e1e(*(undefined8 *)(lVar2 + uVar6 * 8));
        }
        uVar5 = uVar6 + 1;
        if (uVar5 < uVar1) {
          do {
            puVar3 = *(ulonglong **)(lVar2 + uVar5 * 8);
            if (*puVar3 < 2) {
              LOCK();
              *puVar3 = *puVar3 - 1;
              UNLOCK();
              if (*puVar3 == 0) {
                FUN_140053e1e(*(undefined8 *)(lVar2 + uVar5 * 8));
              }
            }
            else {
              *(ulonglong **)(lVar2 + uVar6 * 8) = puVar3;
              uVar6 = uVar6 + 1;
            }
            uVar5 = uVar5 + 1;
          } while (uVar1 != uVar5);
        }
        *(ulonglong *)(local_50 + 0x18) = uVar6;
        break;
      }
      uVar6 = uVar6 + 1;
    } while (uVar1 != uVar6);
  }
  FUN_1400246e3(local_50,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_48) & 0xffffffff);
  return;
}


