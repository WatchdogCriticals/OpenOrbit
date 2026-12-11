// FUN_14034590c @ 14034590c size=548

void FUN_14034590c(char *param_1,longlong *param_2,undefined8 param_3,code *param_4,code *param_5,
                  undefined8 param_6)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  undefined2 uVar5;
  char *pcVar6;
  longlong *plVar7;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined3 uStack_228;
  undefined4 uStack_225;
  undefined1 uStack_221;
  undefined7 uStack_220;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_170;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined2 local_150;
  undefined2 local_14e;
  undefined1 local_e8 [160];
  undefined2 local_48;
  
  lVar1 = *param_2;
  lVar2 = param_2[1];
  lVar3 = param_2[2];
  *param_2 = -1;
  if (lVar1 == -1) {
    pcVar6 = (char *)FUN_140361f10(0,0x13);
    if (pcVar6 == (char *)0x0) {
      FUN_14046a627(1,0x13);
                    /* WARNING: Does not return */
      pcVar4 = (code *)invalidInstructionException();
      (*pcVar4)();
    }
    builtin_strncpy(pcVar6,"Expected transcript",0x13);
    *param_1 = '\r';
    param_1[8] = '\x13';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
    *(char **)(param_1 + 0x10) = pcVar6;
    param_1[0x18] = '\x13';
    param_1[0x19] = '\0';
    param_1[0x1a] = '\0';
    param_1[0x1b] = '\0';
    param_1[0x1c] = '\0';
    param_1[0x1d] = '\0';
    param_1[0x1e] = '\0';
    param_1[0x1f] = '\0';
  }
  else {
    plVar7 = param_2;
    uVar5 = (*param_5)(param_3);
    (*param_4)(&local_218,param_3,lVar2,lVar3);
    uStack_220 = (undefined7)((ulonglong)local_200 >> 8);
    if ((char)local_218 == -1) {
      local_158 = local_200;
      local_168 = uStack_210;
      uStack_164 = uStack_20c;
      uStack_160 = uStack_208;
      uStack_15c = uStack_204;
      local_170 = 0x800000000000000a;
      local_238 = 0;
      uStack_234 = 0;
      uStack_230 = 1;
      uStack_22c = 0;
      uStack_228 = 0;
      uStack_225 = 0;
      uStack_221 = 0;
      local_150 = uVar5;
      local_14e = (short)plVar7;
      FUN_14031f264(&local_170,&local_238,0x8000000000000000);
      uStack_208 = (undefined4)CONCAT43(uStack_225,uStack_228);
      uStack_204 = (undefined4)(CONCAT17(uStack_221,CONCAT43(uStack_225,uStack_228)) >> 0x20);
      local_218 = local_238;
      uStack_214 = uStack_234;
      uStack_210 = uStack_230;
      uStack_20c = uStack_22c;
      FUN_140469a10(&local_200,&local_170,0x88);
      local_48 = 4;
      FUN_140469a10(local_e8,&local_218,0xa0);
      FUN_14032d23d(param_2,local_e8);
      FUN_1403007d8(param_6,local_e8,0);
      *param_1 = -1;
    }
    else {
      uStack_228 = (undefined3)((uint)uStack_208 >> 8);
      uStack_225 = uStack_204;
      uStack_221 = (undefined1)local_200;
      local_238 = (undefined4)CONCAT43(uStack_214,local_218._1_3_);
      uStack_234 = (undefined4)
                   (CONCAT17((undefined1)uStack_210,CONCAT43(uStack_214,local_218._1_3_)) >> 0x20);
      uStack_230 = (undefined4)CONCAT43(uStack_20c,uStack_210._1_3_);
      uStack_22c = (undefined4)
                   (CONCAT17((undefined1)uStack_208,CONCAT43(uStack_20c,uStack_210._1_3_)) >> 0x20);
      *(undefined8 *)(param_1 + 0x30) = local_1e8;
      *(undefined8 *)(param_1 + 0x38) = uStack_1e0;
      *(undefined8 *)(param_1 + 0x20) = local_1f8;
      *(undefined8 *)(param_1 + 0x28) = uStack_1f0;
      *(ulonglong *)(param_1 + 0x10) = CONCAT44(uStack_204,uStack_208);
      *(undefined8 *)(param_1 + 0x18) = local_200;
      *(undefined4 *)(param_1 + 1) = local_238;
      *(undefined4 *)(param_1 + 5) = uStack_234;
      *(undefined4 *)(param_1 + 9) = uStack_230;
      *(undefined4 *)(param_1 + 0xd) = uStack_22c;
      *param_1 = (char)local_218;
    }
    FUN_1400011d8(lVar1,lVar2,1,1);
  }
  return;
}


