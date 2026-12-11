// FUN_14025911a @ 14025911a size=367

void FUN_14025911a(undefined8 *param_1,char *param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  ulonglong local_190;
  undefined8 uStack_188;
  longlong local_180;
  undefined8 local_178;
  ulonglong local_170;
  undefined8 local_168;
  longlong local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  longlong local_130;
  undefined8 local_128;
  
  cVar1 = *param_2;
  if (cVar1 == '\0') {
    *param_1 = 0xfffffffffffffffd;
    return;
  }
  if (cVar1 == '\x03') {
    local_190 = *(ulonglong *)(param_2 + 0x10);
    uStack_188 = *(undefined8 *)(param_2 + 0x18);
    local_180 = 0;
LAB_1402591db:
    FUN_140259289(&local_130);
  }
  else {
    if (cVar1 != '\x05') {
      FUN_14047d421(&local_130);
      local_128 = FUN_14047d48c(&local_130,&PTR_s_string_or_map_1404f04c0,&DAT_1405669e0);
      goto LAB_1402591fb;
    }
    local_180 = *(longlong *)(param_2 + 8);
    local_178 = *(undefined8 *)(param_2 + 0x10);
    local_190 = (ulonglong)(local_180 != 0);
    local_150 = 0;
    if (local_180 != 0) {
      local_150 = *(undefined8 *)(param_2 + 0x18);
    }
    uVar4 = 0;
    uStack_188 = 0;
    local_168 = 0;
    local_170 = local_190;
    local_160 = local_180;
    local_158 = local_178;
    lVar2 = FUN_14035068d();
    if ((lVar2 != 0) && (lVar3 = FUN_14035068d(&local_190), lVar3 == 0)) {
      local_148 = *(undefined4 *)(lVar2 + 8);
      uStack_144 = *(undefined4 *)(lVar2 + 0xc);
      uStack_140 = *(undefined4 *)(lVar2 + 0x10);
      uStack_13c = *(undefined4 *)(lVar2 + 0x14);
      local_138 = uVar4;
      goto LAB_1402591db;
    }
    local_130 = CONCAT71(local_130._1_7_,0xb);
    local_128 = FUN_14047ddfa(&local_130,&PTR_s_map_with_a_single_key_1404f0480,&DAT_1405669e0);
    local_130 = -3;
  }
  if (local_130 != -3) {
    FUN_140469a10(param_1,&local_130,0x118);
    return;
  }
LAB_1402591fb:
  param_1[1] = local_128;
  *param_1 = 0xfffffffffffffffc;
  return;
}


