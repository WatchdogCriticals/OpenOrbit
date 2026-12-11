// FUN_140366de0 @ 140366de0 size=285

undefined8 FUN_140366de0(char *param_1,ulonglong param_2)

{
  code *pcVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  char *pcVar6;
  longlong lVar7;
  char *local_90;
  ulonglong local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  longlong local_60;
  undefined2 local_58;
  undefined1 local_56;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  longlong local_30;
  
  FUN_14035f660(&local_50,param_1,param_2);
  uVar3 = param_2;
  pcVar6 = param_1;
  if ((byte)local_50 < 6) {
    lVar2 = CONCAT44(uStack_3c,local_40);
    switch((byte)local_50) {
    default:
      uVar5 = lVar2 + 4;
      break;
    case 1:
      lVar7 = local_30 + 1;
      if (local_30 == 0) {
        lVar7 = 0;
      }
      uVar5 = lVar2 + lVar7 + 8;
      break;
    case 2:
      uVar5 = 6;
      break;
    case 4:
      lVar7 = local_30 + 1;
      if (local_30 == 0) {
        lVar7 = 0;
      }
      uVar5 = lVar2 + lVar7 + 2;
      break;
    case 5:
      uVar5 = 2;
    }
    uVar3 = param_2 - uVar5;
    if (param_2 < uVar5) {
      FUN_14046c060(uVar5,param_2,param_2,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055ad08);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    pcVar6 = param_1 + uVar5;
  }
  if (uVar3 == 0) {
    local_56 = false;
  }
  else {
    local_56 = *pcVar6 == '/' || *pcVar6 == '\\';
  }
  local_80 = local_50;
  uStack_7c = uStack_4c;
  uStack_78 = uStack_48;
  uStack_74 = uStack_44;
  local_70 = local_40;
  uStack_6c = uStack_3c;
  uStack_68 = uStack_38;
  uStack_64 = uStack_34;
  local_60 = local_30;
  local_58 = 0x200;
  local_90 = param_1;
  local_88 = param_2;
  FUN_140366430(&local_50,&local_90);
  if ((byte)local_50 == -1) {
    uVar4 = 0;
  }
  else if ((byte)local_50 == '\t') {
    uVar4 = CONCAT44(uStack_44,uStack_48);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


