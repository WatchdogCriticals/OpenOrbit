// FUN_1402acf77 @ 1402acf77 size=1443

void FUN_1402acf77(uint *param_1,longlong param_2)

{
  int *piVar1;
  undefined8 uVar2;
  code *pcVar3;
  uint *puVar4;
  undefined1 uVar5;
  char cVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  undefined1 *puVar15;
  undefined1 *local_140;
  undefined1 *local_138;
  undefined8 local_130;
  undefined2 local_128;
  undefined1 ***local_120;
  uint *local_118;
  ulonglong local_110;
  longlong local_108;
  ulonglong local_100;
  longlong local_f8;
  ulonglong local_f0;
  undefined1 local_e8;
  undefined7 uStack_e7;
  undefined8 local_e0;
  undefined8 local_d8;
  int *local_d0;
  ulonglong local_c8;
  longlong local_c0;
  undefined1 **local_b8;
  undefined1 **local_b0;
  undefined1 *local_a8;
  int local_98 [2];
  ulonglong local_90;
  ulonglong local_60;
  
  piVar1 = *(int **)(param_2 + 0x38);
  uVar12 = *(ulonglong *)(param_2 + 0x40);
  if (uVar12 < 5) {
    uVar14 = (uint)*(undefined8 *)(param_2 + 0x30);
LAB_1402acfb7:
    if (2 < uVar14) {
      return;
    }
  }
  else {
    uVar14 = (uint)*(undefined8 *)(param_2 + 0x30);
    if ((char)piVar1[1] != 't' || *piVar1 != 0x6962726f) goto LAB_1402acfb7;
    if (*param_1 < uVar14) {
      return;
    }
  }
  uVar9 = *(undefined8 *)(param_2 + 0x50);
  uVar10 = *(ulonglong *)(param_2 + 0x58);
  if ((uVar10 & 1) == 0) {
    FUN_140004220(&local_110,uVar9,uVar10);
  }
  else {
    uVar10 = uVar10 >> 1;
    if (uVar10 == 0) {
      lVar7 = 1;
      local_110 = 0;
    }
    else {
      lVar7 = FUN_140361f10(0,uVar10);
      if (lVar7 == 0) goto LAB_1402ad513;
      FUN_140469a10(lVar7,uVar9,uVar10);
      local_110 = uVar10;
    }
    local_108 = lVar7;
    local_100 = uVar10;
  }
  uVar10 = local_100;
  lVar7 = local_108;
  local_f8 = 0;
  GetSystemTimePreciseAsFileTime(&local_f8);
  if (local_f8 < 0x19db1ded53e8000) {
    lVar13 = 0;
  }
  else {
    lVar13 = ((local_f8 + 0xfe624e212ac18000U) % 10000000) / 10000 +
             ((local_f8 + 0xfe624e212ac18000U) / 10000000) * 1000;
  }
  uVar9 = *(undefined8 *)
           ((longlong)&PTR_s_OFFWARNINFODEBUGTRACE_14053fdc0 + (ulonglong)(uVar14 << 4));
  uVar2 = *(undefined8 *)(&DAT_14053fdc8 + (uVar14 << 4));
  local_118 = param_1;
  FUN_1401836be(&local_f8,lVar7,uVar10);
  local_e0 = uVar9;
  local_d8 = uVar2;
  local_d0 = piVar1;
  local_c8 = uVar12;
  local_c0 = lVar13;
  local_138 = (undefined1 *)FUN_140361f10(0,0x80);
  if (local_138 == (undefined1 *)0x0) {
    uVar10 = 0x80;
LAB_1402ad513:
    FUN_14046a627(1,uVar10);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  local_b8 = &local_140;
  local_140 = (undefined1 *)0x80;
  local_130 = 0;
  FUN_14004d488(local_b8,"{",
                "~\\.cargo\\registry\\src\\index.crates.io-1949cf8c6b5b557f\\tauri-2.12.6\\src\\lib.rs"
               );
  local_128 = 0x100;
  local_120 = &local_b8;
  FUN_1400d2752(&local_128,"ts",2,lVar13);
  if ((char)local_128 == '\0') {
    FUN_140082939(&local_128,"l",5,uVar9,uVar2);
    if ((char)local_128 != '\0') goto LAB_1402ad22d;
    FUN_140082939(&local_128,"targetsrc\\logging.rs",6,piVar1,uVar12);
    uVar10 = local_f0;
    if ((char)local_128 != '\0') goto LAB_1402ad22d;
    FUN_140082939(&local_128,&DAT_140567dd0,3,local_f0,CONCAT71(uStack_e7,local_e8));
    if (((local_128 & 1) == 0) && (local_128._1_1_ != '\0')) {
      FUN_14004d488(*local_120,"}","false");
    }
    puVar11 = local_138;
    if (local_140 == (undefined1 *)0xffffffffffffffff) goto LAB_1402ad26c;
    uVar9 = local_130;
    puVar15 = local_140;
  }
  else {
LAB_1402ad22d:
    local_b0 = (undefined1 **)0xa;
    puVar11 = (undefined1 *)FUN_14047d22a(&local_b0,0,0);
    FUN_1400011d8(local_140,local_138,1,1);
    uVar10 = local_f0;
LAB_1402ad26c:
    local_b0 = (undefined1 **)0xffffffffffffffff;
    local_a8 = puVar11;
    FUN_14018bb7d();
    puVar11 = (undefined1 *)0x1;
    puVar15 = (undefined1 *)0x0;
    uVar9 = 0;
  }
  FUN_1400011d8(local_f8,uVar10,1,1);
  FUN_1400011d8(local_110,lVar7,1,1);
  puVar4 = local_118;
  local_140 = puVar11;
  local_138 = (undefined1 *)uVar9;
  FUN_140193de0(&local_f8,local_118 + 10);
  uVar5 = local_e8;
  uVar10 = local_f0;
  uVar12 = CONCAT71((int7)(uVar12 >> 8),local_e8);
  uVar9 = *(undefined8 *)(puVar4 + 4);
  uVar2 = *(undefined8 *)(puVar4 + 6);
  FUN_1403689b0(local_98,uVar9,uVar2);
  if (local_98[0] == 2) {
    if ((1 < ((uint)local_90 & 3) - 2) && ((local_90 & 3) != 0)) {
      (**(code **)(local_90 + 0x17))(local_90 - 1);
    }
LAB_1402ad3ff:
    if (*(longlong *)(uVar10 + 8) == 0) goto LAB_1402ad406;
  }
  else {
    if (local_60 < 0x100000) goto LAB_1402ad3ff;
    FUN_1403672a0(&local_f8,uVar9,uVar2,"1.log",5);
    uVar12 = local_f0;
    uVar8 = FUN_140378410(local_f0,CONCAT71(uStack_e7,local_e8));
    if (((uVar8 != 0) && (1 < ((uint)uVar8 & 3) - 2)) && ((uVar8 & 3) != 0)) {
      (**(code **)(uVar8 + 0x17))(uVar8 - 1);
    }
    uVar8 = FUN_14037a180(uVar9,uVar2,uVar12,CONCAT71(uStack_e7,local_e8));
    FUN_1400011d8(local_f8,uVar12,1,1);
    uVar12 = CONCAT71((int7)(uVar12 >> 8),uVar5);
    if (uVar8 != 0) {
      if ((1 < ((uint)uVar8 & 3) - 2) && ((uVar8 & 3) != 0)) {
        (**(code **)(uVar8 + 0x17))(uVar8 - 1);
      }
      goto LAB_1402ad3ff;
    }
LAB_1402ad406:
    uVar9 = *(undefined8 *)(puVar4 + 6);
    uVar8 = FUN_1402aba04(*(undefined8 *)(puVar4 + 4));
    if (*(longlong *)(uVar10 + 8) != 0) {
      CloseHandle(*(HANDLE *)(uVar10 + 0x10));
    }
    *(ulonglong *)(uVar10 + 8) = uVar8;
    *(undefined8 *)(uVar10 + 0x10) = uVar9;
    if ((uVar8 & 1) == 0) goto LAB_1402ad4c9;
  }
  local_f8 = uVar10 + 0x10;
  local_b0 = &local_140;
  local_a8 = &LAB_1402fc805;
  local_f0 = 0;
  cVar6 = FUN_1400131a0(&local_f8,&PTR_LAB_1404e7858,&DAT_14053f00e);
  if (cVar6 == '\0') {
    if (local_f0 == 0) goto LAB_1402ad4c9;
  }
  else if (local_f0 == 0) {
    FUN_14046bfb0("a formatting trait implementation returned an error when the underlying stream did not"
                  ,0xad,&PTR_s__rustc_0ef1bc386059596dada8fb65b_140559a08);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  if ((1 < ((uint)local_f0 & 3) - 2) && ((local_f0 & 3) != 0)) {
    (**(code **)(local_f0 + 0x17))(local_f0 - 1);
  }
LAB_1402ad4c9:
  FUN_1400246e3(uVar10,uVar12 & 0xffffffff);
  FUN_1400011d8(puVar15,puVar11,1,1);
  return;
}


