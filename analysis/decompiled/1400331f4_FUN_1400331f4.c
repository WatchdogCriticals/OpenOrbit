// FUN_1400331f4 @ 1400331f4 size=338

void FUN_1400331f4(longlong param_1,undefined8 param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined **ppuVar4;
  bool bVar5;
  undefined1 local_38 [24];
  
  FUN_140193de0(local_38,param_1 + 0x10);
  ppuVar4 = &PTR_s____cargo_registry_src_index_crat_1404c12f0;
  lVar2 = FUN_140033193(local_38,&PTR_s____cargo_registry_src_index_crat_1404c12f0);
  uVar3 = (ulonglong)ppuVar4 & 0xffffff01;
  if (*(char *)(lVar2 + 0x99) == '\0') {
    FUN_1400246e3(lVar2,uVar3);
LAB_1400332aa:
    FUN_140033346(param_2);
    return;
  }
  if (*(longlong *)(lVar2 + 8) == 0) {
    FUN_140033379((longlong *)(lVar2 + 8));
    *(undefined8 *)(lVar2 + 8) = 1;
    *(undefined8 *)(lVar2 + 0x10) = 0;
    *(undefined8 *)(lVar2 + 0x18) = param_2;
  }
  else {
    if (*(longlong *)(lVar2 + 0x90) != 0) {
      FUN_1400246e3(lVar2,uVar3);
      uVar3 = *(ulonglong *)(param_1 + 0xd8);
      do {
        LOCK();
        uVar1 = *(ulonglong *)(param_1 + 0xd8);
        bVar5 = uVar3 == uVar1;
        if (bVar5) {
          *(ulonglong *)(param_1 + 0xd8) = uVar3 | 2;
        }
        else {
          uVar3 = uVar1;
        }
        UNLOCK();
      } while (!bVar5);
      if (uVar3 == 0) {
        lVar2 = *(longlong *)(param_1 + 200);
        *(undefined8 *)(param_1 + 200) = 0;
        LOCK();
        *(ulonglong *)(param_1 + 0xd8) = *(ulonglong *)(param_1 + 0xd8) & 0xfffffffffffffffd;
        UNLOCK();
        if (lVar2 != 0) {
          (**(code **)(lVar2 + 8))(*(undefined8 *)(param_1 + 0xd0));
        }
      }
      goto LAB_1400332aa;
    }
    *(undefined8 *)(lVar2 + 0x90) = param_2;
  }
  FUN_1400246e3(lVar2,uVar3);
  uVar3 = *(ulonglong *)(param_1 + 0xd8);
  do {
    LOCK();
    uVar1 = *(ulonglong *)(param_1 + 0xd8);
    bVar5 = uVar3 == uVar1;
    if (bVar5) {
      *(ulonglong *)(param_1 + 0xd8) = uVar3 | 2;
    }
    else {
      uVar3 = uVar1;
    }
    UNLOCK();
  } while (!bVar5);
  if (uVar3 == 0) {
    lVar2 = *(longlong *)(param_1 + 200);
    *(undefined8 *)(param_1 + 200) = 0;
    LOCK();
    *(ulonglong *)(param_1 + 0xd8) = *(ulonglong *)(param_1 + 0xd8) & 0xfffffffffffffffd;
    UNLOCK();
    if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000140033342. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar2 + 8))(*(undefined8 *)(param_1 + 0xd0));
      return;
    }
  }
  return;
}


