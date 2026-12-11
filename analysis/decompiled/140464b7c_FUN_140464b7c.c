// FUN_140464b7c @ 140464b7c size=66

undefined8 * FUN_140464b7c(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = std::exception::vftable;
  FUN_140465e58(param_1 + 1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}


