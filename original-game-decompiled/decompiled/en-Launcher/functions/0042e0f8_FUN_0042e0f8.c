
/* ==== FUN_0042e0f8 @ 0042e0f8 ==== 
 * signature: undefined __register FUN_0042e0f8(int param_1, undefined * param_2, undefined * param_3)
 * body: 0042e0f8-0042e124
 */

void FUN_0042e0f8(int param_1,undefined *param_2,undefined *param_3)

{
  LPCSTR lpFileName;
  LPCSTR lpKeyName;
  LPCSTR lpAppName;
  LPCSTR lpString;
  
  lpFileName = FUN_00404688(*(undefined **)(param_1 + 4));
  lpString = (LPCSTR)0x0;
  lpKeyName = FUN_00404688(param_3);
  lpAppName = FUN_00404688(param_2);
  WritePrivateProfileStringA(lpAppName,lpKeyName,lpString,lpFileName);
  return;
}


