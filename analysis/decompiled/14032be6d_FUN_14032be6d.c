// FUN_14032be6d @ 14032be6d size=129

ulonglong FUN_14032be6d(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 unaff_RBX;
  ulonglong uVar3;
  int local_38 [2];
  longlong local_30;
  undefined1 local_28;
  
  FUN_140193de0(local_38,param_1);
  if (local_38[0] == 1) {
    FUN_1400246e3(local_30,local_28);
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_1405540c8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  lVar2 = FUN_14032ccff(local_30 + 8,param_2);
  if (lVar2 == 0) {
    uVar3 = CONCAT62((int6)((ulonglong)param_2 >> 0x10),0xffff);
  }
  else {
    uVar3 = (ulonglong)*(ushort *)(lVar2 + 0xb0);
  }
  FUN_1400246e3(local_30,CONCAT71((int7)((ulonglong)unaff_RBX >> 8),local_28) & 0xffffffff);
  return uVar3 & 0xffffffff;
}


