
/* ==== FUN_00438bf4 @ 00438bf4 ==== 
 * signature: undefined __register FUN_00438bf4(int * param_1, int param_2)
 * body: 00438bf4-00438c16
 */

void FUN_00438bf4(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x3c))();
  if (param_2 == iVar1) {
    FUN_00403674(param_1,param_2,0);
  }
  return;
}


