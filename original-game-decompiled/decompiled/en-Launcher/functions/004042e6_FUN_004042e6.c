
/* ==== FUN_004042e6 @ 004042e6 ==== 
 * signature: undefined __register FUN_004042e6(LPSTR param_1, int param_2, LPCWSTR param_3, int param_4)
 * body: 004042e6-004042e7
 */

void FUN_004042e6(LPSTR param_1,int param_2,LPCWSTR param_3,int param_4)

{
  WideCharToMultiByte(DAT_004845c0,0,param_3,param_4,param_1,param_2,(LPCSTR)0x0,(LPBOOL)0x0);
  return;
}


