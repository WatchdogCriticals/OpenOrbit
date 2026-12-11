// FUN_140033491 @ 140033491 size=341

undefined8 FUN_140033491(longlong param_1,ulonglong param_2)

{
  LPVOID lpMem;
  longlong lVar1;
  undefined1 auVar2 [16];
  code *pcVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  HANDLE hHeap;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 local_49;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  uVar7 = *(ulonglong *)(param_1 + 0x28);
  uVar9 = param_2 + uVar7;
  if (!CARRY8(param_2,uVar7)) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar9;
    auVar4._8_8_ = 2;
    auVar4._0_8_ = 0xaaaaaaaaaaaaaaab;
    uVar6 = SUB168(auVar2 * auVar4,8) >> 1;
    if (!CARRY8(uVar9 / 3,uVar9)) {
      uVar9 = *(ulonglong *)(param_1 + 0x50);
      if (uVar6 <= uVar9) {
        return SUB168(auVar2 * ZEXT816(0xaaaaaaaaaaaaaaab),0);
      }
      uVar6 = uVar6 - 1;
      if (-1 < (longlong)uVar6) {
        lVar1 = 0x3f;
        if (uVar6 != 0) {
          for (; uVar6 >> lVar1 == 0; lVar1 = lVar1 + -1) {
          }
        }
        uVar8 = 1L << (-((byte)lVar1 ^ 0x3f) & 0x3f);
        if (uVar6 < 0x8000) {
          if (uVar7 == 0) {
            *(short *)(param_1 + 0x58) = (short)uVar8 + -1;
            uVar7 = uVar8;
            FUN_140030648(&local_48);
            uVar5 = FUN_140030707(&local_48);
            if (uVar9 != 0) {
              lpMem = *(LPVOID *)(param_1 + 0x48);
              hHeap = GetProcessHeap();
              HeapFree(hHeap,0,lpMem);
            }
            *(undefined8 *)(param_1 + 0x48) = uVar5;
            *(ulonglong *)(param_1 + 0x50) = uVar7;
            FUN_14003342c(&local_48,uVar8 - (uVar8 >> 2));
            uVar5 = *(undefined8 *)(param_1 + 0x20);
            FUN_14002e953(uVar5,0);
            FUN_1400011d8(*(undefined8 *)(param_1 + 0x18),uVar5,8,0x68);
            *(undefined8 *)(param_1 + 0x28) = local_38;
            *(undefined8 *)(param_1 + 0x18) = local_48;
            *(undefined8 *)(param_1 + 0x20) = uStack_40;
          }
          else {
            local_38 = FUN_1400313f3(param_1,uVar8);
            if ((char)local_38 != '\0') goto LAB_14003350e;
          }
          return local_38;
        }
      }
    }
  }
LAB_14003350e:
  FUN_14046c2c0("size overflows MAX_SIZE",0x17,&local_49,&DAT_140549408,
                &PTR_s____cargo_registry_src_index_crat_1404c1368);
                    /* WARNING: Does not return */
  pcVar3 = (code *)invalidInstructionException();
  (*pcVar3)();
}


