
/* ==== FUN_004048c4 @ 004048c4 ==== 
 * signature: undefined __register FUN_004048c4(undefined4 * param_1, undefined4 param_2)
 * body: 004048c4-004048d0
 */

void FUN_004048c4(undefined4 *param_1,undefined4 param_2)

{
  BSTR bstrString;
  
  LOCK();
  bstrString = (BSTR)*param_1;
  *param_1 = param_2;
  UNLOCK();
  if (bstrString != (BSTR)0x0) {
    SysFreeString(bstrString);
  }
  return;
}


