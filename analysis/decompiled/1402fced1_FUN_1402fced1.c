// FUN_1402fced1 @ 1402fced1 size=295

char * FUN_1402fced1(char *param_1,longlong param_2,undefined8 param_3,longlong param_4,
                    short *param_5)

{
  longlong lVar1;
  char *pcVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  code *pcVar5;
  uint uVar6;
  longlong lVar7;
  char local_78;
  undefined4 local_77;
  undefined3 uStack_73;
  undefined8 local_70;
  longlong lStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (*param_5 == 4) {
    uVar3 = *(undefined2 *)(param_2 + 200);
    uVar4 = *(undefined2 *)(param_2 + 0xca);
    FUN_1402fcd5d(&local_78);
    if (local_78 == -1) {
      uVar6 = FUN_1402fd040(uVar3,uVar4);
      if ((uVar6 & 0xff00) == 0x100) {
        if (local_60 <= uStack_58 && uStack_58 - local_60 != 0) {
          FUN_14046c060(uStack_58,local_60,local_60,
                        &PTR_s____cargo_registry_src_index_crat_140552258);
                    /* WARNING: Does not return */
          pcVar5 = (code *)invalidInstructionException();
          (*pcVar5)();
        }
        lVar7 = -1;
        do {
          lVar1 = (uStack_58 - local_60) + lVar7;
          if (lVar1 == -1) break;
          param_4 = lVar7 + 1;
          pcVar2 = (char *)(lStack_68 + uStack_58 + 1 + lVar7);
          lVar7 = param_4;
        } while (*pcVar2 == '\0');
        lVar7 = local_60 - uStack_58;
        if (lVar1 != -1) {
          lVar7 = param_4;
        }
        uStack_58 = uStack_58 + lVar7;
      }
      *(undefined8 *)(param_1 + 8) = local_70;
      *(longlong *)(param_1 + 0x10) = lStack_68;
      *(ulonglong *)(param_1 + 0x18) = local_60;
      *(ulonglong *)(param_1 + 0x20) = uStack_58;
      *param_1 = -1;
    }
    else {
      *(uint *)(param_1 + 4) = CONCAT31(uStack_73,local_77._3_1_);
      *(undefined4 *)(param_1 + 1) = local_77;
      *(undefined8 *)(param_1 + 0x28) = local_50;
      *(undefined8 *)(param_1 + 0x30) = uStack_48;
      *(undefined8 *)(param_1 + 0x38) = local_40;
      *(undefined8 *)(param_1 + 8) = local_70;
      *(longlong *)(param_1 + 0x10) = lStack_68;
      *(ulonglong *)(param_1 + 0x18) = local_60;
      *(ulonglong *)(param_1 + 0x20) = uStack_58;
      *param_1 = local_78;
    }
  }
  else {
    FUN_1402fcd5d(param_1);
  }
  return param_1;
}


