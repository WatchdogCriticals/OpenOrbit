// FUN_1402bed8d @ 1402bed8d size=513

void FUN_1402bed8d(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  code *pcVar5;
  char cVar6;
  char cVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  char *pcVar10;
  undefined8 unaff_RBX;
  ulonglong uVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong local_70;
  int local_68 [2];
  char *local_60;
  char local_58;
  char *local_50;
  char local_48;
  
  lVar1 = param_1[3];
  param_1[3] = 0;
  if (lVar1 == 0) goto LAB_1402beefd;
  lVar2 = *param_1;
  lVar13 = param_1[1];
  lVar3 = *(longlong *)(lVar13 + 0x220 + lVar2 * 0x100);
  local_70 = lVar1;
  if (lVar3 == 0) {
    FUN_14046c280("A Tokio 1.x context was found, but IO is disabled. Call `enable_io` on the runtime builder to enable IO."
                  ,0x68,&PTR_s____cargo_registry_src_index_crat_140569d38);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  lVar4 = param_1[2];
  FUN_140193de0(local_68,lVar1 + 0x40);
  if (local_68[0] == 1) {
    local_50 = local_60;
    local_48 = local_58;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,&PTR_LAB_1404e0d60,
                  &PTR_s____cargo_registry_src_index_crat_1404e14f8);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  uVar11 = CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_58);
  if (*(longlong *)(local_60 + 0x48) == 0) {
LAB_1402beeb7:
    pcVar10 = "I/O source not registered with `Registry`";
    uVar12 = 0x29;
    uVar9 = 0;
LAB_1402beec6:
    uVar8 = FUN_140362d80(uVar9,pcVar10,uVar12);
    FUN_1400246e3(local_60,uVar11 & 0xffffffff);
    if ((1 < ((uint)uVar8 & 3) - 2) && ((uVar8 & 3) != 0)) {
      (**(code **)(uVar8 + 0x17))(uVar8 - 1);
    }
  }
  else {
    if (*(longlong *)(lVar3 + 0x10) != *(longlong *)(local_60 + 0x48)) {
      pcVar10 = "I/O source already registered with a different `Registry`";
      uVar12 = 0x39;
      uVar9 = 0xc;
      goto LAB_1402beec6;
    }
    if (local_60[8] == '\0') goto LAB_1402beeb7;
    lVar13 = lVar13 + lVar2 * 0x100;
    local_60[8] = '\0';
    local_60[9] = '\0';
    local_60[10] = '\0';
    local_60[0xb] = '\0';
    local_60[0xc] = '\0';
    local_60[0xd] = '\0';
    local_60[0xe] = '\0';
    local_60[0xf] = '\0';
    FUN_1400246e3(local_60,uVar11 & 0xffffffff);
    FUN_140193de0(local_68,lVar13 + 0x240);
    cVar6 = FUN_1403f6f87(lVar13 + 0x238,local_60 + 8,lVar4);
    if ((local_58 == '\0') && ((DAT_1405cbcc0 & 0x7fffffffffffffff) != 0)) {
      cVar7 = FUN_14047e470();
      if (cVar7 == '\0') {
        local_60[1] = '\x01';
      }
    }
    LOCK();
    cVar7 = *local_60;
    *local_60 = '\0';
    UNLOCK();
    if (cVar7 == '\x02') {
      WakeByAddressSingle(local_60);
    }
    if (cVar6 != '\0') {
      FUN_1403f3dbd(*(undefined8 *)(*(longlong *)(lVar13 + 0x228) + 0x10),
                    *(undefined8 *)(lVar13 + 0x230));
    }
  }
  FUN_1402bef8e(&local_70);
LAB_1402beefd:
  FUN_1402b3cc9(param_1);
  return;
}


