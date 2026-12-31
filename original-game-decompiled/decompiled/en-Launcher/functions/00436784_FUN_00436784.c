
/* ==== FUN_00436784 @ 00436784 ==== 
 * signature: undefined __register FUN_00436784(int * param_1, int * param_2, int * param_3)
 * body: 00436784-004367af
 */

void FUN_00436784(int *param_1,int *param_2,int *param_3)

{
  int iStack_14;
  int iStack_10;
  
  (**(code **)(*param_1 + 0x40))(param_1,&iStack_14);
  *param_3 = *param_2 - iStack_14;
  param_3[1] = param_2[1] - iStack_10;
  return;
}


