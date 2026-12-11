// FUN_1403609d0 @ 1403609d0 size=302

bool FUN_1403609d0(longlong *param_1,uint param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  undefined1 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined1 uVar9;
  uint local_44 [3];
  
  local_44[1] = 0xfffffffe;
  local_44[2] = 0xffffffff;
  uVar5 = (undefined1)param_2;
  if (param_2 < 0x80) {
    local_44[0] = param_2 & 0xff;
    uVar8 = 1;
  }
  else {
    uVar3 = (undefined1)(param_2 >> 6);
    if (param_2 < 0x800) {
      local_44[0] = (uint)(CONCAT11(uVar5,uVar3) & 0x3fff | 0x80c0);
      uVar8 = 2;
    }
    else {
      uVar9 = (undefined1)(param_2 >> 0xc);
      if (param_2 < 0x10000) {
        local_44[0] = (uint)(CONCAT12(uVar5,CONCAT11(uVar3,uVar9)) & 0x3f3fff | 0x8080e0);
        uVar8 = 3;
      }
      else {
        local_44[0] = CONCAT13(uVar5,CONCAT12(uVar3,CONCAT11(uVar9,(char)(param_2 >> 0x12)))) &
                      0x3f3f3fff | 0x808080f0;
        uVar8 = 4;
      }
    }
  }
  plVar1 = (longlong *)*param_1;
  uVar6 = plVar1[1];
  uVar2 = plVar1[2];
  uVar4 = uVar6;
  if (uVar2 < uVar6) {
    uVar4 = uVar2;
  }
  uVar6 = uVar6 - uVar4;
  uVar7 = uVar6;
  if (uVar8 < uVar6) {
    uVar7 = uVar8;
  }
  FUN_140469a10(uVar4 + *plVar1,local_44,uVar7);
  plVar1[2] = uVar7 + uVar2;
  if (uVar6 < uVar8) {
    uVar2 = param_1[1];
    if (uVar2 != 0) {
      if ((1 < ((uint)uVar2 & 3) - 2) && ((uVar2 & 3) != 0)) {
        (**(code **)(uVar2 + 0x17))(uVar2 - 1);
      }
    }
    param_1[1] = (longlong)&PTR_s_failed_to_write_whole_buffer_1405780e8;
  }
  return uVar6 < uVar8;
}


