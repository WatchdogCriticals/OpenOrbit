// FUN_140464ad4 @ 140464ad4 size=60

undefined8 * FUN_140464ad4(undefined8 *param_1,longlong param_2)

{
  *param_1 = std::exception::vftable;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_140465dd8(param_2 + 8);
  *param_1 = std::bad_array_new_length::vftable;
  return param_1;
}


