// FUN_1402b3afb @ 1402b3afb size=364

void FUN_1402b3afb(longlong *param_1)

{
  SOCKET s;
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  char cVar6;
  undefined8 unaff_RBP;
  undefined7 uVar8;
  ulonglong uVar7;
  longlong lVar9;
  int local_68 [2];
  longlong local_60;
  undefined1 local_58;
  longlong local_50;
  undefined1 local_48;
  
  s = param_1[3];
  lVar1 = param_1[4];
  param_1[3] = -1;
  if (s != 0xffffffffffffffff) {
    lVar2 = *param_1;
    lVar9 = param_1[1];
    if (*(longlong *)(lVar9 + 0x220 + lVar2 * 0x100) == 0) {
      FUN_14046c280("A Tokio 1.x context was found, but IO is disabled. Call `enable_io` on the runtime builder to enable IO."
                    ,0x68,&PTR_s____cargo_registry_src_index_crat_140569d38);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    if (lVar1 != 0) {
      lVar3 = param_1[2];
      FUN_140193de0(local_68,*(longlong *)(lVar1 + 8) + 0x10);
      lVar5 = local_60;
      if (local_68[0] == 1) {
        local_50 = local_60;
        local_48 = local_58;
        FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_50,
                      &PTR_LAB_1404e0d80,&PTR_s____cargo_registry_src_index_crat_1404e1088);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      lVar9 = lVar9 + lVar2 * 0x100;
      uVar8 = (undefined7)((ulonglong)unaff_RBP >> 8);
      uVar7 = CONCAT71(uVar8,local_58);
      FUN_140053dd8(local_60 + 8);
      FUN_1400246e3(lVar5,uVar7 & 0xffffffff);
      FUN_140054916(lVar1);
      FUN_140193de0(local_68,lVar9 + 0x240);
      cVar6 = FUN_1403f6f87(lVar9 + 0x238,local_60 + 8,lVar3);
      FUN_1400246e3(local_60,CONCAT71(uVar8,local_58) & 0xffffffff);
      if (cVar6 != '\0') {
        FUN_1403f3dbd(*(undefined8 *)(*(longlong *)(lVar9 + 0x228) + 0x10),
                      *(undefined8 *)(lVar9 + 0x230));
      }
    }
    FUN_1403f783a(0);
    closesocket(s);
  }
  FUN_1402b3cc9(param_1);
  return;
}


