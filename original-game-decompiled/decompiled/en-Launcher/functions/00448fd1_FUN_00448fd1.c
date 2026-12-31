
/* ==== FUN_00448fd1 @ 00448fd1 ==== 
 * signature: bool __register FUN_00448fd1(undefined * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00448fd1-00448fd3
 */

bool FUN_00448fd1(undefined *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  PCNZCH pCVar1;
  
  pCVar1 = FUN_0040cde4(param_1,*(undefined **)(param_4 + -4));
  if (pCVar1 != (PCNZCH)0x0) {
    FUN_00404728((int *)(param_4 + -4),(int)pCVar1,1);
  }
  return pCVar1 != (PCNZCH)0x0;
}


