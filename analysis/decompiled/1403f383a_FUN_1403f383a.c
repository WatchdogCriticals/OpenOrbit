// FUN_1403f383a @ 1403f383a size=146

void FUN_1403f383a(longlong param_1,longlong *param_2)

{
  undefined1 uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  code *pcVar5;
  longlong lVar6;
  undefined1 local_30 [8];
  longlong local_28;
  undefined1 local_20;
  
  uVar2 = param_2[1];
  uVar3 = *(ulonglong *)(*param_2 + 0x1d8);
  if (uVar3 <= uVar2) {
    FUN_14046c139(uVar2,uVar3,&PTR_s____cargo_registry_src_index_crat_140569e88);
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  lVar4 = *(longlong *)(*param_2 + 0x1d0);
  lVar6 = uVar2 * 0x80;
  *(undefined8 *)(lVar4 + 0x10 + lVar6) = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(lVar4 + 0x20 + lVar6) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(lVar4 + 0x28 + lVar6) = *(undefined8 *)(param_1 + 0x40);
  if (*(char *)(param_1 + 0x72) == '\0') {
    FUN_140193de0(local_30,*param_2 + 0x80);
    uVar1 = *(undefined1 *)(local_28 + 0x18);
    FUN_1400246e3(local_28,local_20);
    *(undefined1 *)(param_1 + 0x72) = uVar1;
  }
  if (*(char *)(param_1 + 0x73) == '\0') {
    *(undefined1 *)(param_1 + 0x73) = 0;
  }
  return;
}


