// FUN_14046beac @ 14046beac size=247

void FUN_14046beac(ulonglong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,longlong param_6,undefined8 param_7,undefined8 param_8)

{
  code *pcVar1;
  undefined **local_88;
  undefined1 *local_80;
  longlong *local_78;
  undefined1 *local_70;
  undefined8 *local_68;
  undefined1 *local_60;
  undefined8 *local_58;
  undefined1 *local_50;
  longlong local_48;
  undefined8 local_40;
  undefined *local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  local_58 = &local_28;
  local_38 = &DAT_1404b5247;
  if ((param_1 & 1) != 0) {
    local_38 = &DAT_1404b5249;
  }
  local_20 = param_5;
  local_30 = 2;
  local_28 = param_4;
  local_18 = param_2;
  local_10 = param_3;
  if (param_6 == 0) {
    local_88 = &local_38;
    local_80 = &LAB_140013150;
    local_78 = &local_18;
    local_70 = &LAB_140013190;
    local_60 = &LAB_140013190;
    local_68 = local_58;
    FUN_14046bfb0(&DAT_1404b524b,&local_88,param_8);
                    /* WARNING: Does not return */
    pcVar1 = (code *)invalidInstructionException();
    (*pcVar1)();
  }
  local_78 = &local_48;
  local_48 = param_6;
  local_40 = param_7;
  local_88 = &local_38;
  local_80 = &LAB_140013150;
  local_70 = &LAB_140013170;
  local_68 = &local_18;
  local_60 = &LAB_140013190;
  local_50 = &LAB_140013190;
  FUN_14046bfb0(&DAT_1404b5282,&local_88,param_8);
                    /* WARNING: Does not return */
  pcVar1 = (code *)invalidInstructionException();
  (*pcVar1)();
}


