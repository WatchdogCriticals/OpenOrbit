// FUN_1400350b1 @ 1400350b1 size=158

void FUN_1400350b1(longlong param_1)

{
  ulonglong uVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined **ppuVar5;
  bool bVar6;
  undefined1 local_30 [24];
  
  FUN_140193de0(local_30,param_1 + 0x10);
  ppuVar5 = &PTR_s____cargo_registry_src_index_crat_1404c1890;
  lVar3 = FUN_140033193(local_30,&PTR_s____cargo_registry_src_index_crat_1404c1890);
  *(undefined1 *)(lVar3 + 0x99) = 0;
  cVar2 = *(char *)(lVar3 + 0x98);
  FUN_1400246e3(lVar3,(ulonglong)ppuVar5 & 0xffffffffffffff01);
  if (cVar2 != '\0') {
    uVar4 = *(ulonglong *)(param_1 + 0xc0);
    do {
      LOCK();
      uVar1 = *(ulonglong *)(param_1 + 0xc0);
      bVar6 = uVar4 == uVar1;
      if (bVar6) {
        *(ulonglong *)(param_1 + 0xc0) = uVar4 | 2;
      }
      else {
        uVar4 = uVar1;
      }
      UNLOCK();
    } while (!bVar6);
    if (uVar4 == 0) {
      lVar3 = *(longlong *)(param_1 + 0xb0);
      *(undefined8 *)(param_1 + 0xb0) = 0;
      LOCK();
      *(ulonglong *)(param_1 + 0xc0) = *(ulonglong *)(param_1 + 0xc0) & 0xfffffffffffffffd;
      UNLOCK();
      if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00014003514b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar3 + 8))(*(undefined8 *)(param_1 + 0xb8));
        return;
      }
    }
  }
  return;
}


