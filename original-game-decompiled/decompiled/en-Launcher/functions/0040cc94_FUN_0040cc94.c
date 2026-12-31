
/* ==== FUN_0040cc94 @ 0040cc94 ==== 
 * signature: int __register FUN_0040cc94(LPCSTR param_1)
 * body: 0040cc94-0040ccb0
 */

int FUN_0040cc94(LPCSTR param_1)

{
  LPSTR pCVar1;
  
  if (DAT_00484750 != '\0') {
    pCVar1 = CharNextA(param_1);
    return (int)pCVar1 - (int)param_1;
  }
  return 1;
}


