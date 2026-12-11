// FUN_14035ddf0 @ 14035ddf0 size=499

undefined8 FUN_14035ddf0(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  longlong lVar5;
  code *pcVar6;
  ulonglong uVar7;
  undefined *puVar8;
  ulonglong uVar9;
  longlong **local_78;
  code *local_70;
  longlong *local_68;
  undefined8 local_60;
  longlong local_58;
  undefined8 *local_50;
  undefined1 local_41;
  
  if (*param_1 == 2) {
    uVar7 = param_1[9];
    if (uVar7 != 0) {
      lVar5 = param_1[8];
      do {
        FUN_140014410(&local_60,lVar5,uVar7);
        lVar1 = local_58;
        if ((int)local_60 != 1) {
          cVar3 = FUN_140013360(param_2,local_58,local_50);
          if (cVar3 != '\0') {
            return 1;
          }
          break;
        }
        cVar3 = (char)local_50;
        uVar9 = (ulonglong)local_50 >> 8;
        cVar2 = FUN_140013360(param_2,&DAT_14055b0b8,3);
        if (cVar2 != '\0') {
          return 1;
        }
        if (cVar3 != '\x01') break;
        uVar9 = lVar1 + (uVar9 & 0xff);
        if (uVar7 < uVar9) {
          FUN_14046c060(uVar9,uVar7,uVar7,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055b120);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        lVar5 = lVar5 + uVar9;
        uVar7 = uVar7 - uVar9;
      } while (uVar7 != 0);
    }
    uVar4 = 0;
  }
  else {
    if ((int)*param_1 == 1) {
      local_68 = param_1 + 1;
      local_60 = 0;
      local_58 = 1000000;
      local_78 = &local_68;
      if ((*(uint *)(param_2 + 2) & 0x800000) == 0) {
        puVar8 = &DAT_140574e6c;
      }
      else {
        puVar8 = &DAT_14055abe6;
      }
      local_70 = FUN_1402fbb3c;
      local_50 = param_2;
      cVar3 = FUN_1400131a0(&local_60,&DAT_14054fb10,puVar8,&local_78);
      if ((int)local_60 == 1) {
        if (cVar3 == '\0') {
          FUN_14046c2c0("`fmt::Error` from `SizeLimitedFmtAdapter` was discarded",0x37,&local_41,
                        &DAT_14054f720,&DAT_14054fb90);
                    /* WARNING: Does not return */
          pcVar6 = (code *)invalidInstructionException();
          (*pcVar6)();
        }
        cVar3 = (**(code **)(param_2[1] + 0x18))(*param_2,"{size limit reached}",0x14);
      }
      if (cVar3 != '\0') {
        return 1;
      }
      uVar4 = *param_2;
      pcVar6 = *(code **)(param_2[1] + 0x18);
    }
    else {
      uVar4 = *param_2;
      pcVar6 = *(code **)(param_2[1] + 0x18);
      cVar3 = (*pcVar6)(uVar4,param_1[4],param_1[5]);
      if (cVar3 != '\0') {
        return 1;
      }
    }
    uVar4 = (*pcVar6)(uVar4,param_1[6],param_1[7]);
  }
  return uVar4;
}


