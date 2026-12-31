
/* ==== FUN_0040404a @ 0040404a ==== 
 * signature: BOOL __register FUN_0040404a(BOOL param_1, undefined4 param_2, DWORD param_3)
 * body: 0040404a-0040404b
 */

BOOL FUN_0040404a(BOOL param_1,undefined4 param_2,DWORD param_3)

{
  HANDLE pvVar1;
  BOOL BVar2;
  char *lpBuffer;
  undefined *lpBuffer_00;
  DWORD DVar3;
  DWORD *lpNumberOfBytesWritten;
  DWORD *lpNumberOfBytesWritten_00;
  LPOVERLAPPED p_Var4;
  DWORD DStack_4;
  
  DStack_4 = param_3;
  if (DAT_0048404c != '\0') {
    if ((DAT_00484220 == -0x284e) && (DAT_00484228 != 0)) {
      (*DAT_00484238)(&DAT_0048421c);
    }
    lpNumberOfBytesWritten = &DStack_4;
    lpNumberOfBytesWritten_00 = &DStack_4;
    p_Var4 = (LPOVERLAPPED)0x0;
    DVar3 = 0x1e;
    lpBuffer = s_Runtime_error_at_00000000_0048206c;
    pvVar1 = GetStdHandle(0xfffffff5);
    WriteFile(pvVar1,lpBuffer,DVar3,lpNumberOfBytesWritten,p_Var4);
    p_Var4 = (LPOVERLAPPED)0x0;
    DVar3 = 2;
    lpBuffer_00 = &DAT_004040d4;
    pvVar1 = GetStdHandle(0xfffffff5);
    BVar2 = WriteFile(pvVar1,lpBuffer_00,DVar3,lpNumberOfBytesWritten_00,p_Var4);
    return BVar2;
  }
  if (DAT_00482030 == '\0') {
    param_1 = MessageBoxA((HWND)0x0,s_Runtime_error_at_00000000_0048206c,s_Error_00482064,0);
  }
  return param_1;
}


