// Unwind@1403760b0 @ 1403760b0 size=56

void Unwind_1403760b0(undefined8 param_1,longlong param_2)

{
  HANDLE hObject;
  
  hObject = *(HANDLE *)(param_2 + 0x68);
  if (*(char *)(param_2 + 0x7f) != '\0') {
    CloseHandle(*(HANDLE *)(param_2 + 0x70));
    CloseHandle(hObject);
  }
  return;
}


