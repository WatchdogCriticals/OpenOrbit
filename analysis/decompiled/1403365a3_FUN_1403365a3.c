// FUN_1403365a3 @ 1403365a3 size=222

undefined8
FUN_1403365a3(undefined8 param_1,code *param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6)

{
  code *pcVar1;
  char cVar2;
  char local_85;
  undefined1 local_84;
  undefined1 local_83;
  undefined2 local_82;
  undefined8 local_80;
  undefined2 *local_78;
  undefined8 local_70;
  char *local_68;
  undefined8 local_60;
  char *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined1 *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  local_78 = &local_82;
  local_82 = 0x800;
  local_85 = (char)param_4 + '\x06';
  local_68 = &local_85;
  local_38 = &local_84;
  local_84 = (undefined1)param_6;
  local_70 = 2;
  local_60 = 1;
  local_58 = "tls13 ";
  local_50 = 6;
  local_30 = 1;
  local_28 = param_5;
  local_20 = param_6;
  local_80 = 0;
  local_48 = param_3;
  local_40 = param_4;
  cVar2 = (*param_2)(param_1,&local_78,6,&local_80,8);
  if (cVar2 != '\0') {
    FUN_14046c2c0("expand type parameter T is too large",0x24,&local_83,&DAT_140550900,
                  &PTR_s____cargo_registry_src_index_crat_140550460);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  return local_80;
}


