// FUN_14018b347 @ 14018b347 size=603

void FUN_14018b347(longlong param_1,undefined1 (*param_2) [16],longlong param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined1 (*pauVar10) [16];
  char *pcVar11;
  ushort uVar12;
  uint uVar13;
  char cVar14;
  longlong local_a0;
  longlong local_98;
  undefined8 local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  undefined8 local_70;
  char local_68 [10];
  char local_5e [30];
  
  local_98 = FUN_140361f10(0,0x80);
  if (local_98 == 0) {
    FUN_14046a627(1,0x80);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  local_a0 = 0x80;
  local_90 = 0;
  auVar1 = *param_2;
  uVar13 = ~(uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                           (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                           (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                           (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                           (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                           (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                           (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                           (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                           (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                          (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
  local_88 = param_1;
  FUN_14004d488(&local_a0,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  cVar14 = param_3 != 0;
  if (!(bool)cVar14) {
    FUN_14004d488(&local_a0,"}","false");
  }
  pauVar10 = param_2 + 1;
  while (param_3 != 0) {
    uVar12 = (ushort)uVar13;
    while (uVar12 == 0) {
      auVar1 = *pauVar10;
      param_2 = param_2 + -0x20;
      pauVar10 = pauVar10 + 1;
      uVar12 = ((ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
               (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
      uVar13 = (uint)uVar12;
    }
    if (cVar14 != '\x01') {
      FUN_14004d488(&local_a0,&DAT_140566f3f,&DAT_140566f40);
    }
    iVar2 = 0;
    if (uVar13 != 0) {
      for (; (uVar13 >> iVar2 & 1) == 0; iVar2 = iVar2 + 1) {
      }
    }
    uVar13 = uVar13 - 1 & uVar13;
    uVar7 = iVar2 << 5;
    param_3 = param_3 + -1;
    FUN_14017dccc(&local_a0,*(undefined8 *)((longlong)param_2 + (-0x18 - (ulonglong)uVar7)),
                  *(undefined8 *)((longlong)param_2 + (-0x10 - (ulonglong)uVar7)));
    FUN_14004d488(&local_a0,&DAT_140572bc5,&DAT_140572bc6);
    if (*(int *)((longlong)param_2 + (-8 - (ulonglong)uVar7)) == 1) {
      lVar4 = FUN_14004888d(*(undefined4 *)((longlong)param_2 + (-4 - (ulonglong)uVar7)),local_68);
      pcVar8 = local_68 + lVar4;
      pcVar11 = local_5e;
    }
    else {
      pcVar8 = "null";
      pcVar11 = "{";
    }
    FUN_14004d488(&local_a0,pcVar8,pcVar11);
    cVar14 = '\x02';
  }
  if (cVar14 != '\0') {
    FUN_14004d488(&local_a0,"}","false");
  }
  lVar4 = local_88;
  if (local_a0 == -1) {
    local_78 = local_98;
    local_80 = -1;
    FUN_14018bb7d();
  }
  else {
    local_80 = local_a0;
    local_78 = local_98;
    local_70 = local_90;
    uVar9 = *(undefined8 *)(local_88 + 0x10);
    lVar5 = FUN_140367780(*(undefined8 *)(local_88 + 8),uVar9);
    if ((((lVar5 != 0) && (uVar6 = FUN_14036a5a0(1,lVar5,uVar9), uVar6 != 0)) &&
        (1 < ((uint)uVar6 & 3) - 2)) && ((uVar6 & 3) != 0)) {
      (**(code **)(uVar6 + 0x17))(uVar6 - 1);
    }
    uVar6 = FUN_14017d2f9(*(undefined8 *)(lVar4 + 8),*(undefined8 *)(lVar4 + 0x10),&local_80);
    if (((uVar6 != 0) && (1 < ((uint)uVar6 & 3) - 2)) && ((uVar6 & 3) != 0)) {
      (**(code **)(uVar6 + 0x17))(uVar6 - 1);
    }
  }
  return;
}


