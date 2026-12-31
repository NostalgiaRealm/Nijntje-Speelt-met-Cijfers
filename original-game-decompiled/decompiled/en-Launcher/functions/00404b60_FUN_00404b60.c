
/* ==== FUN_00404b60 @ 00404b60 ==== 
 * signature: undefined __register FUN_00404b60(undefined4 * param_1)
 * body: 00404b60-00404b7e
 */

void FUN_00404b60(undefined4 *param_1)

{
  OLECHAR *strIn;
  BSTR pOVar1;
  
  strIn = (OLECHAR *)*param_1;
  if (strIn != (OLECHAR *)0x0) {
    pOVar1 = SysAllocStringLen(strIn,*(uint *)(strIn + -2) >> 1);
    if (pOVar1 == (BSTR)0x0) {
      FUN_00402838(1);
      return;
    }
    *param_1 = pOVar1;
  }
  return;
}


