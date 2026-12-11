// FUN_14031a58b @ 14031a58b size=175

void FUN_14031a58b(undefined8 *param_1,undefined8 param_2)

{
  char local_68;
  undefined1 local_67;
  undefined4 local_66;
  undefined8 local_62;
  undefined8 uStack_5a;
  undefined2 local_52;
  int local_50 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  FUN_14031a179(&local_68);
  if (local_68 == -1) {
    FUN_140318c03(local_50,param_2);
    if (local_50[0] != 1) {
      param_1[2] = local_38;
      *param_1 = local_48;
      param_1[1] = uStack_40;
      *(undefined2 *)(param_1 + 3) = (undefined2)local_66;
      *(undefined2 *)((longlong)param_1 + 0x1a) = local_66._2_2_;
      return;
    }
    param_1[3] = local_38;
    param_1[1] = local_48;
    param_1[2] = uStack_40;
  }
  else {
    *(undefined8 *)((longlong)param_1 + 0xe) = local_62;
    *(undefined8 *)((longlong)param_1 + 0x16) = uStack_5a;
    *(undefined2 *)((longlong)param_1 + 0x1e) = local_52;
    *(char *)(param_1 + 1) = local_68;
    *(undefined1 *)((longlong)param_1 + 9) = local_67;
    *(undefined4 *)((longlong)param_1 + 10) = local_66;
  }
  *param_1 = 0xffffffffffffffff;
  return;
}


