// FUN_14034f8d9 @ 14034f8d9 size=457

undefined8 FUN_14034f8d9(longlong *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 local_60;
  undefined8 local_58;
  short local_48 [4];
  undefined8 local_40;
  
  do {
    do {
      FUN_14034faa2(param_1);
      uVar5 = param_1[1];
      uVar6 = param_1[2];
      if (uVar6 == uVar5) {
        local_60 = 4;
        goto LAB_14034fa6b;
      }
      if (uVar5 <= uVar6) {
        FUN_14046c139(uVar6,uVar5,&PTR_s____cargo_registry_src_index_crat_140559110);
                    /* WARNING: Does not return */
        pcVar8 = (code *)invalidInstructionException();
        (*pcVar8)();
      }
      if (*(char *)(*param_1 + uVar6) != '\\') {
        if (*(char *)(*param_1 + uVar6) == '\"') {
          param_1[2] = uVar6 + 1;
          return 0;
        }
        local_60 = 0x10;
        goto LAB_14034fa6b;
      }
      param_1[2] = uVar6 + 1;
      FUN_14034fbca(&local_60,param_1);
      if ((char)local_60 == '\x01') {
        return local_58;
      }
    } while ((local_60._1_1_ - 0x2f < 0x38) &&
            ((0x88200000000001U >> ((ulonglong)(local_60._1_1_ - 0x2f) & 0x3f) & 1) != 0));
    switch(local_60._1_1_) {
    case 0x6e:
    case 0x72:
    case 0x74:
      break;
    case 0x6f:
    case 0x70:
    case 0x71:
    case 0x73:
switchD_14034f97c_caseD_6f:
      local_60 = 0xc;
LAB_14034fa6b:
      uVar9 = FUN_14047d30a(param_1);
      return uVar9;
    case 0x75:
      uVar5 = param_1[1];
      uVar6 = param_1[2];
      if (uVar5 < uVar6) {
        FUN_14046c060(uVar6,uVar5,uVar5,&PTR_s____cargo_registry_src_index_crat_140559128);
                    /* WARNING: Does not return */
        pcVar8 = (code *)invalidInstructionException();
        (*pcVar8)();
      }
      if (uVar5 - uVar6 < 4) {
        param_1[2] = uVar5;
        local_60 = 4;
LAB_14034fa15:
        FUN_14047d338(local_48,param_1,&local_60);
      }
      else {
        lVar7 = *param_1;
        bVar1 = *(byte *)(lVar7 + uVar6);
        bVar2 = *(byte *)(lVar7 + 1 + uVar6);
        bVar3 = *(byte *)(lVar7 + 2 + uVar6);
        bVar4 = *(byte *)(lVar7 + 3 + uVar6);
        param_1[2] = uVar6 + 4;
        if ((short)(*(ushort *)(&DAT_140558958 + (ulonglong)bVar2 * 2) |
                    *(ushort *)(&DAT_140558b58 + (ulonglong)bVar1 * 2) |
                    *(ushort *)(&DAT_140558b58 + (ulonglong)bVar3 * 2) |
                   *(ushort *)(&DAT_140558958 + (ulonglong)bVar4 * 2)) < 0) {
          local_60 = 0xc;
          goto LAB_14034fa15;
        }
        local_48[0] = 0;
      }
      if (local_48[0] == 1) {
        return local_40;
      }
      break;
    default:
      if (local_60._1_1_ != 0x22) goto switchD_14034f97c_caseD_6f;
    }
  } while( true );
}


