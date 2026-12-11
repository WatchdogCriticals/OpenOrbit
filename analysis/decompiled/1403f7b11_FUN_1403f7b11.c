// FUN_1403f7b11 @ 1403f7b11 size=480

void FUN_1403f7b11(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  ulonglong *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  code *pcVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  bool bVar11;
  undefined1 local_58 [8];
  longlong local_50;
  undefined1 local_48;
  
  FUN_140193de0(local_58,param_1);
  uVar8 = CONCAT71((int7)((ulonglong)local_58 >> 8),local_48);
  if (*(longlong *)(param_4 + 0x18) != -1) {
    FUN_1403f7e80(local_50 + 8,param_4);
  }
  if (*(char *)(param_1 + 0x30) == '\0') {
    *(undefined8 *)(param_4 + 0x18) = param_3;
    *(undefined8 *)(param_4 + 0x10) = param_3;
    uVar6 = *(ulonglong *)(param_4 + 0x18);
    if (uVar6 == 0xffffffffffffffff) {
      FUN_14046c280("Timer already fired",0x13,&PTR_s____cargo_registry_src_index_crat_14056a340);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    *(ulonglong *)(param_4 + 0x10) = uVar6;
    if (*(ulonglong *)(local_50 + 0x10) < uVar6) {
      uVar5 = *(ulonglong *)(local_50 + 0x10) ^ uVar6;
      uVar7 = 5;
      if (uVar5 >> 0x24 == 0) {
        uVar5 = uVar5 | 0x3f;
        lVar2 = 0x3f;
        if (uVar5 != 0) {
          for (; uVar5 >> lVar2 == 0; lVar2 = lVar2 + -1) {
          }
        }
        uVar7 = (ulonglong)((uint)(byte)((byte)lVar2 ^ 1) * 0x2b >> 8);
      }
      lVar2 = *(longlong *)(local_50 + 8);
      lVar9 = uVar7 * 0x410;
      uVar10 = (uint)(*(ulonglong *)(param_4 + 0x10) >>
                     ((char)*(undefined4 *)(lVar2 + 0x400 + lVar9) * '\x06' & 0x3fU)) & 0x3f;
      FUN_1403f4ec6((ulonglong)(uVar10 << 4) + lVar2 + lVar9,param_4);
      puVar1 = (ulonglong *)(lVar2 + 0x408 + lVar9);
      *puVar1 = *puVar1 | 1L << (sbyte)uVar10;
      if (uVar6 <= *(longlong *)(local_50 + 0x28) - 1U) {
        FUN_1403f3d21(param_2);
      }
      goto LAB_1403f7c71;
    }
    if (*(longlong *)(param_4 + 0x18) == -1) goto LAB_1403f7c71;
    *(undefined1 *)(param_4 + 0x38) = 0;
    *(undefined8 *)(param_4 + 0x18) = 0xffffffffffffffff;
    uVar6 = *(ulonglong *)(param_4 + 0x30);
    do {
      LOCK();
      uVar5 = *(ulonglong *)(param_4 + 0x30);
      bVar11 = uVar6 == uVar5;
      if (bVar11) {
        *(ulonglong *)(param_4 + 0x30) = uVar6 | 2;
      }
      else {
        uVar6 = uVar5;
      }
      UNLOCK();
    } while (!bVar11);
  }
  else {
    if (*(longlong *)(param_4 + 0x18) == -1) goto LAB_1403f7c71;
    *(undefined1 *)(param_4 + 0x38) = 1;
    *(undefined8 *)(param_4 + 0x18) = 0xffffffffffffffff;
    uVar6 = *(ulonglong *)(param_4 + 0x30);
    do {
      LOCK();
      uVar5 = *(ulonglong *)(param_4 + 0x30);
      bVar11 = uVar6 == uVar5;
      if (bVar11) {
        *(ulonglong *)(param_4 + 0x30) = uVar6 | 2;
      }
      else {
        uVar6 = uVar5;
      }
      UNLOCK();
    } while (!bVar11);
  }
  if (uVar6 == 0) {
    lVar2 = *(longlong *)(param_4 + 0x20);
    uVar3 = *(undefined8 *)(param_4 + 0x28);
    *(undefined8 *)(param_4 + 0x20) = 0;
    LOCK();
    *(undefined8 *)(param_4 + 0x30) = 0;
    UNLOCK();
    FUN_1400246e3(local_50,uVar8 & 0xffffffff);
    if (lVar2 == 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x0001403f7cc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar2 + 8))(uVar3);
    return;
  }
LAB_1403f7c71:
  FUN_1400246e3(local_50,uVar8 & 0xffffffff);
  return;
}


