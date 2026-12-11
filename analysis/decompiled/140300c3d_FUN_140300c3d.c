// FUN_140300c3d @ 140300c3d size=207

void FUN_140300c3d(longlong param_1,longlong *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 local_68;
  longlong local_60;
  ulonglong local_58;
  undefined1 local_48;
  undefined1 local_47;
  uint local_46;
  
  uVar5 = param_2[2];
  if ((uVar5 != 0) && (uVar3 = *(uint *)(param_2 + 3), (uVar3 & 0xffff) != 0xffff)) {
    uVar1 = *(undefined1 *)((longlong)param_2 + 0x1c);
    uVar2 = *(undefined1 *)((longlong)param_2 + 0x1d);
    uVar4 = *(ulonglong *)(param_1 + 800);
    lVar6 = param_2[1];
    do {
      uVar7 = uVar5;
      if (uVar4 < uVar5) {
        uVar7 = uVar4;
      }
      local_68 = 0;
      local_60 = lVar6;
      local_58 = uVar7;
      local_48 = uVar1;
      local_47 = uVar2;
      local_46 = uVar3;
      FUN_140300f42(param_1,&local_68);
      uVar5 = uVar5 - uVar7;
      lVar6 = lVar6 + uVar7;
    } while (uVar5 != 0);
  }
  if (*param_2 == -1) {
    return;
  }
  FUN_1400011d8(*param_2,param_2[1],1,1);
  return;
}


