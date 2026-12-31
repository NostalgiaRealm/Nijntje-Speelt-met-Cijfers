
/* ==== FUN_0042e125 @ 0042e125 ==== 
 * signature: undefined __register FUN_0042e125(int param_1)
 * body: 0042e125-0042e127
 */

void FUN_0042e125(int param_1)

{
  LPCSTR lpFileName;
  
  lpFileName = FUN_00404688(*(undefined **)(param_1 + 4));
  WritePrivateProfileStringA((LPCSTR)0x0,(LPCSTR)0x0,(LPCSTR)0x0,lpFileName);
  return;
}


