
/* ==== FUN_0040404c @ 0040404c ==== 
 * signature: undefined __register FUN_0040404c(undefined4 param_1, undefined4 param_2, DWORD param_3)
 * body: 0040404c-004040ca
 */

void FUN_0040404c(undefined4 param_1,undefined4 param_2,DWORD param_3)

{
  HANDLE pvVar1;
  char *lpBuffer;
  undefined *lpBuffer_00;
  DWORD DVar2;
  DWORD *lpNumberOfBytesWritten;
  DWORD *lpNumberOfBytesWritten_00;
  LPOVERLAPPED p_Var3;
  DWORD local_4;
  
  local_4 = param_3;
  if (DAT_0048404c != '\0') {
    if ((DAT_00484220 == -0x284e) && (DAT_00484228 != 0)) {
      (*DAT_00484238)(&DAT_0048421c);
    }
    lpNumberOfBytesWritten = &local_4;
    lpNumberOfBytesWritten_00 = &local_4;
    p_Var3 = (LPOVERLAPPED)0x0;
    DVar2 = 0x1e;
    lpBuffer = s_Runtime_error_at_00000000_0048206c;
    pvVar1 = GetStdHandle(0xfffffff5);
    WriteFile(pvVar1,lpBuffer,DVar2,lpNumberOfBytesWritten,p_Var3);
    p_Var3 = (LPOVERLAPPED)0x0;
    DVar2 = 2;
    lpBuffer_00 = &DAT_004040d4;
    pvVar1 = GetStdHandle(0xfffffff5);
    WriteFile(pvVar1,lpBuffer_00,DVar2,lpNumberOfBytesWritten_00,p_Var3);
    return;
  }
  if (DAT_00482030 == '\0') {
    MessageBoxA((HWND)0x0,s_Runtime_error_at_00000000_0048206c,s_Error_00482064,0);
  }
  return;
}


