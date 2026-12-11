// FUN_140317787 @ 140317787 size=893

void FUN_140317787(ulonglong *param_1,undefined8 param_2)

{
  byte bVar1;
  bool bVar2;
  ulonglong uVar3;
  byte *pbVar4;
  undefined *puVar5;
  undefined *puVar6;
  longlong lVar7;
  undefined *puVar8;
  uint unaff_EBP;
  uint unaff_R12D;
  undefined *unaff_R13;
  undefined *puVar9;
  ulonglong uVar10;
  ulonglong local_78;
  undefined *local_70;
  undefined *local_68;
  ulonglong local_60;
  undefined *local_58;
  undefined *local_50;
  undefined *local_48;
  
  local_58 = (undefined *)0x0;
  local_50 = (undefined *)0x1;
  local_48 = (undefined *)0x0;
  FUN_140318cf0(&local_78,&DAT_140551cb0,param_2);
  if ((local_78 & 0xff) == 0xff) {
    puVar8 = local_70;
    uVar10 = FUN_140312e79(param_2);
    if (uVar10 != 0) {
      local_68 = (undefined *)0x0;
      local_78 = uVar10;
      local_70 = puVar8;
      if (puVar8 == (undefined *)0x0) {
        unaff_R13 = (undefined *)0x1;
        puVar8 = (undefined *)0x0;
        puVar9 = (undefined *)0x0;
      }
      else {
        puVar9 = (undefined *)0x1;
        puVar8 = (undefined *)0x0;
        do {
          lVar7 = 1;
          pbVar4 = (byte *)FUN_140312e79(&local_78);
          if ((pbVar4 == (byte *)0x0) || (lVar7 != 1)) {
            unaff_R13 = &DAT_14055578d;
            puVar8 = (undefined *)0x15;
            puVar9 = (undefined *)0xc;
            uVar10 = 0;
            puVar5 = local_58;
            puVar6 = local_50;
            goto LAB_140317822;
          }
          bVar1 = *pbVar4;
          unaff_EBP = (uint)bVar1;
          unaff_R12D = 10;
          if (bVar1 < 0x14) {
            switch(bVar1) {
            case 1:
              unaff_R12D = 0;
              break;
            case 2:
              unaff_R12D = 1;
              break;
            case 3:
              unaff_R12D = 2;
              break;
            case 4:
              unaff_R12D = 3;
              break;
            case 5:
              unaff_R12D = 4;
              break;
            case 6:
              unaff_R12D = 5;
            }
          }
          else if (bVar1 < 0x41) {
            if (bVar1 == 0x14) {
              unaff_R12D = 6;
            }
            else if (bVar1 == 0x40) {
              unaff_R12D = 7;
            }
          }
          else if (bVar1 == 0x41) {
            unaff_R12D = 8;
          }
          else if (bVar1 == 0x42) {
            unaff_R12D = 9;
          }
          if (puVar8 == local_58) {
            FUN_14031d7d2(&local_58);
            puVar9 = local_50;
          }
          puVar9[(longlong)puVar8 * 2] = (char)unaff_R12D;
          puVar9[(longlong)puVar8 * 2 + 1] = bVar1;
          puVar8 = puVar8 + 1;
          local_48 = puVar8;
        } while (local_68 < local_70);
        unaff_R13 = local_50;
        puVar9 = local_58;
      }
      unaff_R12D = (uint)((ulonglong)puVar9 >> 8) & 0xffffff;
      unaff_EBP = (uint)((ulonglong)puVar9 >> 0x10) & 0xffff;
      uVar10 = (ulonglong)puVar9 & 0xffffffffff000000;
      bVar2 = false;
      goto LAB_140317835;
    }
    puVar9 = (undefined *)0xb;
    puVar8 = (undefined *)0x0;
  }
  else {
    puVar9 = (undefined *)
             ((local_78 >> 8 & 0xffffffff) << 8 | local_78 & 0xffffff0000000000 | local_78 & 0xff);
    puVar8 = local_68;
    unaff_R13 = local_70;
  }
  unaff_R12D = (uint)((ulonglong)puVar9 >> 8) & 0xffffff;
  unaff_EBP = (uint)((ulonglong)puVar9 >> 0x10) & 0xffff;
  uVar10 = (ulonglong)puVar9 & 0xffffffffff000000;
  puVar5 = (undefined *)0x0;
  puVar6 = (undefined *)0x1;
LAB_140317822:
  FUN_1400011d8(puVar5,puVar6,1,2);
  bVar2 = true;
LAB_140317835:
  uVar10 = (ulonglong)puVar9 & 0xff | (ulonglong)((unaff_R12D & 0xff) << 8) |
           (unaff_EBP & 0xff) << 0x10 | uVar10;
  if (bVar2) {
    param_1[1] = uVar10;
    param_1[2] = (ulonglong)unaff_R13;
    param_1[3] = (ulonglong)puVar8;
    *param_1 = 0xffffffffffffffff;
    return;
  }
  FUN_1403182c3(&local_78,param_2);
  uVar3 = local_60;
  puVar5 = local_68;
  puVar9 = local_70;
  if ((int)local_78 == 1) {
    param_1[1] = (ulonglong)local_70;
    param_1[2] = (ulonglong)local_68;
    param_1[3] = local_60;
    *param_1 = 0xffffffffffffffff;
  }
  else {
    FUN_14031864d(&local_78,param_2);
    puVar6 = local_68;
    if ((int)local_78 == 1) {
      param_1[1] = (ulonglong)local_70;
      param_1[2] = (ulonglong)local_68;
      param_1[3] = local_60;
      *param_1 = 0xffffffffffffffff;
    }
    else {
      if (uVar3 != 0) {
        *param_1 = uVar10;
        param_1[1] = (ulonglong)unaff_R13;
        param_1[2] = (ulonglong)puVar8;
        param_1[3] = (ulonglong)puVar9;
        param_1[4] = (ulonglong)puVar5;
        param_1[5] = uVar3;
        param_1[6] = (ulonglong)local_70;
        param_1[7] = (ulonglong)local_68;
        param_1[8] = local_60;
        return;
      }
      *(undefined1 *)(param_1 + 1) = 0xe;
      *param_1 = 0xffffffffffffffff;
      FUN_140001290(local_68);
      FUN_1400011d8(local_70,puVar6,8,0x18);
    }
    FUN_1400011d8(puVar9,puVar5,2,4);
  }
  FUN_1400011d8(uVar10,unaff_R13,1,2);
  return;
}


