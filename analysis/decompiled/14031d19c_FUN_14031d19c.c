// FUN_14031d19c @ 14031d19c size=472

void FUN_14031d19c(undefined8 *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong local_90;
  ulonglong local_88;
  ulonglong local_80;
  longlong local_78;
  longlong lStack_70;
  longlong local_68;
  longlong local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  local_78 = 0;
  lStack_70 = 8;
  local_68 = 0;
  uVar7 = param_2;
  FUN_140318cf0(&local_90,&DAT_140551cd0);
  if ((local_90 & 0xff) == 0xff) {
    uVar4 = FUN_140312e79(param_2);
    if (uVar4 != 0) {
      local_80 = 0;
      if (local_88 != 0) {
        lVar8 = 8;
        lVar6 = 0;
        lVar5 = 0;
        local_90 = uVar4;
        do {
          FUN_14031a58b(&local_60,&local_90);
          lVar2 = local_60;
          if (local_60 == -1) {
            param_1[3] = local_48;
            *(undefined4 *)(param_1 + 1) = local_58;
            *(undefined4 *)((longlong)param_1 + 0xc) = uStack_54;
            *(undefined4 *)(param_1 + 2) = uStack_50;
            *(undefined4 *)((longlong)param_1 + 0x14) = uStack_4c;
            *param_1 = 1;
            lVar8 = local_78;
            lVar5 = lStack_70;
            goto LAB_14031d231;
          }
          if (local_60 == -2) break;
          if (lVar6 == local_78) {
            FUN_140023bcf(&local_78);
            lVar8 = lStack_70;
          }
          *(longlong *)(lVar8 + lVar5) = lVar2;
          *(undefined8 *)(lVar8 + 0x18 + lVar5) = local_48;
          puVar1 = (undefined4 *)(lVar8 + 8 + lVar5);
          *puVar1 = local_58;
          puVar1[1] = uStack_54;
          puVar1[2] = uStack_50;
          puVar1[3] = uStack_4c;
          lVar6 = lVar6 + 1;
          lVar5 = lVar5 + 0x20;
          local_68 = lVar6;
        } while (local_80 < local_88);
      }
      param_1[3] = local_68;
      param_1[1] = local_78;
      param_1[2] = lStack_70;
      *param_1 = 0;
      return;
    }
    uVar3 = 0xb;
    uVar4 = 0;
  }
  else {
    uVar3 = (local_90 >> 8 & 0xffffffff) << 8 | local_90 & 0xffffff0000000000 | local_90 & 0xff;
    uVar4 = local_80;
    uVar7 = local_88;
  }
  param_1[1] = uVar3;
  param_1[2] = uVar7;
  param_1[3] = uVar4;
  *param_1 = 1;
  lVar6 = 0;
  lVar8 = 0;
  lVar5 = 8;
LAB_14031d231:
  FUN_1400c6ae2(lVar5,lVar6);
  FUN_1400011d8(lVar8,lVar5,8,0x20);
  return;
}


