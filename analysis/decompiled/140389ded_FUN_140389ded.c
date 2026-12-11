// FUN_140389ded @ 140389ded size=582

void FUN_140389ded(undefined8 *param_1,BYTE *param_2,ushort param_3,UINT param_4,HKL param_5)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined **ppuVar6;
  WCHAR local_98 [8];
  byte *local_88;
  byte *local_80;
  byte *local_78;
  longlong local_70;
  longlong local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48 [32];
  
  local_98[0] = L'\0';
  local_98[1] = L'\0';
  local_98[2] = L'\0';
  local_98[3] = L'\0';
  local_98[4] = L'\0';
  local_98[5] = L'\0';
  local_98[6] = L'\0';
  local_98[7] = L'\0';
  uVar3 = ToUnicodeEx((uint)param_3,param_4,param_2,local_98,8,0,param_5);
  if ((int)uVar3 < 0) {
    uVar3 = ToUnicodeEx((uint)param_3,param_4,param_2,local_98,8,0,param_5);
    if (0 < (int)uVar3) {
      if (8 < uVar3) {
        ppuVar6 = &PTR_s____cargo_registry_src_index_crat_14055d620;
        goto LAB_14038a021;
      }
      FUN_140001b40(local_48,local_98,uVar3);
      FUN_1400019e0(&local_88,local_48);
      if (local_88 == (byte *)0xffffffffffffffff) {
        if (local_70 != 0) {
          bVar1 = *local_78;
          uVar3 = (uint)bVar1;
          if ((char)bVar1 < '\0') {
            uVar5 = bVar1 & 0x1f;
            if (bVar1 < 0xe0) {
              uVar3 = uVar5 << 6 | local_78[1] & 0x3f;
            }
            else {
              uVar3 = local_78[2] & 0x3f | (local_78[1] & 0x3f) << 6;
              if (bVar1 < 0xf0) {
                uVar3 = uVar3 | uVar5 << 0xc;
              }
              else {
                uVar3 = local_78[3] & 0x3f | uVar3 << 6 | (bVar1 & 7) << 0x12;
              }
            }
          }
          *(uint *)(param_1 + 1) = uVar3;
          *param_1 = 0x8000000000000000;
          FUN_1400011d8(local_80,local_78,1,1);
          return;
        }
        local_88 = local_80;
        local_80 = local_78;
      }
      FUN_1400011d8(local_88,local_80,1,1);
    }
    *(undefined4 *)(param_1 + 1) = 0xffffffff;
    uVar4 = 0x8000000000000000;
  }
  else {
    if (uVar3 != 0) {
      if (8 < uVar3) {
        ppuVar6 = &PTR_s____cargo_registry_src_index_crat_14055d608;
LAB_14038a021:
        FUN_14046c060(0,uVar3,8,ppuVar6);
                    /* WARNING: Does not return */
        pcVar2 = (code *)invalidInstructionException();
        (*pcVar2)();
      }
      FUN_140001b40(local_48,local_98,uVar3);
      FUN_1400019e0(&local_68,local_48);
      if (local_68 == -1) {
        *param_1 = local_60;
        param_1[1] = local_58;
        param_1[2] = uStack_50;
        return;
      }
      FUN_1400011d8(local_68,local_60,1,1);
    }
    uVar4 = 0x8000000000000001;
  }
  *param_1 = uVar4;
  return;
}


