
/* ==== FUN_004048ac @ 004048ac ==== 
 * signature: undefined __register FUN_004048ac(UINT param_1)
 * body: 004048ac-004048c0
 */

void FUN_004048ac(UINT param_1)

{
  BSTR pOVar1;
  
  if (param_1 != 0) {
    pOVar1 = SysAllocStringLen((OLECHAR *)0x0,param_1);
    if (pOVar1 == (BSTR)0x0) {
      FUN_00402838(1);
      return;
    }
  }
  return;
}


