// FUN_14004393b @ 14004393b size=779

void FUN_14004393b(undefined8 *param_1,undefined8 param_2,undefined4 *param_3,undefined4 param_4)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 ****ppppuVar3;
  char cVar4;
  undefined8 ***pppuVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined8 ****ppppuVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 ***pppuVar13;
  undefined1 local_1ac [12];
  longlong local_1a0;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 ****local_170;
  undefined8 *local_168;
  undefined8 ***local_160;
  code *local_158;
  undefined8 ****local_148;
  code *local_140;
  longlong *local_138;
  code *local_130;
  undefined1 *local_128;
  code *local_120;
  undefined1 local_118 [136];
  longlong local_90;
  longlong local_88;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 ***local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  undefined4 local_48;
  
  FUN_140469a10(local_118,param_2,0xa0);
  local_78 = *param_3;
  uStack_74 = param_3[1];
  uStack_70 = (undefined4)*(longlong *)(param_3 + 2);
  uStack_6c = param_3[3];
  lVar2 = *(longlong *)(param_3 + 2);
  local_68 = *(undefined8 ****)(param_3 + 4);
  local_60 = 0;
  local_58 = 4;
  local_50 = 0;
  local_48 = param_4;
  if (local_88 == 0) {
    FUN_14046c139(0,0,&PTR_s____cargo_registry_src_index_crat_1404dd418);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  pppuVar5 = (undefined8 ***)(*(ulonglong *)(local_90 + 0x38) >> 6);
  if (pppuVar5 < local_68) {
    local_68 = pppuVar5;
  }
  pppuVar5 = local_68;
  local_188 = 0;
  uStack_180 = 0;
  local_198 = 0x40576b30;
  uStack_194 = 1;
  uStack_190 = 0;
  uStack_18c = 0;
  if (local_68 == (undefined8 ***)0x0) {
    local_50 = 0;
    puVar7 = &DAT_140576b30;
    uVar6 = 0;
  }
  else {
    lVar11 = (longlong)local_68 * 4;
    lVar9 = 0;
    lVar12 = lVar11;
    local_1ac._4_8_ = param_1;
    do {
      local_1ac._0_4_ = *(uint *)(lVar2 + lVar9 * 4);
      pppuVar13 = (undefined8 ***)(ulonglong)(uint)local_1ac._0_4_;
      local_1a0 = lVar9;
      if (pppuVar13 < (undefined8 ***)0xfffffffb) {
        if (pppuVar5 <= pppuVar13) {
          local_148 = &local_170;
          local_140 = FUN_140021740;
          local_138 = &local_1a0;
          local_130 = FUN_140021740;
          local_128 = local_1ac;
          local_120 = FUN_140016d90;
          local_170 = (undefined8 ****)pppuVar5;
          FUN_140004220(&local_160,&DAT_1404dd469);
          ppppuVar8 = &local_148;
          local_170 = &local_160;
LAB_140043bc6:
          ppppuVar3 = local_170;
          local_168 = &DAT_1400058a5;
          FUN_140004220(ppppuVar8,&DAT_1404dd451,&local_170);
          FUN_1400011d8(*ppppuVar3,ppppuVar3[1],1,1);
          uVar6 = FUN_140362c40(0x15,ppppuVar8);
          FUN_14004350e(CONCAT44(uStack_194,local_198),CONCAT44(uStack_18c,uStack_190));
          *(undefined8 *)(local_1ac._4_8_ + 8) = uVar6;
          *(undefined8 *)local_1ac._4_8_ = 0xffffffffffffffff;
          FUN_140044370(local_118);
          return;
        }
        cVar4 = FUN_140043c9f(&local_198,local_1ac._0_4_);
        if (cVar4 != '\0') {
          local_160 = (undefined8 ***)local_1ac;
          local_158 = FUN_140016d90;
          FUN_140004220(&local_148,&DAT_1404dd430);
          ppppuVar8 = &local_160;
          local_170 = &local_148;
          goto LAB_140043bc6;
        }
        FUN_140043d67(&local_198,pppuVar13);
      }
      lVar9 = lVar9 + 1;
      lVar12 = lVar12 + -4;
    } while (lVar12 != 0);
    local_50 = 0;
    lVar12 = 4;
    lVar9 = 0;
    lVar10 = 0;
    do {
      if (*(int *)(lVar2 + lVar9 * 4) == -1) {
        if (lVar10 == local_60) {
          FUN_140042d91(&local_60);
          lVar12 = local_58;
        }
        *(int *)(lVar12 + lVar10 * 4) = (int)lVar9;
        lVar10 = lVar10 + 1;
        local_50 = lVar10;
      }
      lVar9 = lVar9 + 1;
      lVar11 = lVar11 + -4;
    } while (lVar11 != 0);
    puVar7 = (undefined1 *)CONCAT44(uStack_194,local_198);
    uVar6 = CONCAT44(uStack_18c,uStack_190);
    param_1 = (undefined8 *)local_1ac._4_8_;
  }
  FUN_14004350e(puVar7,uVar6);
  FUN_140469a10(param_1,local_118,0xd8);
  return;
}


