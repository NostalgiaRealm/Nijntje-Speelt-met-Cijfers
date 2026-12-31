
/* ==== FUN_004048c1 @ 004048c1 ==== 
 * signature: undefined __register FUN_004048c1(undefined4 * param_1, undefined4 param_2)
 * body: 004048c1-004048c3
 */

void FUN_004048c1(undefined4 *param_1,undefined4 param_2)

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


