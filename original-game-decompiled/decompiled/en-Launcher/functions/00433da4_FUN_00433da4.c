
/* ==== FUN_00433da4 @ 00433da4 ==== 
 * signature: undefined __register FUN_00433da4(undefined4 * param_1, int * param_2)
 * body: 00433da4-00433ddb
 */

void FUN_00433da4(undefined4 *param_1,int *param_2)

{
  PCNZCH pCVar1;
  
  pCVar1 = FUN_0040cde4(&DAT_00433de4,(undefined *)param_1);
  if (pCVar1 == (PCNZCH)0x0) {
    FUN_0040421c(param_2,param_1);
  }
  else {
    FUN_004046e8((int)param_1,(int)(pCVar1 + 1),0x7fffffff,param_2);
  }
  return;
}


