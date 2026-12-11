// FUN_14035c0b7 @ 14035c0b7 size=538

void FUN_14035c0b7(undefined8 *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  ulonglong uVar3;
  char cVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined *local_98;
  undefined8 local_90;
  undefined8 local_88 [2];
  undefined4 local_78;
  undefined1 local_74;
  longlong local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 *local_58;
  undefined *local_50;
  longlong local_40;
  byte local_31;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  cVar5 = -1;
  if (*(char *)((longlong)param_1 + 0x19) == '\0') {
    cVar5 = '\x01';
    if (*(ulonglong *)
         (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0xe0) < 2
       ) {
      cVar5 = FUN_14035c320();
    }
  }
  local_70 = param_1[2];
  puVar1 = (undefined8 *)*param_1;
  pcVar2 = *(code **)(param_1[1] + 0x18);
  (*pcVar2)(&local_68,puVar1);
  auVar9[0] = -((char)local_68 == '\\');
  auVar9[1] = -(local_68._1_1_ == -10);
  auVar9[2] = -(local_68._2_1_ == -0x17);
  auVar9[3] = -(local_68._3_1_ == '_');
  auVar9[4] = -(local_68._4_1_ == -0x24);
  auVar9[5] = -(local_68._5_1_ == '\x02');
  auVar9[6] = -(local_68._6_1_ == -10);
  auVar9[7] = -(local_68._7_1_ == -0x47);
  auVar9[8] = -((char)uStack_60 == -0xf);
  auVar9[9] = -(uStack_60._1_1_ == -0x3f);
  auVar9[10] = -(uStack_60._2_1_ == 'p');
  auVar9[0xb] = -(uStack_60._3_1_ == 'l');
  auVar9[0xc] = -(uStack_60._4_1_ == -0xe);
  auVar9[0xd] = -(uStack_60._5_1_ == 'a');
  auVar9[0xe] = -(uStack_60._6_1_ == -0x3f);
  auVar9[0xf] = -(uStack_60._7_1_ == '$');
  if ((ushort)((ushort)(SUB161(auVar9 >> 7,0) & 1) | (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar9 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar9 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar9 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar9 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar9 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar9 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar9 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar9 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar9 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar9 >> 0x5f,0) & 1) << 0xb |
               (ushort)(SUB161(auVar9 >> 0x67,0) & 1) << 0xc |
               (ushort)(SUB161(auVar9 >> 0x6f,0) & 1) << 0xd |
               (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe | (ushort)(auVar9[0xf] >> 7) << 0xf) ==
      0xffff) {
    lVar8 = 8;
    puVar6 = puVar1;
  }
  else {
    (*pcVar2)(&local_68,puVar1);
    auVar10[0] = -((char)local_68 == 'A');
    auVar10[1] = -(local_68._1_1_ == ' ');
    auVar10[2] = -(local_68._2_1_ == 'Z');
    auVar10[3] = -(local_68._3_1_ == -0x14);
    auVar10[4] = -(local_68._4_1_ == -10);
    auVar10[5] = -(local_68._5_1_ == '\b');
    auVar10[6] = -(local_68._6_1_ == '\x1f');
    auVar10[7] = -(local_68._7_1_ == '#');
    auVar10[8] = -((char)uStack_60 == -0x5b);
    auVar10[9] = -(uStack_60._1_1_ == -0x65);
    auVar10[10] = -(uStack_60._2_1_ == 'O');
    auVar10[0xb] = -(uStack_60._3_1_ == -0x32);
    auVar10[0xc] = -(uStack_60._4_1_ == -0x77);
    auVar10[0xd] = -(uStack_60._5_1_ == 'l');
    auVar10[0xe] = -(uStack_60._6_1_ == '#');
    auVar10[0xf] = -(uStack_60._7_1_ == '`');
    if ((ushort)((ushort)(SUB161(auVar10 >> 7,0) & 1) | (ushort)(SUB161(auVar10 >> 0xf,0) & 1) << 1
                 | (ushort)(SUB161(auVar10 >> 0x17,0) & 1) << 2 |
                 (ushort)(SUB161(auVar10 >> 0x1f,0) & 1) << 3 |
                 (ushort)(SUB161(auVar10 >> 0x27,0) & 1) << 4 |
                 (ushort)(SUB161(auVar10 >> 0x2f,0) & 1) << 5 |
                 (ushort)(SUB161(auVar10 >> 0x37,0) & 1) << 6 |
                 (ushort)(SUB161(auVar10 >> 0x3f,0) & 1) << 7 |
                 (ushort)(SUB161(auVar10 >> 0x47,0) & 1) << 8 |
                 (ushort)(SUB161(auVar10 >> 0x4f,0) & 1) << 9 |
                 (ushort)(SUB161(auVar10 >> 0x57,0) & 1) << 10 |
                 (ushort)(SUB161(auVar10 >> 0x5f,0) & 1) << 0xb |
                 (ushort)(SUB161(auVar10 >> 0x67,0) & 1) << 0xc |
                 (ushort)(SUB161(auVar10 >> 0x6f,0) & 1) << 0xd |
                 (ushort)(SUB161(auVar10 >> 0x77,0) & 1) << 0xe | (ushort)(auVar10[0xf] >> 7) << 0xf
                ) != 0xffff) {
      local_98 = &DAT_14055aed0;
      local_90 = 0xc;
      goto LAB_14035c17e;
    }
    puVar6 = puVar1 + 1;
    lVar8 = 0x10;
  }
  local_98 = (undefined *)*puVar6;
  local_90 = *(undefined8 *)((longlong)puVar1 + lVar8);
LAB_14035c17e:
  local_88[0] = 2;
  local_78 = 0;
  local_74 = 0;
  local_31 = FUN_14035c3f0();
  local_31 = local_31 & 1;
  local_68 = &local_70;
  local_50 = &DAT_14055add8;
  uVar3 = *(ulonglong *)
           (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x120);
  uStack_60 = (code *)&local_98;
  local_58 = local_88;
  if (uVar3 < 3) {
    FUN_14035c440(&local_68,0);
  }
  else {
    local_40 = uVar3 - 0x10;
    FUN_14035c440(&local_68);
  }
  cVar4 = DAT_1405c9210;
  if (cVar5 == '\0') {
    local_68 = &local_40;
    local_40 = (ulonglong)local_40._1_7_ << 8;
    uStack_60 = FUN_14035c820;
    uVar7 = FUN_14035bf90(local_88,&DAT_140574e6c);
    FUN_14035c060(uVar7);
  }
  else if (cVar5 == '\x01') {
    local_68 = &local_40;
    local_40 = CONCAT71(local_40._1_7_,1);
    uStack_60 = FUN_14035c820;
    uVar7 = FUN_14035bf90(local_88,&DAT_140574e6c);
    FUN_14035c060(uVar7);
  }
  else if (cVar5 == '\x02') {
    LOCK();
    DAT_1405c9210 = '\0';
    UNLOCK();
    if (cVar4 != '\0') {
      uVar7 = FUN_14035bf90(local_88,
                            "note: run with `RUST_BACKTRACE=1` environment variable to display a backtrace\n"
                            ,0x9d);
      FUN_14035c060(uVar7);
    }
  }
  FUN_14035c7d0(&DAT_1405c9a60,local_31);
  return;
}


