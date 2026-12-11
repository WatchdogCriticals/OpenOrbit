// FUN_140302d61 @ 140302d61 size=130

undefined8 FUN_140302d61(longlong *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong local_58;
  longlong *local_50;
  undefined1 *local_48;
  
  lVar5 = *(longlong *)(*param_1 + 0x10);
  if (lVar5 != 0) {
    lVar4 = *(longlong *)(*param_1 + 8);
    uVar1 = *param_2;
    uVar2 = param_2[1];
    do {
      local_48 = &LAB_140349ca5;
      local_58 = lVar4;
      local_50 = &local_58;
      cVar3 = FUN_1400131a0(uVar1,uVar2,&DAT_140572bc8,&local_50);
      if (cVar3 != '\0') {
        return 1;
      }
      lVar4 = lVar4 + 1;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return 0;
}


