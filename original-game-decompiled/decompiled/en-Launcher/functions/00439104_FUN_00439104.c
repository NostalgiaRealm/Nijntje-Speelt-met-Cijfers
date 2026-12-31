
/* ==== FUN_00439104 @ 00439104 ==== 
 * signature: undefined __register FUN_00439104(int param_1, int * param_2)
 * body: 00439104-00439125
 */

void FUN_00439104(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  FUN_00435984(param_1,param_2);
  uVar1 = FUN_00403628(param_2,(int)FUN_00433074);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  return;
}


