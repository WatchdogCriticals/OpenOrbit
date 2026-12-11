// FUN_1402642cf @ 1402642cf size=204

undefined8 FUN_1402642cf(longlong param_1,void *param_2,size_t param_3)

{
  code *pcVar1;
  int iVar2;
  undefined8 unaff_RBX;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  int local_60 [2];
  longlong local_58;
  undefined1 local_50;
  longlong local_48;
  undefined1 local_40;
  
  FUN_140193de0(local_60,param_1 + 0x20);
  if (local_60[0] == 1) {
    local_48 = local_58;
    local_40 = local_50;
    FUN_14046c2c0("called `Result::unwrap()` on an `Err` value",0x2b,&local_48,&PTR_LAB_14053e8a8,
                  &PTR_s____cargo_registry_src_index_crat_1404e6538);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  lVar5 = *(longlong *)(local_58 + 0x10);
  lVar4 = *(longlong *)(local_58 + 0x18) << 5;
  do {
    if (lVar4 == 0) {
      uVar3 = 0;
LAB_140264343:
      FUN_1400246e3(local_58,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_50) & 0xffffffff);
      return uVar3;
    }
    if (*(size_t *)(lVar5 + 0x10) == param_3) {
      iVar2 = memcmp(*(void **)(lVar5 + 8),param_2,param_3);
      if (iVar2 == 0) {
        uVar3 = 1;
        goto LAB_140264343;
      }
    }
    lVar5 = lVar5 + 0x20;
    lVar4 = lVar4 + -0x20;
  } while( true );
}


