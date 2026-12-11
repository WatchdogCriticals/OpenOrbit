// FUN_14030fa11 @ 14030fa11 size=235

void FUN_14030fa11(undefined8 *param_1,undefined8 param_2,code *param_3)

{
  code *pcVar1;
  char cVar2;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined2 local_7a;
  undefined8 local_78;
  undefined4 local_70;
  undefined2 *local_68;
  undefined8 local_60;
  undefined1 *local_58;
  undefined8 local_50;
  char *local_48;
  undefined8 local_40;
  char *local_38;
  undefined8 local_30;
  undefined1 *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_68 = &local_7a;
  local_7a = 0xc00;
  local_58 = &local_7d;
  local_7d = 8;
  local_28 = &local_7c;
  local_7c = 0;
  local_60 = 2;
  local_50 = 1;
  local_48 = "tls13 ";
  local_40 = 6;
  local_38 = "iv";
  local_30 = 2;
  local_20 = 1;
  local_18 = 1;
  local_10 = 0;
  local_78 = 0;
  local_70 = 0;
  cVar2 = (*param_3)(param_2,&local_68,6,&local_78,0xc);
  if (cVar2 != '\0') {
    FUN_14046c2c0("expand type parameter T is too large",0x24,&local_7b,&DAT_140550900,
                  &PTR_s____cargo_registry_src_index_crat_140550460);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  *(undefined4 *)(param_1 + 1) = local_70;
  *param_1 = local_78;
  return;
}


