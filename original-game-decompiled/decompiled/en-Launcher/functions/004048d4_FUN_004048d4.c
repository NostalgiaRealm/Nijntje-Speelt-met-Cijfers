
/* ==== FUN_004048d4 @ 004048d4 ==== 
 * signature: undefined4 * __register FUN_004048d4(undefined4 * param_1)
 * body: 004048d4-004048e8
 */

undefined4 * FUN_004048d4(undefined4 *param_1)

{
  BSTR bstrString;
  
  bstrString = (BSTR)*param_1;
  if (bstrString != (BSTR)0x0) {
    *param_1 = 0;
    SysFreeString(bstrString);
  }
  return param_1;
}


