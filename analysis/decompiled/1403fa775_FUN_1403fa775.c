// FUN_1403fa775 @ 1403fa775 size=278

void FUN_1403fa775(longlong *param_1)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined1 local_58 [8];
  longlong local_50;
  undefined1 local_48;
  
  if ((char)param_1[7] != '\x01') {
    return;
  }
  puVar4 = (ulonglong *)*param_1;
  FUN_140193de0(local_58,puVar4 + 1);
  uVar5 = CONCAT71((int7)((ulonglong)local_58 >> 8),local_48);
  uVar6 = *puVar4;
  uVar3 = 0;
  lVar2 = FUN_1403f960f(param_1 + 6,0);
  FUN_1403f9444(local_50 + 8,param_1 + 2);
  if ((*(longlong *)(local_50 + 8) == 0) && (*(longlong *)(local_50 + 0x10) != 0)) {
    FUN_14046c120("assertion failed: self.tail.is_none()",0x25,
                  &PTR_s____cargo_registry_src_index_crat_14056a258);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  if (*(longlong *)(local_50 + 8) == 0 && ((uint)uVar6 & 3) == 1) {
    uVar6 = uVar6 & 0xfffffffffffffffc;
    *puVar4 = uVar6;
  }
  if (lVar2 == 0) {
    lVar2 = FUN_1403f71c2(local_50 + 8,puVar4,uVar6,uVar3);
    if (lVar2 != 0) {
      FUN_1400246e3(local_50,uVar5 & 0xffffffff);
                    /* WARNING: Could not recover jumptable at 0x0001403fa86d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar2 + 8))(puVar4);
      return;
    }
  }
  FUN_1400246e3(local_50,uVar5 & 0xffffffff);
  return;
}


