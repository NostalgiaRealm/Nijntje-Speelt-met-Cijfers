
/* ==== FUN_0046bde4 @ 0046bde4 ==== 
 * signature: undefined __register FUN_0046bde4(int param_1)
 * body: 0046bde4-0046be07
 */

void FUN_0046bde4(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_0046e980((int *)&PTR_FUN_0046b838,'\x01',param_1,param_1);
  piVar1[1] = param_1;
  FUN_004178b4(*(int **)(param_1 + 0x18c),(int)piVar1);
  return;
}


