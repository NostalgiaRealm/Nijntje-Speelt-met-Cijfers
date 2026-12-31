
/* ==== FUN_00433d5d @ 00433d5d ==== 
 * signature: undefined __register FUN_00433d5d(undefined4 * param_1, int * param_2)
 * body: 00433d5d-00433d5f
 */

void FUN_00433d5d(undefined4 *param_1,int *param_2)

{
  PCNZCH pCVar1;
  
  pCVar1 = FUN_0040cde4(&DAT_00433da0,(undefined *)param_1);
  if (pCVar1 == (PCNZCH)0x0) {
    FUN_0040421c(param_2,param_1);
  }
  else {
    FUN_004046e8((int)param_1,1,(uint)(pCVar1 + -1),param_2);
  }
  return;
}


