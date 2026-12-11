// FUN_14022d953 @ 14022d953 size=434

void FUN_14022d953(undefined4 *param_1,undefined8 param_2,ulonglong param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong *local_80;
  code *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  uint uStack_58;
  undefined4 uStack_54;
  ulonglong local_50 [2];
  
  local_50[1] = 0xfffffffffffffffe;
  uVar1 = param_4[1];
  uVar2 = param_4[2];
  if (param_3 == 0) {
    lVar4 = 1;
  }
  else {
    lVar4 = FUN_140361f10(0,param_3);
    if (lVar4 == 0) {
      FUN_14046a627(1,param_3);
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    FUN_140469a10(lVar4,param_2,param_3);
  }
  uStack_58 = uStack_58 & 0xffffff00;
  local_70 = param_3;
  uStack_68 = lVar4;
  local_60 = param_3;
  lVar5 = FUN_140366de0(lVar4,param_3);
  if (lVar5 != 0) {
    uVar6 = param_3;
    lVar5 = FUN_140367780(lVar4);
    if ((lVar5 != 0) && (uVar6 <= param_3)) {
      local_50[0] = uVar6;
      if (uVar6 < param_3 && uVar6 != 0) {
        if (*(char *)(lVar4 + uVar6) == -0x13) {
          if (param_3 <= uVar6 + 1) {
            FUN_14046c139(uVar6 + 1,param_3,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a280);
LAB_14022db03:
                    /* WARNING: Does not return */
            pcVar3 = (code *)invalidInstructionException();
            (*pcVar3)();
          }
          if ((((2 < uVar6) && (0x9f < *(byte *)(lVar4 + 1 + uVar6))) &&
              (*(char *)(lVar4 + -3 + uVar6) == -0x13)) && (0x9f < *(byte *)(lVar4 + -2 + uVar6))) {
            local_80 = local_50;
            local_78 = FUN_140021740;
            FUN_14046bfb0(&DAT_14055aa6c,&local_80,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a280
                         );
            goto LAB_14022db03;
          }
        }
        else if (*(char *)(lVar4 + uVar6) < -0x40) {
          local_80 = local_50;
          local_78 = FUN_140021740;
          FUN_14046bfb0(&DAT_14055aa41,&local_80,&PTR_s__rustc_0ef1bc386059596dada8fb65b_14055a280);
          goto LAB_14022db03;
        }
      }
      local_60 = uVar6;
    }
  }
  FUN_1403678a0(&local_70,uVar1,uVar2);
  param_1[4] = (undefined4)local_60;
  param_1[5] = local_60._4_4_;
  param_1[6] = uStack_58;
  param_1[7] = uStack_54;
  *param_1 = (undefined4)local_70;
  param_1[1] = local_70._4_4_;
  param_1[2] = (undefined4)uStack_68;
  param_1[3] = uStack_68._4_4_;
  FUN_1400011d8(*param_4,uVar1,1,1);
  return;
}


