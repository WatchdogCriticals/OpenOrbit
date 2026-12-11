// FUN_14032bc09 @ 14032bc09 size=612

void FUN_14032bc09(undefined8 param_1,undefined8 param_2,undefined2 param_3,undefined2 param_4)

{
  char cVar1;
  code *pcVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 unaff_R12;
  ulonglong uVar10;
  char local_148;
  undefined4 uStack_147;
  undefined4 uStack_143;
  undefined4 uStack_13f;
  undefined3 uStack_13b;
  undefined1 uStack_138;
  undefined3 uStack_137;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  undefined8 local_120;
  uint local_118;
  undefined4 uStack_114;
  longlong local_110;
  ulonglong local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  
  FUN_140193de0(&local_118,param_1);
  lVar4 = local_110;
  uVar5 = (undefined1)local_108;
  if (local_118 == 1) {
    FUN_1400246e3(local_110,local_108 & 0xff);
    FUN_14046c1e0(&PTR_s____cargo_registry_src_index_crat_140554038);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  uVar10 = CONCAT71((int7)((ulonglong)unaff_R12 >> 8),(undefined1)local_108);
  FUN_14030f59d(&local_118,local_110 + 0x28,param_2);
  lVar8 = local_110;
  uVar3 = local_118;
  if ((char)local_118 == '\x02') {
    *(undefined2 *)(local_110 + -8) = param_3;
    *(undefined2 *)(local_110 + -6) = param_4;
  }
  else {
    local_120 = local_f8;
    local_128 = local_f0;
    if ((char)local_118 == '\x01') {
      local_118 = local_118 & 0xffffff00;
      uVar6 = 1;
    }
    else {
      if (local_110 == -1) {
        uStack_143._3_1_ = (undefined1)local_108;
        uStack_13f = (undefined4)(local_108 >> 8);
        uStack_13b = (undefined3)(local_108 >> 0x28);
        uStack_138 = (undefined1)local_100;
        uStack_137 = (undefined3)((ulonglong)local_100 >> 8);
        uStack_134 = (undefined4)((ulonglong)local_100 >> 0x20);
        local_148 = -1;
        uStack_147 = 0xffffffff;
        uStack_143 = CONCAT13(uStack_143._3_1_,0xffffff);
      }
      else {
        FUN_140004610(&local_148,local_108,local_100);
      }
      local_100 = CONCAT44(uStack_134,CONCAT31(uStack_137,uStack_138));
      local_110 = CONCAT35((undefined3)uStack_143,CONCAT41(uStack_147,local_148));
      local_108 = CONCAT35(uStack_13b,CONCAT41(uStack_13f,uStack_143._3_1_));
      uVar6 = 0;
    }
    local_118 = CONCAT31(local_118._1_3_,uVar6);
    FUN_14032ca23(lVar4 + 8);
    FUN_14032ca81(&local_f8);
    local_118 = uVar3;
    lVar7 = FUN_14032cad4(local_120,local_128,&local_118);
    *(undefined2 *)(lVar7 + -8) = param_3;
    *(undefined2 *)(lVar7 + -6) = param_4;
    uVar10 = CONCAT71((int7)((ulonglong)lVar8 >> 8),uVar5);
    if (*(ulonglong *)(lVar4 + 0x58) < *(ulonglong *)(lVar4 + 0x20)) {
      lVar8 = *(longlong *)(lVar4 + 0x18);
      uVar9 = 0;
      if (*(ulonglong *)(lVar4 + 8) <= lVar8 + 1U) {
        uVar9 = *(ulonglong *)(lVar4 + 8);
      }
      *(ulonglong *)(lVar4 + 0x18) = (lVar8 - uVar9) + 1;
      *(ulonglong *)(lVar4 + 0x20) = *(ulonglong *)(lVar4 + 0x20) - 1;
      cVar1 = *(char *)(*(longlong *)(lVar4 + 0x10) + lVar8 * 0x20);
      if (cVar1 != '\x02') {
        lVar8 = *(longlong *)(lVar4 + 0x10) + lVar8 * 0x20;
        uStack_147 = *(undefined4 *)(lVar8 + 1);
        uStack_143 = *(undefined4 *)(lVar8 + 5);
        uStack_13f = *(undefined4 *)(lVar8 + 9);
        uStack_134 = *(undefined4 *)(lVar8 + 0x14);
        uStack_130 = *(undefined4 *)(lVar8 + 0x18);
        uStack_12c = *(undefined4 *)(lVar8 + 0x1c);
        uStack_13b = (undefined3)*(undefined4 *)(lVar8 + 0xd);
        uStack_138 = (undefined1)*(undefined4 *)(lVar8 + 0x10);
        uStack_137 = (undefined3)((uint)*(undefined4 *)(lVar8 + 0x10) >> 8);
        local_148 = cVar1;
        FUN_140305fde(&local_118,lVar4 + 0x28);
        if (CONCAT44(uStack_114,local_118) != -1) {
          FUN_14030a782(&local_118);
        }
        if ((cVar1 == '\0') &&
           (lVar8 = CONCAT35(uStack_13b,CONCAT41(uStack_13f,uStack_143._3_1_)), lVar8 != -1)) {
          FUN_1400011d8(lVar8,CONCAT44(uStack_134,CONCAT31(uStack_137,uStack_138)),1,1);
        }
      }
    }
  }
  FUN_1400246e3(lVar4,uVar10 & 0xffffffff);
  return;
}


