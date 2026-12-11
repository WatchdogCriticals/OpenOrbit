// FUN_14041433a @ 14041433a size=272

void FUN_14041433a(longlong *param_1,undefined4 *param_2)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined4 *puVar6;
  longlong local_70;
  undefined8 *puStack_68;
  longlong local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  puVar6 = param_2;
  lVar3 = FUN_140411aca(param_2);
  if (lVar3 == 1) {
    lVar3 = 0x20;
    puVar4 = (undefined8 *)FUN_140361f10(0);
    if (puVar4 == (undefined8 *)0x0) {
      FUN_14046a627(8,0x20);
                    /* WARNING: Does not return */
      pcVar1 = (code *)invalidInstructionException();
      (*pcVar1)();
    }
    *puVar4 = puVar6;
    local_70 = 4;
    local_60 = 1;
    local_38 = *(undefined8 *)(param_2 + 8);
    local_58 = *param_2;
    uStack_54 = param_2[1];
    uStack_50 = param_2[2];
    uStack_4c = param_2[3];
    local_48 = *(undefined8 *)(param_2 + 4);
    uStack_40 = *(undefined8 *)(param_2 + 6);
    puStack_68 = puVar4;
    while( true ) {
      lVar2 = local_60;
      lVar5 = FUN_140411aca(&local_58);
      if (lVar5 != 1) break;
      lVar5 = lVar3;
      if (lVar2 == local_70) {
        lVar5 = lVar2;
        FUN_14046c962(&local_70,lVar2,1,8,8);
        puVar4 = puStack_68;
      }
      puVar4[lVar2] = lVar3;
      local_60 = lVar2 + 1;
      lVar3 = lVar5;
    }
    param_1[2] = local_60;
    *param_1 = local_70;
    param_1[1] = (longlong)puStack_68;
  }
  else {
    *param_1 = 0;
    param_1[1] = 8;
    param_1[2] = 0;
  }
  return;
}


