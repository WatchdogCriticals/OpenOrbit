// FUN_140199c3c @ 140199c3c size=125

void FUN_140199c3c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 local_178 [8];
  undefined8 local_170 [21];
  char local_c8 [176];
  
  puVar3 = local_170;
  for (lVar2 = 0xc; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  local_178[0] = 0x26;
  FUN_1403b47c3(local_c8,param_2,local_178);
  if (local_c8[0] == -1) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    FUN_140469a10(local_178,local_c8,0xb0);
    FUN_14006e800(local_178);
    uVar1 = 0xe;
  }
  *param_1 = uVar1;
  return;
}


