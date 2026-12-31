
/* ==== FUN_00435534 @ 00435534 ==== 
 * signature: undefined __register FUN_00435534(int * param_1, int param_2, undefined4 param_3)
 * body: 00435534-00435558
 */

void FUN_00435534(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',param_3);
    *param_1 = iVar1;
  }
  FUN_004178b4((int *)*param_1,param_2);
  return;
}


