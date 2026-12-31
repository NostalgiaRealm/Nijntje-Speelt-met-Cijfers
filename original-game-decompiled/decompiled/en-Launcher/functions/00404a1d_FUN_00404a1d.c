
/* ==== FUN_00404a1d @ 00404a1d ==== 
 * signature: undefined __register FUN_00404a1d(BSTR param_1, LPCSTR param_2)
 * body: 00404a1d-00404a1f
 */

void FUN_00404a1d(BSTR param_1,LPCSTR param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 != (LPCSTR)0x0) {
    iVar1 = *(int *)(param_2 + -4);
  }
  FUN_00404934(param_1,param_2,iVar1);
  return;
}


