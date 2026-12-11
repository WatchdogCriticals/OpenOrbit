// FUN_14033f1ce @ 14033f1ce size=1031

char * FUN_14033f1ce(char *param_1,LPVOID param_2,longlong *param_3,ulonglong *param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  char cVar4;
  ulonglong uVar5;
  HANDLE hHeap;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  char cVar9;
  char cVar10;
  undefined4 local_140;
  undefined2 local_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined7 uStack_110;
  undefined1 uStack_109;
  undefined7 uStack_108;
  char local_100;
  undefined4 uStack_ff;
  undefined1 uStack_fb;
  undefined2 uStack_fa;
  undefined4 uStack_f8;
  undefined1 uStack_f4;
  undefined4 uStack_f3;
  undefined4 uStack_ef;
  undefined4 uStack_eb;
  undefined4 uStack_e7;
  undefined4 uStack_e3;
  undefined4 local_df;
  undefined4 uStack_db;
  undefined4 uStack_d7;
  undefined4 uStack_d3;
  undefined3 uStack_cf;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined2 local_60;
  longlong local_58;
  longlong local_50;
  undefined1 local_48;
  
  uVar2 = *param_4;
  uVar7 = uVar2 ^ 0x8000000000000000;
  if (4 < uVar7) {
    uVar7 = 1;
  }
  if (uVar7 == 1) {
    uVar7 = param_4[3];
    uVar5 = 1;
    if ((longlong)uVar7 < 0) {
      uVar5 = uVar7 ^ 0x8000000000000000;
    }
    if (uVar5 == 0x11) {
      lVar3 = *param_3;
      if (*(char *)(lVar3 + 0x33d) == '\x01') {
        local_60 = 4;
        local_100 = '\0';
        uStack_ff = 0;
        uStack_fb = 0;
        uStack_fa = 0x8000;
        uStack_f8 = 0x10001;
        FUN_1403007d8(lVar3,&local_100,*(char *)(lVar3 + 0x49) == '\x02');
        *(undefined1 *)(lVar3 + 0x339) = 1;
        cVar4 = '\t';
        cVar9 = '\x1e';
        cVar10 = (char)param_4 + '\x18';
      }
      else {
        uVar5 = param_4[4];
        FUN_14032dad8(&local_100,lVar3);
        if (local_100 == -1) {
          cVar9 = 'C';
          cVar10 = '\b';
          if (*(char *)(lVar3 + 0x32e) != '\0') {
            *(char *)(lVar3 + 0x32e) = *(char *)(lVar3 + 0x32e) + -1;
            if ((char)uVar5 != '\0') {
              if ((char)uVar5 != '\x01') {
                local_60 = 4;
                local_100 = '\0';
                uStack_ff = 0;
                uStack_fb = 0;
                uStack_fa = 0x8000;
                uStack_f8 = 0xd0001;
                FUN_1403007d8(lVar3,&local_100,*(char *)(lVar3 + 0x49) == '\x02');
                *(undefined1 *)(lVar3 + 0x339) = 1;
                cVar4 = '\x03';
                goto LAB_14033f45d;
              }
              if (*(longlong *)(lVar3 + 0x308) == -1) {
                FUN_14032e6ae((longlong)param_2 + 0x40,lVar3);
              }
            }
            FUN_14032e858((longlong)param_2 + 0x40,lVar3);
LAB_14033f4e5:
            *(LPVOID *)(param_1 + 8) = param_2;
            *(undefined ***)(param_1 + 0x10) = &PTR_FUN_140554f90;
            *param_1 = -1;
            if (param_4[3] != 0x800000000000000f) {
              FUN_1403044d2(param_4 + 3);
            }
            if (uVar2 == 0xffffffffffffffff) {
              return param_1;
            }
            FUN_1400011d8(uVar2,param_4[1],1,1);
            return param_1;
          }
          cVar4 = '\t';
        }
        else {
          local_140 = CONCAT13(uStack_fb,uStack_ff._1_3_);
          local_13c = uStack_fa;
          local_138 = CONCAT44(uStack_f3,CONCAT13(uStack_f4,uStack_f8._1_3_));
          uStack_130 = CONCAT44(uStack_eb,uStack_ef);
          local_128 = CONCAT44(uStack_e3,uStack_e7);
          uStack_120 = CONCAT44(uStack_db,local_df);
          local_118 = CONCAT44(uStack_d3,uStack_d7);
          uStack_110 = CONCAT43(uStack_cc,uStack_cf);
          uStack_109 = (undefined1)local_c8;
          uStack_108 = (undefined7)(CONCAT44(uStack_c4,local_c8) >> 8);
          cVar4 = local_100;
          cVar9 = (char)uStack_ff;
          cVar10 = (char)uStack_f8;
        }
      }
LAB_14033f45d:
      *param_1 = cVar4;
      param_1[1] = cVar9;
      *(undefined4 *)(param_1 + 2) = local_140;
      *(undefined2 *)(param_1 + 6) = local_13c;
      param_1[8] = cVar10;
      *(undefined4 *)(param_1 + 9) = (undefined4)local_138;
      *(undefined4 *)(param_1 + 0xd) = local_138._4_4_;
      *(undefined4 *)(param_1 + 0x11) = (undefined4)uStack_130;
      *(undefined4 *)(param_1 + 0x15) = uStack_130._4_4_;
      *(undefined8 *)(param_1 + 0x19) = local_128;
      *(undefined8 *)(param_1 + 0x21) = uStack_120;
      *(undefined8 *)(param_1 + 0x29) = local_118;
      *(ulonglong *)(param_1 + 0x31) = CONCAT17(uStack_109,uStack_110);
      *(ulonglong *)(param_1 + 0x38) = CONCAT71(uStack_108,uStack_109);
    }
    else {
      if (uVar5 != 0xf) goto LAB_14033f32f;
      puVar1 = param_4 + 4;
      lVar3 = *param_3;
      local_50 = 0;
      if (*(longlong *)(lVar3 + 0x2f0) != -1) {
        local_50 = lVar3 + 0x2f0;
      }
      local_48 = *(undefined1 *)(lVar3 + 0x33d);
      local_58 = lVar3 + 0xc0;
      iVar6 = *(int *)(lVar3 + 0x330) + 1;
      iVar8 = -1;
      if (iVar6 != 0) {
        iVar8 = iVar6;
      }
      *(int *)(lVar3 + 0x330) = iVar8;
      FUN_14033fbf4(&local_100,param_2,&local_58,puVar1);
      if (local_100 == -1) {
        FUN_140304946(puVar1);
        goto LAB_14033f4e5;
      }
      *(uint *)(param_1 + 0x30) = CONCAT31(uStack_cf,uStack_d3._3_1_);
      *(undefined4 *)(param_1 + 0x34) = uStack_cc;
      *(undefined4 *)(param_1 + 0x38) = local_c8;
      *(undefined4 *)(param_1 + 0x3c) = uStack_c4;
      *(undefined4 *)(param_1 + 0x21) = local_df;
      *(undefined4 *)(param_1 + 0x25) = uStack_db;
      *(undefined4 *)(param_1 + 0x29) = uStack_d7;
      *(undefined4 *)(param_1 + 0x2d) = uStack_d3;
      *(undefined4 *)(param_1 + 0x11) = uStack_ef;
      *(undefined4 *)(param_1 + 0x15) = uStack_eb;
      *(undefined4 *)(param_1 + 0x19) = uStack_e7;
      *(undefined4 *)(param_1 + 0x1d) = uStack_e3;
      *(undefined4 *)(param_1 + 1) = uStack_ff;
      *(uint *)(param_1 + 5) = CONCAT13((char)uStack_f8,CONCAT21(uStack_fa,uStack_fb));
      *(uint *)(param_1 + 9) = CONCAT13(uStack_f4,uStack_f8._1_3_);
      *(undefined4 *)(param_1 + 0xd) = uStack_f3;
      *param_1 = local_100;
      FUN_140304946(puVar1);
    }
    if (uVar7 != 0x800000000000000f) {
      FUN_1403044d2(param_4 + 3);
    }
    if (uVar2 != 0xffffffffffffffff) {
      FUN_1400011d8(uVar2,param_4[1],1,1);
    }
  }
  else {
    if (uVar7 == 4) {
      lVar3 = *param_3;
      *(undefined1 *)(lVar3 + 0x32e) = 0x20;
      FUN_140304445(&local_100,param_4 + 1);
      FUN_140300d7b(lVar3 + 0x50,&local_100);
      *(LPVOID *)(param_1 + 8) = param_2;
      *(undefined ***)(param_1 + 0x10) = &PTR_FUN_140554f90;
      *param_1 = -1;
      return param_1;
    }
LAB_14033f32f:
    FUN_14032d560(param_1,param_4,&DAT_140554980,2,&DAT_1405550e0,2);
    FUN_140300b17(param_4);
  }
  FUN_14033f15e(param_2);
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_2);
  return param_1;
}


