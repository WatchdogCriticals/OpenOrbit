// FUN_1400337fb @ 1400337fb size=158

void FUN_1400337fb(longlong param_1)

{
  ulonglong uVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined **ppuVar5;
  bool bVar6;
  undefined1 local_30 [24];
  
  FUN_140193de0(local_30,param_1 + 0x10);
  ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404c17b8;
  lVar3 = FUN_140033193(local_30,&PTR_s____cargo_registry_src_index_crat_1404c17b8);
  *(undefined1 *)(lVar3 + 0x98) = 0;
  cVar2 = *(char *)(lVar3 + 0x99);
  FUN_1400246e3(lVar3,(ulonglong)ppuVar5 & 0xffffffffffffff01);
  if (cVar2 != '\0') {
    uVar4 = *(ulonglong *)(param_1 + 0xd8);
    do {
      LOCK();
      uVar1 = *(ulonglong *)(param_1 + 0xd8);
      bVar6 = uVar4 == uVar1;
      if (bVar6) {
        *(ulonglong *)(param_1 + 0xd8) = uVar4 | 2;
      }
      else {
        uVar4 = uVar1;
      }
      UNLOCK();
    } while (!bVar6);
    if (uVar4 == 0) {
      lVar3 = *(longlong *)(param_1 + 200);
      *(undefined8 *)(param_1 + 200) = 0;
      LOCK();
      *(ulonglong *)(param_1 + 0xd8) = *(ulonglong *)(param_1 + 0xd8) & 0xfffffffffffffffd;
      UNLOCK();
      if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000140033895. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar3 + 8))(*(undefined8 *)(param_1 + 0xd0));
        return;
      }
    }
  }
  return;
}


