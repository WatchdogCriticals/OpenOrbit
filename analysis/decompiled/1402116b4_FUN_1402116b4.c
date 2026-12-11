// FUN_1402116b4 @ 1402116b4 size=74

undefined8 FUN_1402116b4(longlong param_1)

{
  longlong local_a8 [10];
  undefined8 local_58;
  
  local_58 = 0x8000000000000000;
  FUN_14020b268(local_a8,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
  if (local_a8[0] != -1) {
    FUN_140209f79(local_a8);
  }
  return 0;
}


