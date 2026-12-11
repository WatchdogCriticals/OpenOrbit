// FUN_14031c5f4 @ 14031c5f4 size=507

void FUN_14031c5f4(undefined8 *param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong local_b0;
  longlong lStack_a8;
  longlong local_a0;
  byte local_98;
  uint local_97;
  uint3 local_93;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  longlong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_b0 = 0;
  lStack_a8 = 8;
  local_a0 = 0;
  uVar7 = param_2;
  FUN_140318cf0(&local_98,&DAT_140551d00);
  if ((ulonglong)local_98 == 0xff) {
    uVar2 = CONCAT44(uStack_8c,local_90);
    lVar3 = FUN_140312e79(param_2);
    if (lVar3 != 0) {
      local_48 = 0;
      if (uVar2 != 0) {
        lVar8 = 8;
        lVar6 = 0;
        lVar5 = 0;
        local_58 = lVar3;
        local_50 = uVar2;
        do {
          FUN_14031b705(&local_98,&local_58);
          local_78 = local_90;
          uStack_74 = uStack_8c;
          uStack_70 = uStack_88;
          uStack_6c = uStack_84;
          local_68 = local_80;
          if (local_98 != 0) {
            param_1[3] = local_80;
            *(undefined4 *)(param_1 + 1) = local_90;
            *(undefined4 *)((longlong)param_1 + 0xc) = uStack_8c;
            *(undefined4 *)(param_1 + 2) = uStack_88;
            *(undefined4 *)((longlong)param_1 + 0x14) = uStack_84;
            *param_1 = 1;
            lVar3 = local_b0;
            lVar8 = lStack_a8;
            goto LAB_14031c68c;
          }
          if (lVar6 == local_b0) {
            FUN_140300f0c(&local_b0);
            lVar8 = lStack_a8;
          }
          *(undefined8 *)(lVar8 + 0x10 + lVar5) = local_68;
          puVar1 = (undefined4 *)(lVar8 + lVar5);
          *puVar1 = local_78;
          puVar1[1] = uStack_74;
          puVar1[2] = uStack_70;
          puVar1[3] = uStack_6c;
          lVar6 = lVar6 + 1;
          lVar5 = lVar5 + 0x18;
          local_a0 = lVar6;
        } while (local_48 < local_50);
      }
      param_1[3] = local_a0;
      param_1[1] = local_b0;
      param_1[2] = lStack_a8;
      *param_1 = 0;
      return;
    }
    uVar2 = 0xb;
    uVar4 = 0;
  }
  else {
    uVar7 = CONCAT44(uStack_8c,local_90);
    uVar4 = CONCAT44(uStack_84,uStack_88);
    uVar2 = (ulonglong)local_97 << 8 | (ulonglong)local_93 << 0x28 | (ulonglong)local_98;
  }
  param_1[1] = uVar2;
  param_1[2] = uVar7;
  param_1[3] = uVar4;
  *param_1 = 1;
  lVar6 = 0;
  lVar3 = 0;
  lVar8 = 8;
LAB_14031c68c:
  FUN_140001290(lVar8,lVar6);
  FUN_1400011d8(lVar3,lVar8,8,0x18);
  return;
}


