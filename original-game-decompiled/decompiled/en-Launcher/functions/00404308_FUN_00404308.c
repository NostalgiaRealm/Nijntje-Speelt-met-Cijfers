
/* ==== FUN_00404308 @ 00404308 ==== 
 * signature: undefined __register FUN_00404308(LPWSTR param_1, int param_2, LPCSTR param_3, int param_4)
 * body: 00404308-00404322
 */

void FUN_00404308(LPWSTR param_1,int param_2,LPCSTR param_3,int param_4)

{
  MultiByteToWideChar(DAT_004845c0,0,param_3,param_4,param_1,param_2);
  return;
}


