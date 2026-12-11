// FUN_1402f4e11 @ 1402f4e11 size=558

undefined4 FUN_1402f4e11(undefined8 *param_1,undefined8 param_2,ulonglong param_3)

{
  byte bVar1;
  undefined8 *puVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  longlong lVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  undefined **ppuVar12;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  longlong local_170;
  undefined1 local_168 [64];
  uint local_128;
  undefined4 local_124 [17];
  int *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  puVar2 = (undefined8 *)*param_1;
  piVar3 = (int *)*puVar2;
  if (*piVar3 != 1) {
    uStack_220 = *(undefined8 *)(piVar3 + 0xf);
    local_218 = CONCAT44(local_218._4_4_,piVar3[0x11]);
    uStack_230 = *(undefined8 *)(piVar3 + 0xb);
    local_228 = *(undefined8 *)(piVar3 + 0xd);
    uStack_240 = *(undefined8 *)(piVar3 + 7);
    local_238 = *(undefined8 *)(piVar3 + 9);
    local_258 = CONCAT44(piVar3[2],(undefined4)local_258);
    uStack_250 = *(undefined8 *)(piVar3 + 3);
    local_248 = *(undefined8 *)(piVar3 + 5);
  }
  else {
    local_248 = *(undefined8 *)(piVar3 + 5);
    uStack_240 = *(undefined8 *)(piVar3 + 7);
    local_258 = *(undefined8 *)(piVar3 + 1);
    uStack_250 = *(undefined8 *)(piVar3 + 3);
  }
  local_60 = 0;
  uStack_58 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_128 = (uint)(*piVar3 == 1);
  puVar9 = &local_258;
  puVar10 = local_124;
  for (lVar6 = 0x11; lVar6 != 0; lVar6 = lVar6 + -1) {
    *puVar10 = *(undefined4 *)puVar9;
    puVar9 = (undefined8 *)((longlong)puVar9 + 4);
    puVar10 = puVar10 + 1;
  }
  local_d8 = 0;
  local_50 = 0;
  bVar1 = *(byte *)((longlong)piVar3 + 0x59);
  local_e0 = piVar3;
  FUN_1402e9f84(&local_128,puVar2 + 1,bVar1);
  if (*(byte *)((longlong)piVar3 + 0x5a) >> 1 < bVar1) {
    pcVar7 = "assertion failed: key.len() <= digest_alg.block_len() / 2";
    ppuVar12 = &PTR_s____cargo_registry_src_index_crat_14054f398;
    uVar8 = 0x39;
  }
  else {
    local_1e8 = 0;
    uStack_1e0 = 0;
    local_1f8 = 0;
    uStack_1f0 = 0;
    local_208 = 0;
    uStack_200 = 0;
    local_218 = 0;
    uStack_210 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_238 = 0;
    uStack_230 = 0;
    local_248 = 0;
    uStack_240 = 0;
    local_258 = 0;
    uStack_250 = 0;
    uVar11 = (ulonglong)(byte)(*(byte *)((longlong)piVar3 + 0x5a) - bVar1);
    if (param_3 <= uVar11) {
      uVar5 = (**(code **)(param_1[3] + 0x28))(param_1[2],&local_258,uVar11);
      if ((char)uVar5 == '\0') {
        FUN_1402e9f84(&local_128,&local_258,uVar11);
        FUN_1402e9f84(&local_128,(longlong *)param_1[1] + 1,
                      *(undefined1 *)(*(longlong *)param_1[1] + 0x59));
        FUN_140469a10(&local_258,&local_128,0xe0);
        FUN_1402ea0cd(&local_170,&local_258);
        if (param_3 != *(byte *)(local_170 + 0x59)) {
          FUN_14046c450(param_3,(ulonglong)*(byte *)(local_170 + 0x59),
                        &PTR_s____cargo_registry_src_index_crat_14054f3f8);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        FUN_140469a10(param_2,local_168,param_3);
      }
      return uVar5;
    }
    pcVar7 = "assertion failed: rand.len() >= dest.len()";
    ppuVar12 = &PTR_s____cargo_registry_src_index_crat_14054f3e0;
    uVar8 = 0x2a;
  }
  FUN_14046c120(pcVar7,uVar8,ppuVar12);
                    /* WARNING: Does not return */
  pcVar4 = (code *)invalidInstructionException();
  (*pcVar4)();
}


